#ifndef CHANGEDITEM_H
#define CHANGEDITEM_H

#include <QDialog>
#include <QCheckBox>
#include "addequip.h"
#include "emplrepository.h"
#include "SelectEmplDialog.h"
#include "qsqldatabase.h"

namespace Ui {
class ChangedItem;
}

class ChangedItem : public QDialog
{
    Q_OBJECT

public:
    explicit ChangedItem(QWidget *parent = nullptr);
    ~ChangedItem();
    void send_refreshBoxEquip(User &obj);
    QSqlDatabase db;

private slots:
    void on_add_btn_clicked();

    void on_del_btn_clicked();

    void on_save_btn_clicked();

private:
    Ui::ChangedItem *ui;
    AddEquip* window_AddEquip;
    EnterID* window_EnterID;

public slots:
    void slot_refreshEquip(int k, Equip &obj);
    void slot_id(QString& id);
    void slot_changedID(QString id);
    void unlink_id();
    void slot_changedComboBox(User& obj);
};

#endif // CHANGEDITEM_H
