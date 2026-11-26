/********************************************************************************
** Form generated from reading UI file 'changeditem.ui'
**
** Created by: Qt User Interface Compiler version 6.11.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_CHANGEDITEM_H
#define UI_CHANGEDITEM_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QTableWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_ChangedItem
{
public:
    QVBoxLayout *verticalLayout_3;
    QSpacerItem *verticalSpacer_5;
    QHBoxLayout *horizontalLayout;
    QVBoxLayout *verticalLayout;
    QPushButton *add_btn;
    QPushButton *del_btn;
    QPushButton *save_btn;
    QPushButton *unlink_btn;
    QVBoxLayout *verticalLayout_2;
    QTableWidget *tableEquip;
    QSpacerItem *verticalSpacer_4;

    void setupUi(QWidget *ChangedItem)
    {
        if (ChangedItem->objectName().isEmpty())
            ChangedItem->setObjectName("ChangedItem");
        ChangedItem->setEnabled(true);
        ChangedItem->resize(900, 300);
        verticalLayout_3 = new QVBoxLayout(ChangedItem);
        verticalLayout_3->setObjectName("verticalLayout_3");
        verticalSpacer_5 = new QSpacerItem(20, 36, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        verticalLayout_3->addItem(verticalSpacer_5);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName("horizontalLayout");
        horizontalLayout->setContentsMargins(50, 0, 50, 0);
        verticalLayout = new QVBoxLayout();
        verticalLayout->setObjectName("verticalLayout");
        verticalLayout->setContentsMargins(-1, -1, -1, 65);
        add_btn = new QPushButton(ChangedItem);
        add_btn->setObjectName("add_btn");

        verticalLayout->addWidget(add_btn);

        del_btn = new QPushButton(ChangedItem);
        del_btn->setObjectName("del_btn");

        verticalLayout->addWidget(del_btn);

        save_btn = new QPushButton(ChangedItem);
        save_btn->setObjectName("save_btn");

        verticalLayout->addWidget(save_btn);

        unlink_btn = new QPushButton(ChangedItem);
        unlink_btn->setObjectName("unlink_btn");

        verticalLayout->addWidget(unlink_btn);


        horizontalLayout->addLayout(verticalLayout);

        verticalLayout_2 = new QVBoxLayout();
        verticalLayout_2->setObjectName("verticalLayout_2");
        tableEquip = new QTableWidget(ChangedItem);
        if (tableEquip->columnCount() < 5)
            tableEquip->setColumnCount(5);
        QTableWidgetItem *__qtablewidgetitem = new QTableWidgetItem();
        tableEquip->setHorizontalHeaderItem(0, __qtablewidgetitem);
        QTableWidgetItem *__qtablewidgetitem1 = new QTableWidgetItem();
        tableEquip->setHorizontalHeaderItem(1, __qtablewidgetitem1);
        QTableWidgetItem *__qtablewidgetitem2 = new QTableWidgetItem();
        tableEquip->setHorizontalHeaderItem(2, __qtablewidgetitem2);
        QTableWidgetItem *__qtablewidgetitem3 = new QTableWidgetItem();
        tableEquip->setHorizontalHeaderItem(3, __qtablewidgetitem3);
        QTableWidgetItem *__qtablewidgetitem4 = new QTableWidgetItem();
        tableEquip->setHorizontalHeaderItem(4, __qtablewidgetitem4);
        tableEquip->setObjectName("tableEquip");
        tableEquip->setLayoutDirection(Qt::LayoutDirection::LeftToRight);
        tableEquip->setStyleSheet(QString::fromUtf8("QHeaderView::section{\n"
"	font-weight: bold;\n"
"}\n"
"\n"
"\n"
""));
        tableEquip->setTextElideMode(Qt::TextElideMode::ElideLeft);
        tableEquip->verticalHeader()->setVisible(false);

        verticalLayout_2->addWidget(tableEquip);


        horizontalLayout->addLayout(verticalLayout_2);


        verticalLayout_3->addLayout(horizontalLayout);

        verticalSpacer_4 = new QSpacerItem(20, 36, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        verticalLayout_3->addItem(verticalSpacer_4);


        retranslateUi(ChangedItem);

        QMetaObject::connectSlotsByName(ChangedItem);
    } // setupUi

    void retranslateUi(QWidget *ChangedItem)
    {
        ChangedItem->setWindowTitle(QCoreApplication::translate("ChangedItem", "Form", nullptr));
        add_btn->setText(QCoreApplication::translate("ChangedItem", "\320\224\320\276\320\261\320\260\320\262\320\270\321\202\321\214", nullptr));
        del_btn->setText(QCoreApplication::translate("ChangedItem", "\320\243\320\264\320\260\320\273\320\270\321\202\321\214", nullptr));
        save_btn->setText(QCoreApplication::translate("ChangedItem", " \320\237\321\200\320\270\320\262\321\217\320\267\320\260\321\202\321\214 id", nullptr));
        unlink_btn->setText(QCoreApplication::translate("ChangedItem", "\320\236\321\202\320\262\321\217\320\267\320\260\321\202\321\214 id", nullptr));
        QTableWidgetItem *___qtablewidgetitem = tableEquip->horizontalHeaderItem(0);
        ___qtablewidgetitem->setText(QCoreApplication::translate("ChangedItem", "\320\242\320\270\320\277", nullptr));
        QTableWidgetItem *___qtablewidgetitem1 = tableEquip->horizontalHeaderItem(1);
        ___qtablewidgetitem1->setText(QCoreApplication::translate("ChangedItem", "\320\234\320\276\320\264\320\265\320\273\321\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem2 = tableEquip->horizontalHeaderItem(2);
        ___qtablewidgetitem2->setText(QCoreApplication::translate("ChangedItem", "S/N", nullptr));
        QTableWidgetItem *___qtablewidgetitem3 = tableEquip->horizontalHeaderItem(3);
        ___qtablewidgetitem3->setText(QCoreApplication::translate("ChangedItem", "\320\232\320\276\320\274\320\277\320\260\320\275\320\270\321\217", nullptr));
        QTableWidgetItem *___qtablewidgetitem4 = tableEquip->horizontalHeaderItem(4);
        ___qtablewidgetitem4->setText(QCoreApplication::translate("ChangedItem", "ID \321\201\320\276\321\202\321\200\321\203\320\264\320\275\320\270\320\272\320\260", nullptr));
    } // retranslateUi

};

namespace Ui {
    class ChangedItem: public Ui_ChangedItem {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_CHANGEDITEM_H
