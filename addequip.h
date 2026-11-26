#ifndef ADDEQUIP_H
#define ADDEQUIP_H

#include "equiprepository.h"
#include <QDialog>

namespace Ui {
class AddEquip;
}

class AddEquip : public QDialog
{
    Q_OBJECT

public:
    explicit AddEquip(QWidget *parent = nullptr);
    ~AddEquip();

private slots:
    void on_save1_btn_clicked();

private:
    Ui::AddEquip *ui;

signals:
    void signal_newEquip(int k, Equip& obj);
};

#endif // ADDEQUIP_H
