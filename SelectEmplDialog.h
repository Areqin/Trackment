#ifndef SELECTEMPLDIALOG_H
#define SELECTEMPLDIALOG_H

#include "emplrepository.h"
#include <QDialog>

namespace Ui {
class EnterID;
}

class EnterID : public QDialog
{
    Q_OBJECT

public:
    explicit EnterID(QWidget *parent = nullptr);
    ~EnterID();
    void del_emplFromComboBox(User& obj);
private slots:
    void on_close_btn_clicked();

private:
    Ui::EnterID *ui;

signals:
    void signal_id(QString& id);

public slots:
    void slot_fefresh(User &obj);
};

#endif // SELECTEMPLDIALOG_H
