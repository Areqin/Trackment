#include "databasehelper.h"


DatabaseHelper::DatabaseHelper()
{
    m_db = QSqlDatabase::addDatabase("QSQLITE");
}

DatabaseHelper::~DatabaseHelper()
{
    close();
}

DatabaseHelper& DatabaseHelper::get_instance() // метод для получения нашего единственного объекта соединения с бд
{
    static DatabaseHelper instance;
    return instance;
}

bool DatabaseHelper::open(const QString& path) // метод для открытия БД
{
    m_db.setDatabaseName(path);

    if (!m_db.open())
    {
        return false;
    }
    return true;
}

void DatabaseHelper::close() // метод для закрытия БД
{
    if(m_db.isOpen())
        m_db.close();
}

QSqlDatabase& DatabaseHelper::db() // метод для получения приватной переменной
{
    return m_db;
}
