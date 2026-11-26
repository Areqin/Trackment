#include "mainwindow.h"
#include "loginwindow.h"
#include "databasehelper.h"
#include "emplrepository.h"
#include "equiprepository.h"

#include <QApplication>
#include <QDebug>
#include <QDir>

int main(int argc, char *argv[])
{
    QApplication app(argc, argv);

    QString path = QCoreApplication::applicationDirPath() + QDir::separator() + "Project.db";

    //здесь происходит инициализация бд
    auto& dbHelper = DatabaseHelper::get_instance();

    if (!dbHelper.open(path)) {
        return -1;
    }

    // создание таблицы сотрудников
    EmplRepository repo;
    if (!repo.createTableEmpl()) {
        return -1;
    }

    EquipRepository repos;
    if(!repos.createTableEquip())
    {
        return -1;
    }
    LoginWindow lgn;
    lgn.show();

    if (lgn.exec() == QDialog::Accepted) {
        MainWindow w;
        w.show();

        return app.exec();
    } else {

        return 0;
    }
}
