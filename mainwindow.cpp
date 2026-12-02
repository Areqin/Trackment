#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QVector>
#include <QtSql/QSqlDatabase>
#include <QtSql/QSqlQuery>
#include <QtSql/QSqlError>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    setWindowTitle("TrackmentUD");
    ui->line_search->setPlaceholderText("Введите имя или фамилию");

    QString style = R"(
    QPushButton {

        background-color: #008CBA;
        color: white;
        border-radius: 4px;
        padding: 6px;
        font-family: 'Segoe UI', Arial, sans-serif;
    }
    QPushButton:hover {
        background-color: #006F94;
    }
    QPushButton:pressed {
        background-color: #004F6A;
    }
    QPushButton:disabled {
        background-color: #CCCCCC;
        color: #888888;
    }
)";
    this->setStyleSheet(style);

    auto head_tableEmpl = ui->tableEmpl->horizontalHeader();
    head_tableEmpl->setSectionResizeMode(QHeaderView::Stretch);

    auto head_tableEquip = ui->tableEquip->horizontalHeader();
    head_tableEquip->setSectionResizeMode(QHeaderView::Stretch);
    ui->tableEquip->hide();

    newWindow = new AddEmpl(this);
    window_Item = new ChangedItem(this);

    ui->tableEmpl->setEditTriggers(QAbstractItemView::NoEditTriggers);
    ui->tableEquip->setEditTriggers(QAbstractItemView::NoEditTriggers);

    connect(this, &MainWindow::signal_changedID, window_Item, &ChangedItem::slot_changedID);
    connect(newWindow, &AddEmpl::signal_refreshTable, this, &MainWindow::on_refresh_btn_clicked);
    connect(newWindow, &AddEmpl::signal_refreshComboBoxEquip, this, &MainWindow::slot_refreshComboEquip);
    connect(this, &MainWindow::signal_changedComboBox, window_Item, &ChangedItem::slot_changedComboBox);

    QVector<User> arr;
    int row = 0;
    EmplRepository repo;

    auto count = 0;

    if (repo.get_Emp(arr))
    {
        count = arr.size();
        for (int i = 0; i < count; ++i)
        {
            ui->tableEmpl->insertRow(row);

            ui->tableEmpl->setItem(row, 0, new QTableWidgetItem(QString::number(arr[i].id)));
            ui->tableEmpl->setItem(row, 1, new QTableWidgetItem(arr[i].name));
            ui->tableEmpl->setItem(row, 2, new QTableWidgetItem(arr[i].surname));
            ui->tableEmpl->setItem(row, 3, new QTableWidgetItem(arr[i].company));
            ui->tableEmpl->setItem(row, 4, new QTableWidgetItem(arr[i].department));
            row++;
        }
    }
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::on_addEmpl_btn_clicked() // слот для кнопки добавить
{
    newWindow->exec();
}

void MainWindow::on_search_clicked() // функция-слот для поиска сотрудника ПЕРЕДЕЛАНО НА SQLITE
{
    QVector<User> arr;
    EmplRepository repo;
    repo.get_Emp(arr);

    for (int i = arr.size() - 1; i >= 0; --i)
        ui->tableEmpl->removeRow(i);

    QString person = ui->line_search->text();
    QStringList lst; // для разделения на фамилия и имя, полученного текста из line_search
    QString searchFName;
    QString searchLName;
    lst = person.split(QRegularExpression("\\s+"), Qt::SkipEmptyParts);

    if (lst.size() == 1)
    {
        searchFName = lst[0];
        searchLName = lst[0];
    }
    else if (lst.size() == 2)
    {
        searchFName = lst[0];
        searchLName = lst[1];
    }
    ui->tableEmpl->clearContents();

    if (person.isEmpty())
    {
        QMessageBox::warning(this, "Поиск", "Введите данные, пустое поле!");
        return;
    }


    for (int i = 0; i < arr.size(); ++i)
    {
        int id = arr[i].id;
        QString fName = arr[i].name.trimmed();
        QString lName = arr[i].surname.trimmed();
        QString company = arr[i].company.trimmed();
        QString department = arr[i].department.trimmed();

        if((fName.contains(searchFName, Qt::CaseInsensitive) && lName.contains(searchLName, Qt::CaseInsensitive)) ||
            (fName.contains(searchLName, Qt::CaseInsensitive) && lName.contains(searchFName, Qt::CaseInsensitive)))
        {
            int row = ui->tableEmpl->rowCount();
            ui->tableEmpl->insertRow(row);
            ui->tableEmpl->setItem(row, 0, new QTableWidgetItem(QString::number(id)));
            ui->tableEmpl->setItem(row, 1, new QTableWidgetItem(fName));
            ui->tableEmpl->setItem(row, 2, new QTableWidgetItem(lName));
            ui->tableEmpl->setItem(row, 3, new QTableWidgetItem(company));
            ui->tableEmpl->setItem(row, 4, new QTableWidgetItem(department));
        }
        else if (fName.contains(searchFName, Qt::CaseInsensitive) || lName.contains(searchLName, Qt::CaseInsensitive))
        {
            int row = ui->tableEmpl->rowCount();
            ui->tableEmpl->insertRow(row);
            ui->tableEmpl->setItem(row, 0, new QTableWidgetItem(QString::number(id)));
            ui->tableEmpl->setItem(row, 1, new QTableWidgetItem(fName));
            ui->tableEmpl->setItem(row, 2, new QTableWidgetItem(lName));
            ui->tableEmpl->setItem(row, 3, new QTableWidgetItem(company));
            ui->tableEmpl->setItem(row, 4, new QTableWidgetItem(department));
        }
    }
}


