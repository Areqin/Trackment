/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.11.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QTableWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QGridLayout *gridLayout_2;
    QGridLayout *gridLayout;
    QVBoxLayout *verticalLayout_4;
    QVBoxLayout *verticalLayout;
    QPushButton *addEmpl_btn;
    QPushButton *edit_btn;
    QPushButton *change_empl_btn;
    QSpacerItem *verticalSpacer;
    QPushButton *adout_btn;
    QHBoxLayout *horizontalLayout_2;
    QVBoxLayout *verticalLayout_2;
    QHBoxLayout *horizontalLayout;
    QLineEdit *line_search;
    QPushButton *search;
    QPushButton *refresh_btn;
    QPushButton *del_btn;
    QTableWidget *tableEmpl;
    QVBoxLayout *verticalLayout_3;
    QTableWidget *tableEquip;
    QMenuBar *menubar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->setEnabled(true);
        MainWindow->resize(1200, 800);
        QSizePolicy sizePolicy(QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Expanding);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(MainWindow->sizePolicy().hasHeightForWidth());
        MainWindow->setSizePolicy(sizePolicy);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        QSizePolicy sizePolicy1(QSizePolicy::Policy::Fixed, QSizePolicy::Policy::Preferred);
        sizePolicy1.setHorizontalStretch(0);
        sizePolicy1.setVerticalStretch(0);
        sizePolicy1.setHeightForWidth(centralwidget->sizePolicy().hasHeightForWidth());
        centralwidget->setSizePolicy(sizePolicy1);
        centralwidget->setAutoFillBackground(false);
        gridLayout_2 = new QGridLayout(centralwidget);
        gridLayout_2->setObjectName("gridLayout_2");
        gridLayout = new QGridLayout();
        gridLayout->setObjectName("gridLayout");
        verticalLayout_4 = new QVBoxLayout();
        verticalLayout_4->setObjectName("verticalLayout_4");
        verticalLayout = new QVBoxLayout();
        verticalLayout->setObjectName("verticalLayout");
        addEmpl_btn = new QPushButton(centralwidget);
        addEmpl_btn->setObjectName("addEmpl_btn");
        addEmpl_btn->setCursor(QCursor(Qt::CursorShape::ArrowCursor));
        addEmpl_btn->setStyleSheet(QString::fromUtf8(""));

        verticalLayout->addWidget(addEmpl_btn);

        edit_btn = new QPushButton(centralwidget);
        edit_btn->setObjectName("edit_btn");
        edit_btn->setStyleSheet(QString::fromUtf8(""));

        verticalLayout->addWidget(edit_btn);

        change_empl_btn = new QPushButton(centralwidget);
        change_empl_btn->setObjectName("change_empl_btn");

        verticalLayout->addWidget(change_empl_btn);

        verticalSpacer = new QSpacerItem(20, 40, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        verticalLayout->addItem(verticalSpacer);


        verticalLayout_4->addLayout(verticalLayout);

        adout_btn = new QPushButton(centralwidget);
        adout_btn->setObjectName("adout_btn");
        adout_btn->setCursor(QCursor(Qt::CursorShape::WhatsThisCursor));
        adout_btn->setStyleSheet(QString::fromUtf8(""));

        verticalLayout_4->addWidget(adout_btn);


        gridLayout->addLayout(verticalLayout_4, 0, 0, 1, 1);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        verticalLayout_2 = new QVBoxLayout();
        verticalLayout_2->setObjectName("verticalLayout_2");
        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName("horizontalLayout");
        line_search = new QLineEdit(centralwidget);
        line_search->setObjectName("line_search");
        line_search->setStyleSheet(QString::fromUtf8("border-radius: 4px;padding: 6px;font-size: 16px;"));

        horizontalLayout->addWidget(line_search);

        search = new QPushButton(centralwidget);
        search->setObjectName("search");
        QFont font;
        font.setHintingPreference(QFont::PreferFullHinting);
        search->setFont(font);
        search->setStyleSheet(QString::fromUtf8("border-radius: 4px; padding: 8px;  padding-right: 18px; text-align: center"));

        horizontalLayout->addWidget(search);

        refresh_btn = new QPushButton(centralwidget);
        refresh_btn->setObjectName("refresh_btn");
        refresh_btn->setStyleSheet(QString::fromUtf8("border-radius: 4px;padding: 8px;"));

        horizontalLayout->addWidget(refresh_btn);

        del_btn = new QPushButton(centralwidget);
        del_btn->setObjectName("del_btn");
        del_btn->setStyleSheet(QString::fromUtf8("border-radius: 4px;padding: 8px;"));

        horizontalLayout->addWidget(del_btn);


        verticalLayout_2->addLayout(horizontalLayout);

        tableEmpl = new QTableWidget(centralwidget);
        if (tableEmpl->columnCount() < 5)
            tableEmpl->setColumnCount(5);
        QTableWidgetItem *__qtablewidgetitem = new QTableWidgetItem();
        tableEmpl->setHorizontalHeaderItem(0, __qtablewidgetitem);
        QTableWidgetItem *__qtablewidgetitem1 = new QTableWidgetItem();
        tableEmpl->setHorizontalHeaderItem(1, __qtablewidgetitem1);
        QTableWidgetItem *__qtablewidgetitem2 = new QTableWidgetItem();
        tableEmpl->setHorizontalHeaderItem(2, __qtablewidgetitem2);
        QTableWidgetItem *__qtablewidgetitem3 = new QTableWidgetItem();
        tableEmpl->setHorizontalHeaderItem(3, __qtablewidgetitem3);
        QTableWidgetItem *__qtablewidgetitem4 = new QTableWidgetItem();
        tableEmpl->setHorizontalHeaderItem(4, __qtablewidgetitem4);
        tableEmpl->setObjectName("tableEmpl");
        tableEmpl->setEnabled(true);
        sizePolicy.setHeightForWidth(tableEmpl->sizePolicy().hasHeightForWidth());
        tableEmpl->setSizePolicy(sizePolicy);
        tableEmpl->setStyleSheet(QString::fromUtf8("QHeaderView::section{\n"
"	font-weight: bold;\n"
"}"));
        tableEmpl->setLineWidth(1);
        tableEmpl->setTabKeyNavigation(true);
        tableEmpl->setProperty("showDropIndicator", QVariant(true));
        tableEmpl->setShowGrid(true);
        tableEmpl->setRowCount(0);
        tableEmpl->setColumnCount(5);
        tableEmpl->horizontalHeader()->setHighlightSections(true);
        tableEmpl->verticalHeader()->setVisible(false);
        tableEmpl->verticalHeader()->setHighlightSections(true);

        verticalLayout_2->addWidget(tableEmpl);


        horizontalLayout_2->addLayout(verticalLayout_2);

        verticalLayout_3 = new QVBoxLayout();
        verticalLayout_3->setObjectName("verticalLayout_3");
        tableEquip = new QTableWidget(centralwidget);
        if (tableEquip->columnCount() < 5)
            tableEquip->setColumnCount(5);
        QTableWidgetItem *__qtablewidgetitem5 = new QTableWidgetItem();
        tableEquip->setHorizontalHeaderItem(0, __qtablewidgetitem5);
        QTableWidgetItem *__qtablewidgetitem6 = new QTableWidgetItem();
        tableEquip->setHorizontalHeaderItem(1, __qtablewidgetitem6);
        QTableWidgetItem *__qtablewidgetitem7 = new QTableWidgetItem();
        tableEquip->setHorizontalHeaderItem(2, __qtablewidgetitem7);
        QTableWidgetItem *__qtablewidgetitem8 = new QTableWidgetItem();
        tableEquip->setHorizontalHeaderItem(3, __qtablewidgetitem8);
        QTableWidgetItem *__qtablewidgetitem9 = new QTableWidgetItem();
        tableEquip->setHorizontalHeaderItem(4, __qtablewidgetitem9);
        tableEquip->setObjectName("tableEquip");
        tableEquip->setTextElideMode(Qt::TextElideMode::ElideLeft);
        tableEquip->verticalHeader()->setVisible(false);

        verticalLayout_3->addWidget(tableEquip);


        horizontalLayout_2->addLayout(verticalLayout_3);


        gridLayout->addLayout(horizontalLayout_2, 0, 1, 1, 1);


        gridLayout_2->addLayout(gridLayout, 0, 0, 1, 1);

        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 1200, 21));
        MainWindow->setMenuBar(menubar);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        addEmpl_btn->setText(QCoreApplication::translate("MainWindow", "\320\224\320\276\320\261\320\260\320\262\320\270\321\202\321\214 \321\201\320\276\321\202\321\200\321\203\320\264\320\275\320\270\320\272\320\260", nullptr));
        edit_btn->setText(QCoreApplication::translate("MainWindow", "\320\241\320\277\320\270\321\201\320\276\320\272 \320\276\320\261\320\276\321\200\321\203\320\264\320\276\320\262\320\260\320\275\320\270\321\217", nullptr));
        change_empl_btn->setText(QCoreApplication::translate("MainWindow", "\320\230\320\267\320\274\320\265\320\275\320\270\321\202\321\214 \321\201\320\276\321\202\321\200\321\203\320\264\320\275\320\270\320\272\320\260", nullptr));
