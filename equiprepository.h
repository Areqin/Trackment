#ifndef EQUIPREPOSITORY_H
#define EQUIPREPOSITORY_H
#include <QString>

struct Equip
{
    QString type;
    QString model;
    QString sn;
    QString company;
    int id_emp;
};

class EquipRepository
{
public:
    EquipRepository();
    bool createTableEquip();
    bool insertEquip(const Equip& equip);
    bool delEquip(QString sn);
    bool get_EquipArr(QVector<Equip>& arr);
    void get_Equip(Equip& equip, QString sn);
    void link_id(QString sn, QString id);
    void unlink_id(QString n, QString sn);
};

#endif // EQUIPREPOSITORY_H
