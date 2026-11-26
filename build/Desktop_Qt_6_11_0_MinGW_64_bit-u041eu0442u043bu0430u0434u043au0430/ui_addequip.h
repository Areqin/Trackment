/********************************************************************************
** Form generated from reading UI file 'addequip.ui'
**
** Created by: Qt User Interface Compiler version 6.11.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_ADDEQUIP_H
#define UI_ADDEQUIP_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QFormLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_AddEquip
{
public:
    QVBoxLayout *verticalLayout_2;
    QSpacerItem *verticalSpacer_2;
    QVBoxLayout *verticalLayout;
    QFormLayout *formLayout;
    QLabel *type_label;
    QLineEdit *line_type;
    QLabel *model_label;
    QLineEdit *line_model;
    QLabel *sn_label;
    QLineEdit *line_sn;
    QLabel *company;
    QLineEdit *company_line;
    QLineEdit *line_ID;
    QLabel *ID_label;
    QPushButton *save1_btn;
    QSpacerItem *verticalSpacer;

    void setupUi(QWidget *AddEquip)
    {
        if (AddEquip->objectName().isEmpty())
            AddEquip->setObjectName("AddEquip");
        AddEquip->resize(400, 300);
        verticalLayout_2 = new QVBoxLayout(AddEquip);
        verticalLayout_2->setObjectName("verticalLayout_2");
        verticalSpacer_2 = new QSpacerItem(20, 43, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        verticalLayout_2->addItem(verticalSpacer_2);

        verticalLayout = new QVBoxLayout();
        verticalLayout->setObjectName("verticalLayout");
        verticalLayout->setContentsMargins(15, -1, 15, -1);
        formLayout = new QFormLayout();
        formLayout->setObjectName("formLayout");
        formLayout->setContentsMargins(25, -1, 25, -1);
        type_label = new QLabel(AddEquip);
        type_label->setObjectName("type_label");

        formLayout->setWidget(0, QFormLayout::ItemRole::LabelRole, type_label);

        line_type = new QLineEdit(AddEquip);
        line_type->setObjectName("line_type");

        formLayout->setWidget(0, QFormLayout::ItemRole::FieldRole, line_type);

        model_label = new QLabel(AddEquip);
        model_label->setObjectName("model_label");

        formLayout->setWidget(1, QFormLayout::ItemRole::LabelRole, model_label);

        line_model = new QLineEdit(AddEquip);
        line_model->setObjectName("line_model");

        formLayout->setWidget(1, QFormLayout::ItemRole::FieldRole, line_model);

        sn_label = new QLabel(AddEquip);
        sn_label->setObjectName("sn_label");

        formLayout->setWidget(2, QFormLayout::ItemRole::LabelRole, sn_label);

        line_sn = new QLineEdit(AddEquip);
        line_sn->setObjectName("line_sn");

        formLayout->setWidget(2, QFormLayout::ItemRole::FieldRole, line_sn);

        company = new QLabel(AddEquip);
        company->setObjectName("company");

        formLayout->setWidget(3, QFormLayout::ItemRole::LabelRole, company);

        company_line = new QLineEdit(AddEquip);
        company_line->setObjectName("company_line");

        formLayout->setWidget(3, QFormLayout::ItemRole::FieldRole, company_line);

        line_ID = new QLineEdit(AddEquip);
        line_ID->setObjectName("line_ID");

        formLayout->setWidget(4, QFormLayout::ItemRole::FieldRole, line_ID);

        ID_label = new QLabel(AddEquip);
        ID_label->setObjectName("ID_label");

        formLayout->setWidget(4, QFormLayout::ItemRole::LabelRole, ID_label);


        verticalLayout->addLayout(formLayout);

        save1_btn = new QPushButton(AddEquip);
        save1_btn->setObjectName("save1_btn");

        verticalLayout->addWidget(save1_btn);


        verticalLayout_2->addLayout(verticalLayout);

        verticalSpacer = new QSpacerItem(20, 43, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        verticalLayout_2->addItem(verticalSpacer);


        retranslateUi(AddEquip);

        QMetaObject::connectSlotsByName(AddEquip);
    } // setupUi

    void retranslateUi(QWidget *AddEquip)
    {
        AddEquip->setWindowTitle(QCoreApplication::translate("AddEquip", "Form", nullptr));
        type_label->setText(QCoreApplication::translate("AddEquip", "\320\242\320\270\320\277", nullptr));
        model_label->setText(QCoreApplication::translate("AddEquip", "\320\234\320\276\320\264\320\265\320\273\321\214", nullptr));
        sn_label->setText(QCoreApplication::translate("AddEquip", "S/N", nullptr));
        company->setText(QCoreApplication::translate("AddEquip", "\320\232\320\276\320\274\320\277\320\260\320\275\320\270\321\217", nullptr));
        ID_label->setText(QCoreApplication::translate("AddEquip", "ID", nullptr));
        save1_btn->setText(QCoreApplication::translate("AddEquip", "\320\241\320\276\321\205\321\200\320\260\320\275\320\270\321\202\321\214", nullptr));
    } // retranslateUi

};

namespace Ui {
    class AddEquip: public Ui_AddEquip {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_ADDEQUIP_H
