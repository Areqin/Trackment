#ifndef ADDEMPL_H
#define ADDEMPL_H

#include "emplrepository.h"
#include <QDialog>
#include <QMessageBox>

namespace Ui {
class AddEmpl;
}

class AddEmpl : public QDialog
{
    Q_OBJECT

public:
    explicit AddEmpl(QWidget *parent = nullptr);
    ~AddEmpl();

private slots:
    void on_add_Empl_btn_clicked();

private:
    Ui::AddEmpl *ui;

signals:
    void signal_refreshTable();
    void signal_refreshComboBoxEquip(User& obj);
};

#endif // ADDEMPL_H
