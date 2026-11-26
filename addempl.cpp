#include "addempl.h"
#include "ui_addempl.h"

AddEmpl::AddEmpl(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::AddEmpl)
{
    ui->setupUi(this);
    setWindowTitle("TrackmentUD");
}

AddEmpl::~AddEmpl()
{
    delete ui;
}

void AddEmpl::on_add_Empl_btn_clicked() // слот на нажатие кнопки добавления сотрудника
{
    EmplRepository repo;
    User emp;
    if(ui->f_name->text() == "" || ui->l_name->text() == "" || ui->company_line->text() == "" || ui->line_depart->text() == "")
    {
        QMessageBox::warning(this, "Предупреждение", "Вы не заполнили все поля");
        return;
    }

    emp.name = ui->f_name->text().trimmed();
    emp.surname = ui->l_name->text().trimmed();
    emp.company = ui->company_line->text().trimmed();
    emp.department = ui->line_depart->text().trimmed();

    repo.insertEmp(emp);
    repo.get_UserIDbyInitials(emp);

    QMessageBox::information(this, "Успех", "Сотрудник успешно добавлен в список!");

    ui->company_line->clear();
    ui->line_depart->clear();
    ui->f_name->clear();
    ui->l_name->clear();

    emit signal_refreshTable(); // для обновления таблицы employee
    emit signal_refreshComboBoxEquip(emp); // для добавки людей из employee в привязку id
    this->close();
}