void MainWindow::on_refresh_btn_clicked() // фукнция-слот для обновления списка ГОТОВО ПОД SQLITE
{
    QVector<User> arr;
    EmplRepository repo;
    repo.get_Emp(arr);
    auto count = arr.size(); // count нужна для того, чтобы постоянно не вычислять в цикле
    ui->tableEmpl->setRowCount(0); // удаление всех строк убрал ui->tableEmpl->clearContents();, который вызывал зависания

    for (int i = 0; i < count; ++i)
    {
        ui->tableEmpl->insertRow(i);

        ui->tableEmpl->setItem(i, 0, new QTableWidgetItem(QString::number(arr[i].id)));
        ui->tableEmpl->setItem(i, 1, new QTableWidgetItem(arr[i].name));
        ui->tableEmpl->setItem(i, 2, new QTableWidgetItem(arr[i].surname));
        ui->tableEmpl->setItem(i, 3, new QTableWidgetItem(arr[i].company));
        ui->tableEmpl->setItem(i, 4, new QTableWidgetItem(arr[i].department));
    }
    ui->tableEquip->hide();
}

void MainWindow::on_del_btn_clicked() // функция-слот, где логика кнопки удалить СДЕЛАТЬ ТОЛЬКО ОТВЯЗКУ ID ДЕЛАЮ ОТВЯЗКУ
{
    EmplRepository repo;
    User employee;
    auto row = ui->tableEmpl->currentRow();
    if (row < 0)
    {
        QMessageBox::warning(this, "Предупреждение", "Ячейка с сотрудником не выбрана");
        return;
    }

    auto reply = QMessageBox::question(this, "Подтверждение", "Вы уверены, что хотите удалить пользователя?",
                                       QMessageBox::Yes | QMessageBox::No,
                                       QMessageBox::No);

    QString id = ui->tableEmpl->item(row, 0)->text();
    repo.get_User(employee, id);
    if (reply == QMessageBox::Yes)
    {
        ui->tableEmpl->removeRow(row);
        if (!repo.delEmp(id))
        {
            return;
        }
    }
    else
        return;

    ui->tableEquip->hide();
    emit signal_changedID(id); //испускаю сигнал для отвязки оборудования в соответствующей таблице
    emit signal_changedComboBox(employee); // испускается сигнал в слот, который находится в ChangedItem, а из ChangedItem объектом window_EnterId идёт обращение к методу удаления сотрудника из бокса
}


void MainWindow::on_edit_btn_clicked() // функция-слот, для вывод списка оборудования
{
    window_Item->show();
}

void MainWindow::on_tableEmpl_cellClicked(int row) // функция-слот, которая при отпускании мыши после клика показывает оборудования человека если такого есть
{
    ui->tableEquip->show();
    EquipRepository rep_equip;
    QVector<Equip> equip_arr;
    rep_equip.get_EquipArr(equip_arr);

    int row_temp = 0;
    int id_emp = ui->tableEmpl->item(row, 0)->text().toInt();
    int id_equip;

    for (int i = 0; i < equip_arr.size(); ++i)
    {
        id_equip = equip_arr[i].id_emp;
        if (id_equip == id_emp)
        {
            ui->tableEquip->insertRow(row_temp);
            ui->tableEquip->setItem(row_temp, 0, new QTableWidgetItem(equip_arr[i].type));
            ui->tableEquip->setItem(row_temp, 1, new QTableWidgetItem(equip_arr[i].model));
            ui->tableEquip->setItem(row_temp, 2, new QTableWidgetItem(equip_arr[i].sn));
            ui->tableEquip->setItem(row_temp, 3, new QTableWidgetItem(equip_arr[i].company));
            ui->tableEquip->setItem(row_temp, 4, new QTableWidgetItem(QString::number(equip_arr[i].id_emp)));
            row_temp++;
        }
    }
    if (row_temp == 0)
        ui->tableEquip->hide();
}

void MainWindow::on_adout_btn_clicked() // справка о программме text и смс-бокс
{
    QString text = tr("<p><b>%1</b></p><p>Версия: %2</p><p>Qt версия: %3</p><p>Автор: Егор Рыжков</p><p>Для получения дополнительной помощи обратитесь в поддержку.</p>oldegor760@gmail.com")
                       .arg("TrackmentUD", "1.0.0", qVersion());

    QMessageBox::about(this, tr("О программе"), text);
}

void MainWindow::on_tableEmpl_cellPressed() // данная функиця-слот связана с on_tableEmpl_cellClicked(), так она при нажатии очищает таблицу и удаляет все строки
{
    ui->tableEquip->clearContents();
    int row_count = ui->tableEquip->rowCount();
    for (int i = row_count; i >= 0; --i)
    {
        ui->tableEquip->removeRow(i);
    }
}

void MainWindow::slot_refreshComboEquip(User &obj)
{
    window_Item->send_refreshBoxEquip(obj); // СЛОТ КОТОРЫЙ ОБРАЩАЕТСЯ В CHANGEDITEM, КОТОРЫЙ ЗАТЕМ ОН ОБРАЩАЕТСЯ В ENTERID, КОТОРЫЙ ВЫПОЛНЯЕТ РОЛЬ ДОБАВКИ ЛЮДЕЙ В COMBOEQUIP
}

void MainWindow::on_change_empl_btn_clicked()
{
    /*
        здесь хочу реализовать следущую логику:
            при нажатии на кнопку "изменить сотрудника" будет появляться окошко с переданными в соответствующие поля
            равные полям главной таблицы. также будет добавлена проверка на то, что нажали ли пользователей ячейку с сотрудником
            в таблице, продумать запрос в БД и пока на этом всё.
    */

}






































