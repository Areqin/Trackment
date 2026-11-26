#ifndef EMPLREPOSITORY_H
#define EMPLREPOSITORY_H
#include <QString>
#include <QVector>

/*
   класс для работы с таблицей employee. здесь соответствующие методы для создания таблицы, внесения сотрудников и удаления
   также здесь структура user для удобного хранения данных из таблицы
   пустой конструктор, тк базу мы не открываем здесь, а вызываем DatabaseHelper::get_instance()
*/
struct User
{
    int id;
    QString name;
    QString surname;
    QString company;
    QString department;
};

class EmplRepository
{

public:
    EmplRepository();
    bool createTableEmpl();
    bool insertEmp(const User& emp);
    bool delEmp(QString id);
    bool get_Emp(QVector<User>& arr);
    void get_User(User& emp, QString id);
    void get_UserIDbyInitials(User& emp);

};

#endif // EMPLREPOSITORY_H
