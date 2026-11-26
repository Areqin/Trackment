#ifndef DATABASEHELPER_H
#define DATABASEHELPER_H

#include "qsqldatabase.h"
class DatabaseHelper
{
private:
    ~DatabaseHelper();
    DatabaseHelper();

    QSqlDatabase m_db;
public:
    DatabaseHelper(const DatabaseHelper& db) = delete;
    DatabaseHelper& operator=(const DatabaseHelper& right) = delete;

    static DatabaseHelper& get_instance();
    bool open(const QString& path);
    void close();
    QSqlDatabase& db();
};

#endif // DATABASEHELPER_H
