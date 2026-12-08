#include "equiprepository.h"
#include "databasehelper.h"
#include "qsqldatabase.h"
#include "qsqlquery.h"

EquipRepository::EquipRepository() {}

bool EquipRepository::createTableEquip() // метод для создания таблицы оборудования если не существует
{
    QSqlDatabase db = DatabaseHelper::get_instance().db();
    QSqlQuery query(db);

    if (!query.exec("CREATE TABLE IF NOT EXISTS equipment("
                    "id INTEGER PRIMARY KEY AUTOINCREMENT,"
                    "type TEXT NOT NULL,"
                    "model TEXT NOT NULL,"
                    "sn TEXT NOT NULL,"
                    "company TEXT NOT NULL,"
                    "id_empl INTEGER"
                    ")"))
        return false;
    return true;
}

bool EquipRepository::insertEquip(const Equip &equip) // метод для вставки данных полученных с интерфейса в БД
{
    QSqlDatabase db = DatabaseHelper::get_instance().db(); // ДОБАВИТЬ ПРОВЕРКУ НА ПОЛЕ ID, ЕСЛИ ПУСТОЕ, ТО ОСТАВИТЬ ЗАПРОС БЕЗ ID ИНАЧЕ ЗАПИСАТЬ ID
    QSqlQuery query(db);

    if (equip.id_emp == -1)
    {
        query.prepare("INSERT INTO equipment (type, model, sn, company) VALUES" // стандартный запрос
                      "(:t, :m, :s, :c)");
        query.bindValue(":t", equip.type);
        query.bindValue(":m", equip.model);
        query.bindValue(":s", equip.sn);
        query.bindValue(":c", equip.company);
    }
    else
    {
        query.prepare("INSERT INTO equipment (type, model, sn, company, id_empl) VALUES"
                      "(:t, :m, :s, :c, :i)");
        query.bindValue(":t", equip.type);
        query.bindValue(":m", equip.model);
        query.bindValue(":s", equip.sn);
        query.bindValue(":c", equip.company);
        query.bindValue(":i", equip.id_emp);
    }
    return query.exec();
}

bool EquipRepository::delEquip(QString sn)
{
    QSqlDatabase db = DatabaseHelper::get_instance().db();
    QSqlQuery query (db);

    query.prepare("DELETE FROM equipment WHERE sn = :s");
    query.bindValue(":s", sn);

    return query.exec();
}

bool EquipRepository::get_EquipArr(QVector<Equip> &arr) // метод для получения всех данных из БД и сопутствующей их передачи в динамических массив
{
    arr.clear(); // очиющаю массив, чтобы верно записывать данные
    QSqlDatabase db = DatabaseHelper::get_instance().db(); // подключение к БД

    QSqlQuery query(db); // объявляем переменную ответственную для запрос к БД и связываем с нашей БД путём передачи в конструктор db

    if (!query.exec("SELECT * FROM equipment"))
    {
        return false;
    }

    while (query.next()) { // здесь проходимся по тому что выдал наш запрос и заносим значения в массив
        Equip u;
        u.type = query.value(1).toString();
        u.model = query.value(2).toString();
        u.sn = query.value(3).toString();
        u.company = query.value(4).toString();
        u.id_emp = query.value(5).toInt();
        if (query.value(5).isNull())
            u.id_emp = -1;
        else
            u.id_emp = query.value(5).toInt();
        arr.append(u);
    }

    return true;
}

void EquipRepository::get_Equip(Equip &equip, QString sn) // метод для получения всей информации по серийнику
{
    QSqlDatabase db = DatabaseHelper::get_instance().db(); // получаю нашу БД
    QSqlQuery query(db); // подключаю запрос к нашей БД

    query.prepare("SELECT type, model, sn, company FROM equipment WHERE sn = :s"); // подготовливаю запрос
    query.bindValue(":s", sn);

    if (!query.exec()) // выполнение запроса
    {
        return;
    }

    if (query.next()) // проверка наличия результата
    {
        equip.type = query.value(1).toString(); // получение типа оборудования
        equip.model = query.value(2).toString(); // получение модели оборудования
        equip.sn = query.value(3).toString(); // запись в поле объекта серийника
        equip.company = query.value(4).toString(); // получение компанию оборудования
        if (query.value(5).toInt() <= 0) // и получение уникального id
            return;
        else
            equip.id_emp = query.value(5).toInt();
    }
}

void EquipRepository::link_id(QString sn, QString id) // метод для привязки id оборудования к сотрудника в БД
{
    QSqlDatabase db = DatabaseHelper::get_instance().db(); // инициализация БД к созданной
    QSqlQuery query(db); // объявление объекта и передача в конструктор БД

    query.prepare("UPDATE equipment SET id_empl = :i WHERE sn = :s"); // подготавливаем запрос, который привязывает id оборудования к id сотрудника, путём поиска серийника
    query.bindValue(":i", id.toInt()); // биндим значения
    query.bindValue(":s", sn);

    if (!query.exec()) // исполняем запрос
    {
        return;
    }
}

void EquipRepository::unlink_id(QString n, QString sn) // метод который отвязывает id от оборудования
{
    QSqlDatabase db = DatabaseHelper::get_instance().db(); // инициализация БД к созданной
    QSqlQuery query(db); // объявление объекта и передача в конструктор БД

    query.prepare("UPDATE equipment SET id_empl = :n WHERE sn = :s");
    query.bindValue(":n", n);
    query.bindValue(":s", sn);

    query.exec();
}