#if QT_CONFIG(whatsthis)
        adout_btn->setWhatsThis(QCoreApplication::translate("MainWindow", "\320\224\320\273\321\217 \321\203\320\264\320\260\320\273\320\265\320\275\320\270\321\217 \320\277\321\200\320\265\320\264\320\274\320\265\321\202\320\260 \320\262\321\213\320\261\320\265\321\200\320\270\321\202\320\265 \320\273\321\216\320\261\321\203\321\216 \321\217\321\207\320\265\320\271\320\272\321\203 \320\264\320\260\320\275\320\275\320\276\320\263\320\276 \320\277\321\200\320\265\320\264\320\274\320\265\321\202\320\260.<br> \320\242\320\260\320\272\320\270\320\265 \320\266\320\265 \320\264\320\265\320\271\321\201\321\202\320\262\320\270\321\217 \320\275\321\203\320\266\320\275\320\276 \320\277\321\200\320\276\320\264\320\265\320\273\321\213\320\262\320\260\321\202\321\214 \320\270 \320\262 \320\276\320\261\320\276\321\200\321\203\320\264\320\276\320\262\320\260\320\275\320\270\320\270", nullptr));
#endif // QT_CONFIG(whatsthis)
        adout_btn->setText(QCoreApplication::translate("MainWindow", "\320\236 \320\277\321\200\320\276\320\263\321\200\320\260\320\274\320\274\320\265", nullptr));
        line_search->setText(QString());
        search->setText(QCoreApplication::translate("MainWindow", "\320\237\320\276\320\270\321\201\320\272", nullptr));
        refresh_btn->setText(QCoreApplication::translate("MainWindow", "\320\236\320\261\320\275\320\276\320\262\320\270\321\202\321\214", nullptr));
        del_btn->setText(QCoreApplication::translate("MainWindow", "\320\243\320\264\320\260\320\273\320\270\321\202\321\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem = tableEmpl->horizontalHeaderItem(0);
        ___qtablewidgetitem->setText(QCoreApplication::translate("MainWindow", "ID", nullptr));
        QTableWidgetItem *___qtablewidgetitem1 = tableEmpl->horizontalHeaderItem(1);
        ___qtablewidgetitem1->setText(QCoreApplication::translate("MainWindow", "\320\230\320\274\321\217", nullptr));
        QTableWidgetItem *___qtablewidgetitem2 = tableEmpl->horizontalHeaderItem(2);
        ___qtablewidgetitem2->setText(QCoreApplication::translate("MainWindow", "\320\244\320\260\320\274\320\270\320\273\320\270\321\217", nullptr));
        QTableWidgetItem *___qtablewidgetitem3 = tableEmpl->horizontalHeaderItem(3);
        ___qtablewidgetitem3->setText(QCoreApplication::translate("MainWindow", "\320\232\320\276\320\274\320\277\320\260\320\275\320\270\321\217", nullptr));
        QTableWidgetItem *___qtablewidgetitem4 = tableEmpl->horizontalHeaderItem(4);
        ___qtablewidgetitem4->setText(QCoreApplication::translate("MainWindow", "\320\236\321\202\320\264\320\265\320\273", nullptr));
        tableEmpl->setAccessibleIdentifier(QString());
        QTableWidgetItem *___qtablewidgetitem5 = tableEquip->horizontalHeaderItem(0);
        ___qtablewidgetitem5->setText(QCoreApplication::translate("MainWindow", "\320\242\320\270\320\277", nullptr));
        QTableWidgetItem *___qtablewidgetitem6 = tableEquip->horizontalHeaderItem(1);
        ___qtablewidgetitem6->setText(QCoreApplication::translate("MainWindow", "\320\234\320\276\320\264\320\265\320\273\321\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem7 = tableEquip->horizontalHeaderItem(2);
        ___qtablewidgetitem7->setText(QCoreApplication::translate("MainWindow", "S/N", nullptr));
        QTableWidgetItem *___qtablewidgetitem8 = tableEquip->horizontalHeaderItem(3);
        ___qtablewidgetitem8->setText(QCoreApplication::translate("MainWindow", "\320\232\320\276\320\274\320\277\320\260\320\275\320\270\321\217", nullptr));
        QTableWidgetItem *___qtablewidgetitem9 = tableEquip->horizontalHeaderItem(4);
        ___qtablewidgetitem9->setText(QCoreApplication::translate("MainWindow", "ID", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
