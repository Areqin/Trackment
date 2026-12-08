#include "SelectEmplDialog.h"
#include "emplrepository.h"
#include "QSqlQuery"
#include "ui_SelectEmplDialog.h"
#include <QMessageBox>

EnterID::EnterID(QWidget *parent) // конструктор в котором добавляю предметы в комбобокс
    : QDialog(parent)
    , ui(new Ui::EnterID)
{
    ui->setupUi(this);
    setWindowTitle("Trackment UD");

    QVector<User> arr;
    EmplRepository repo;
    repo.get_Emp(arr);
    for (int i = 0; i < arr.size(); ++i)
    {
        QString name = arr[i].name;
        QString surname = arr[i].surname;
        QString company = arr[i].company;

        QString description_emp = name + " " + surname + " " + company;
        ui->comboEmpl->addItem(description_emp);
    }

    // ui->comboEmpl->setLineEdit(ui->line_combo);
    ui->comboEmpl->setEditable(true); // делаю предмет в комбобоксе редактируемый, ЧТОБЫ В ДАЛЬНЕЙШЕМ СДЕЛАТЬ ПОИСК?! ТАК КАК ЛИСТАТЬ НЕ УДОБНО
}

EnterID::~EnterID()
{
    delete ui;
}

void EnterID::del_emplFromComboBox(User& obj) // удаляю из комбобокса сотрудника при его удалении из БД
{
    QString name = obj.name;
    QString surname = obj.surname;
    QString company = obj.company;
    // сверху получил ФИ и компанию
    int i;
    QString description = name + " " + surname + " " + company;

    for (i = 0; i < ui->comboEmpl->count(); ++i)
    {
        QString emp_inComboBox = ui->comboEmpl->itemText(i); // беру значение из комбобокса и затем сравниваю
        if (description == emp_inComboBox)
        {
            break;
        }
    }

    ui->comboEmpl->removeItem(i);
}

void EnterID::on_close_btn_clicked() // здесь, после того как пользователь ввёл id и нажмал на кнопку сохранить, происходит проверка на существующий id и затем отправляется сигнал в ChangedItem
{
    QString description_emp = ui->comboEmpl->currentText(); // получаю текст из комбо бокса
    if (description_emp.isEmpty())
    {
        return;
    }
    QStringList lst = description_emp.split(QRegularExpression("\\s+"), Qt::SkipEmptyParts);

    QString company;
    if (lst.size() == 3)
        company = lst[2];
    else
        company = lst[2] + " " + lst[3];

    EmplRepository repo;
    User obj;
    obj.name = lst[0];
    obj.surname = lst[1];
    obj.company = company;

    repo.get_UserIDbyInitials(obj); // функция которая получает ID по инициалам
    QString id = QString::number(obj.id);

    emit signal_id(id); // сигнал отправляется в ChangedItem
    this->close();
}

void EnterID::slot_fefresh(User& obj) // метод который добавляет в комбобокс сотрудника
{
    QString name = obj.name;
    QString surname = obj.surname;
    QString company = obj.company;
    QString description_emp = name + " " + surname + " " + company;

    ui->comboEmpl->addItem(description_emp);
}

