#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QLabel>
#include <QMessageBox>
#include <QPushButton>
#include <QString>
#include "addempl.h"
#include <QMessageBox>
#include "changeditem.h"
#include "emplrepository.h"
#include "SelectEmplDialog.h"


QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    explicit MainWindow(QWidget *parent = nullptr);
    ~MainWindow() override;
    void set_item();

private slots:
    void on_addEmpl_btn_clicked();;

    void on_search_clicked();

    void on_refresh_btn_clicked();

    void on_del_btn_clicked();

    void on_edit_btn_clicked();

    void on_tableEmpl_cellClicked(int row);

    void on_adout_btn_clicked();

    void on_tableEmpl_cellPressed();

    void on_change_empl_btn_clicked();

private:
    Ui::MainWindow *ui;
    AddEmpl* newWindow;
    ChangedItem* window_Item;
    EnterID* window_EnterID;

signals:
    void signal_changedID(QString id);
    void signal_changedComboBox(User& obj);

public slots:
    void slot_refreshComboEquip(User &obj);

};
#endif // MAINWINDOW_H
