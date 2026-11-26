#include "emplrepository.h"
#include "qcoreapplication.h"
#include "qsqldatabase.h"
#include "databasehelper.h"
#include "qsqlerror.h"
#include "qsqlquery.h"

EmplRepository::EmplRepository() {}

bool EmplRepository::createTableEmpl() // в этом методе создаю таблицу
{
    QSqlDatabase db = DatabaseHelper::get_instance().db();
    QSqlQuery query(db);

    if (!query.exec("CREATE TABLE IF NOT EXISTS employee("
                    "id INTEGER PRIMARY KEY AUTOINCREMENT,"
                    "name TEXT NOT NULL,"
                    "surname TEXT NOT NULL,"
                    "company TEXT NOT NULL,"
                    "department TEXT NOT NULL"
                    ");"))
    {
        return false;
    }
    return true;
}

bool EmplRepository::insertEmp(const User &emp) // метод который вставляет данные, полученные из интерфейса, которые затем записываю в БД
{
    QSqlDatabase db = DatabaseHelper::get_instance().db();
    QSqlQuery query(db);

    query.prepare("INSERT INTO employee (name, surname, company, department) VALUES"
                  "(:name, :surname, :company, :department)");
    query.bindValue(":name", emp.name);
    query.bindValue(":surname", emp.surname);
    query.bindValue(":company", emp.company);
    query.bindValue(":department", emp.department);

    return query.exec();
}

bool EmplRepository::delEmp(QString id)
{
    QSqlDatabase db = DatabaseHelper::get_instance().db();
    QSqlQuery query (db);

    query.prepare("DELETE FROM employee WHERE id = :id");
    query.bindValue(":id", id);

    return query.exec();
}

bool EmplRepository::get_Emp(QVector<User>& arr) // здесь получаю все данные из таблицы в динамический массив
{
    arr.clear();
    QSqlDatabase db = DatabaseHelper::get_instance().db();

    QSqlQuery query(db);

    if (!query.exec("SELECT * FROM employee"))
    {
        return false;
    }

    while (query.next()) {
        User u;
        u.id = query.value(0).toInt();
        u.name = query.value(1).toString();
        u.surname = query.value(2).toString();
        u.company = query.value(3).toString();
        u.department = query.value(4).toString();
        arr.append(u);
    }

    return true;
}

void EmplRepository::get_User(User &emp, QString id)
{
    QSqlDatabase db = DatabaseHelper::get_instance().db(); // получаю нашу БД
    QSqlQuery query(db); // подключаю запрос к нашей БД

    query.prepare("SELECT id, name, surname, company, department FROM employee WHERE id = :id"); // подготовливаю запрос
    query.bindValue(":id", id.toInt());

    if (!query.exec()) // выполнение запроса
    {
        return;
    }

    if (query.next()) // проверка наличия результата
    {
        emp.id = query.value(0).toInt();
        emp.name = query.value(1).toString();
        emp.surname = query.value(2).toString();
        emp.company = query.value(3).toString();
        emp.department = query.value(4).toString();
    }
}

void EmplRepository::get_UserIDbyInitials(User &emp) // данный метод помогает получать id пользователя по всем данным кроме id ИСПОЛЬЗОВАЛОСЬ С CHECK BOX СКОРЕЕ ВСЕГО ПОДЛЕЖИТ УДАЛЕНИЮ
{
    QSqlDatabase db = DatabaseHelper::get_instance().db();
    QSqlQuery query(db);

    query.prepare("SELECT id, name, surname, company, department FROM employee WHERE name = :n AND surname = :s AND company = :c");
    query.bindValue(":n", emp.name.trimmed());
    query.bindValue(":s", emp.surname.trimmed());
    query.bindValue(":c", emp.company.trimmed());

    if(!query.exec())
    {
        qCritical() << "Ошибка запроса инициалов пользователя" << query.lastError().text();
        return;
    }

    query.next();
    int id = query.value(0).toInt();
    emp.id = id;
}


