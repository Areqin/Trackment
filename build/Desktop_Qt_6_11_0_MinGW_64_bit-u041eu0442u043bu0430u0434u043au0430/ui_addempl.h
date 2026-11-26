/********************************************************************************
** Form generated from reading UI file 'addempl.ui'
**
** Created by: Qt User Interface Compiler version 6.11.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_ADDEMPL_H
#define UI_ADDEMPL_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QFormLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>

QT_BEGIN_NAMESPACE

class Ui_AddEmpl
{
public:
    QVBoxLayout *verticalLayout_2;
    QSpacerItem *verticalSpacer_2;
    QVBoxLayout *verticalLayout;
    QFormLayout *formLayout;
    QLabel *name;
    QLineEdit *f_name;
    QLabel *surname;
    QLineEdit *l_name;
    QLabel *company;
    QLineEdit *company_line;
    QLabel *depatment_lab;
    QLineEdit *line_depart;
    QPushButton *add_Empl_btn;
    QSpacerItem *verticalSpacer;

    void setupUi(QDialog *AddEmpl)
    {
        if (AddEmpl->objectName().isEmpty())
            AddEmpl->setObjectName("AddEmpl");
        AddEmpl->resize(631, 272);
        verticalLayout_2 = new QVBoxLayout(AddEmpl);
        verticalLayout_2->setObjectName("verticalLayout_2");
        verticalSpacer_2 = new QSpacerItem(20, 29, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        verticalLayout_2->addItem(verticalSpacer_2);

        verticalLayout = new QVBoxLayout();
        verticalLayout->setObjectName("verticalLayout");
        verticalLayout->setContentsMargins(100, -1, 100, -1);
        formLayout = new QFormLayout();
        formLayout->setObjectName("formLayout");
        name = new QLabel(AddEmpl);
        name->setObjectName("name");

        formLayout->setWidget(0, QFormLayout::ItemRole::LabelRole, name);

        f_name = new QLineEdit(AddEmpl);
        f_name->setObjectName("f_name");

        formLayout->setWidget(0, QFormLayout::ItemRole::FieldRole, f_name);

        surname = new QLabel(AddEmpl);
        surname->setObjectName("surname");

        formLayout->setWidget(1, QFormLayout::ItemRole::LabelRole, surname);

        l_name = new QLineEdit(AddEmpl);
        l_name->setObjectName("l_name");

        formLayout->setWidget(1, QFormLayout::ItemRole::FieldRole, l_name);

        company = new QLabel(AddEmpl);
        company->setObjectName("company");

        formLayout->setWidget(2, QFormLayout::ItemRole::LabelRole, company);

        company_line = new QLineEdit(AddEmpl);
        company_line->setObjectName("company_line");

        formLayout->setWidget(2, QFormLayout::ItemRole::FieldRole, company_line);

        depatment_lab = new QLabel(AddEmpl);
        depatment_lab->setObjectName("depatment_lab");

        formLayout->setWidget(3, QFormLayout::ItemRole::LabelRole, depatment_lab);

        line_depart = new QLineEdit(AddEmpl);
        line_depart->setObjectName("line_depart");

        formLayout->setWidget(3, QFormLayout::ItemRole::FieldRole, line_depart);


        verticalLayout->addLayout(formLayout);

        add_Empl_btn = new QPushButton(AddEmpl);
        add_Empl_btn->setObjectName("add_Empl_btn");

        verticalLayout->addWidget(add_Empl_btn);


        verticalLayout_2->addLayout(verticalLayout);

        verticalSpacer = new QSpacerItem(20, 29, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        verticalLayout_2->addItem(verticalSpacer);


        retranslateUi(AddEmpl);

        QMetaObject::connectSlotsByName(AddEmpl);
    } // setupUi

    void retranslateUi(QDialog *AddEmpl)
    {
        AddEmpl->setWindowTitle(QCoreApplication::translate("AddEmpl", "Dialog", nullptr));
        name->setText(QCoreApplication::translate("AddEmpl", "\320\230\320\274\321\217", nullptr));
        surname->setText(QCoreApplication::translate("AddEmpl", "\320\244\320\260\320\274\320\270\320\273\320\270\321\217", nullptr));
        company->setText(QCoreApplication::translate("AddEmpl", "\320\232\320\276\320\274\320\277\320\260\320\275\320\270\321\217", nullptr));
        depatment_lab->setText(QCoreApplication::translate("AddEmpl", "\320\236\321\202\320\264\320\265\320\273", nullptr));
        add_Empl_btn->setText(QCoreApplication::translate("AddEmpl", "\320\224\320\276\320\261\320\260\320\262\320\270\321\202\321\214", nullptr));
    } // retranslateUi

};

namespace Ui {
    class AddEmpl: public Ui_AddEmpl {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_ADDEMPL_H
