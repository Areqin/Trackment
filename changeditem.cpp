#include "changeditem.h"
#include "emplrepository.h"
#include "equiprepository.h"
#include "ui_changeditem.h"
#include <QString>
#include <QMessageBox>
#include "enterid.h"

ChangedItem::ChangedItem(QWidget *parent) // КОНСТРУКТОР, ЗДЕСЬ ЗАПОЛНЯЕМ ТАБЛИЦУ ПРИ ОТКРЫТИИ СПИСКА ОБОРУДОВАНИЯ И КОННЕКТИМ СИГНАЛЫ-СЛОТЫ ГОТОВ ПОД SQLITE
    : QDialog(parent)
    , ui(new Ui::ChangedItem)
{
    ui->setupUi(this);
    setWindowTitle("Trackment UD");
    auto head_TableEquip = ui->tableEquip->horizontalHeader();
    head_TableEquip->setSectionResizeMode(QHeaderView::Stretch);

    window_AddEquip = new AddEquip();
    window_EnterID = new EnterID();

    connect(window_AddEquip, &AddEquip::signal_newEquip, this, &ChangedItem::slot_refreshEquip);
    connect(window_EnterID, &EnterID::signal_id, this, &ChangedItem::slot_id);
    connect(ui->unlink_btn, &QPushButton::clicked, this, &ChangedItem::unlink_id);


    ui->tableEquip->setEditTriggers(QAbstractItemView::NoEditTriggers); // блокаю возможность редактирования

    EquipRepository repo;
    QVector<Equip> arr;
    repo.get_EquipArr(arr);

    for (int i = 0; i < arr.size(); ++i)
    {
        ui->tableEquip->insertRow(i);

        ui->tableEquip->setItem(i, 0, new QTableWidgetItem(arr[i].type));
        ui->tableEquip->setItem(i, 1, new QTableWidgetItem(arr[i].model));
        ui->tableEquip->setItem(i, 2, new QTableWidgetItem(arr[i].sn)); ui->tableEquip->setItem(i, 3, new QTableWidgetItem(arr[i].company));
        if (arr[i].id_emp <= 0) // 0 , так как в EquipRepository была проверка на NULL в столбце id_emp
            ui->tableEquip->setItem(i, 4, new QTableWidgetItem("Свободно"));
        else
            ui->tableEquip->setItem(i, 4, new QTableWidgetItem(QString::number(arr[i].id_emp)));
    }

    ui->tableEquip->sortItems(0, Qt::AscendingOrder);
}


ChangedItem::~ChangedItem()
{
    delete ui;
}

void ChangedItem::send_refreshBoxEquip(User &obj)
{
    window_EnterID->slot_fefresh(obj); // ПОЛУЧИЛИ ИЗ MAINWINDOW СИГНАЛ И ДАЛЬШЕ ОБРАЩАЕМ В ENTERID ПЕРЕДАВАЯ ОБЪЕКТ
}

void ChangedItem::on_add_btn_clicked()
{
    window_AddEquip->exec();
}

void ChangedItem::slot_refreshEquip(int k, Equip& obj) // связываю сигнал из AddEquip и слот из ChangedItem. здесь обновляю таблицу, добавляя last предмет ГОТОВО ПОД SQLITE
{
    int cur_row = ui->tableEquip->rowCount(); // получаю количество строк счёт идет с 1
    ui->tableEquip->insertRow(cur_row); // вставляю эту строку
    if (k == 1)
    {
        //ниже заношу значения в добавленную строку
        ui->tableEquip->setItem(cur_row, 0, new QTableWidgetItem(obj.type));
        ui->tableEquip->setItem(cur_row, 1, new QTableWidgetItem(obj.model));
        ui->tableEquip->setItem(cur_row, 2, new QTableWidgetItem(obj.sn));
        ui->tableEquip->setItem(cur_row, 3, new QTableWidgetItem(obj.company));
        if (obj.id_emp == - 1)
            ui->tableEquip->setItem(cur_row, 4, new QTableWidgetItem("Свободно"));
        else
        ui->tableEquip->setItem(cur_row, 4, new QTableWidgetItem(QString::number(obj.id_emp)));
    }

    ui->tableEquip->sortItems(0, Qt::AscendingOrder);
}

