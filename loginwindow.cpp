#include "loginwindow.h"
#include "ui_loginwindow.h"

LoginWindow::LoginWindow(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::LoginWindow)
{
    ui->setupUi(this);
    setWindowTitle("TrackmentUD");
    ui->lineEdit_pass->setEchoMode(QLineEdit::Password);
}

LoginWindow::~LoginWindow()
{
    delete ui;
}

void LoginWindow::on_pushButton_clicked() // слот для авторизации в приложения
{
    QString login = ui->lineEdit_login->text();
    QString password = ui->lineEdit_pass->text();
    if(login == "123" && password == "123"){
        this->close();
        accept();
    } else{
        QMessageBox::critical(this, "Ошибка", "Пароль введен не правильно");
    }
}