#include "addequip.h"
#include "equiprepository.h"
#include "ui_addequip.h"
#include <QMessageBox>

AddEquip::AddEquip(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::AddEquip)
{
    ui->setupUi(this);
    setWindowTitle("TrackmentUD");
    ui->line_ID->setPlaceholderText("Данное поле может быть пустым");
}

AddEquip::~AddEquip()
{
    delete ui;
}

void AddEquip::on_save1_btn_clicked() // здесь сохраняю добавленное оборудование
{
    EquipRepository repo; Equip obj;
    QString type = ui->line_type->text();
    QString model = ui->line_model->text();
    QString sn = ui->line_sn->text();
    QString company = ui->company_line->text();
    QString id_emp = ui->line_ID->text();

    obj.type = type;
    obj.model = model;
    obj.sn = sn;
    obj.company = company;
    if (id_emp.isEmpty())
        obj.id_emp = -1;
    else{
        obj.id_emp = id_emp.toInt();
    }

    if (ui->line_type->text().isEmpty() || ui->line_model->text().isEmpty() || ui->line_sn->text().isEmpty() ||
        ui->company_line->text().isEmpty())
    {
        QMessageBox::warning(this, "Предупреждение", "Не удалось сохранить, есть пустые пуля");
        return;
    }

    repo.insertEquip(obj);

    this->close();
    emit signal_newEquip(1, obj);

    ui->line_type->clear();
    ui->line_model->clear();
    ui->line_sn->clear();
    ui->company_line->clear();
    ui->line_ID->clear();
}