void ChangedItem::slot_id(QString& id) // слот для привязки оборудования к id сотрудника ГОТОВО ПОД SQLITE
{
    EquipRepository repo; // создаю репозитории для работы с таблицей оборудования

    int cur_row = ui->tableEquip->currentRow(); // получаю номер строки после нажатия
    if (cur_row < 0)
    {
        QMessageBox::warning(this, "Предупреждение", "Для привязки оборудования выберите ячейку с сотрудникому");
        return;
    }

    if (ui->tableEquip->item(cur_row, 4)->text() != "Свободно")
    {
        QMessageBox::warning(this, "Предупреждение", "Текущее оборудование уже привязано к сотруднику");
        return;
    }

    QString sn_inTable = ui->tableEquip->item(cur_row, 2)->text(); // беру серийный номер тк он уникален

    repo.link_id(sn_inTable, id); // функция, которая делает UPDATE в таблице по серийнику и id

    ui->tableEquip->setItem(cur_row, 4, new QTableWidgetItem(id)); // заношу значение в таблицу
}

void ChangedItem::slot_changedID(QString id) // слот, который при испускании сигнала из главного окна(удаление сотрудника), меняет в таблице id ГОТОВО ПОД SQLITE
{
    int row = 0;
    QString id_inEquip;
    QString sn;
    EquipRepository repo;
    while(ui->tableEquip->item(row, 0) != nullptr)
    {
        id_inEquip = ui->tableEquip->item(row, 4)->text();
        if (id == id_inEquip)
        {
            sn = ui->tableEquip->item(row, 2)->text();
            repo.unlink_id("NULL", sn);
            ui->tableEquip->setItem(row, 4, new QTableWidgetItem("Свободно"));
            return;
        }
        row++;
    }
}

void ChangedItem::unlink_id() // функция-слот, которая отвязывает id ГОТОВО ПОД SQLITE
{
    int row = ui->tableEquip->currentRow(); // получаю текущую строку где буду отвязывать id
    User obj;
    EmplRepository repo;
    EquipRepository equip_rep;
    if (row < 0)
    {
        QMessageBox::warning(this, "Предупреждение", "Ячейка с оборудованием не выбрана");
        return;
    }
    QString id_del = ui->tableEquip->item(row, 4)->text().trimmed(); // получаю id сотрудника с таблицы
    if (id_del == "Свободно")
    {
        QMessageBox::information(this, "Информация", "Данное оборудование уже свободно");
        return;
    }
    repo.get_User(obj, id_del); // получаю данные о пользователе из таблицы employee по id


    QString text = "Вы уверены, что хотите отвязать оборудование у сотрудника " + obj.name.trimmed() + " " + obj.surname.trimmed() + " c id " + QString::number(obj.id);
    auto reply = QMessageBox::question(this, "Подтверждение", text, QMessageBox::Yes | QMessageBox::No);

    if (reply == QMessageBox::No)
        return;
    else
    {
        equip_rep.unlink_id("NULL", ui->tableEquip->item(row, 2)->text());
        ui->tableEquip->setItem(row, 4, new QTableWidgetItem("Свободно")); // вместе прошлой записи id устанавливаю свободно
        QMessageBox::information(this, "Статус", "Успешно", QMessageBox::Ok);
    }
}

void ChangedItem::on_del_btn_clicked() // кнопка удаления оборудования ГОТОВО ПОД SQLITE
{
    int row = ui->tableEquip->currentRow(); // получаю текущую строку по нажатию по любому столбцу
    if (row < 0)
    {
        QMessageBox::warning(this, "Предупреждение", "Выберите ячейку для удаления оборудования");
        return;
    }

    EquipRepository repo;
    QString sn = ui->tableEquip->item(row, 2)->text(); // получаем текст серийника

    auto reply = QMessageBox::information(this, "Информация", "Вы уверены что хотите удалить данное оборудование?",
                             QMessageBox::Yes | QMessageBox::No,
                                          QMessageBox::No); // спрашиваю пользователя

    if (reply == QMessageBox::Yes)
    {
        repo.delEquip(sn);
        ui->tableEquip->removeRow(row);
    }
    else
    {
        return;
    }
}

void ChangedItem::on_save_btn_clicked()
{
    window_EnterID->exec();
}

void ChangedItem::slot_changedComboBox(User &obj)
{
    window_EnterID->del_emplFromComboBox(obj);
}






