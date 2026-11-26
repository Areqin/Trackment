/********************************************************************************
** Form generated from reading UI file 'enterid.ui'
**
** Created by: Qt User Interface Compiler version 6.11.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_ENTERID_H
#define UI_ENTERID_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDialog>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>

QT_BEGIN_NAMESPACE

class Ui_EnterID
{
public:
    QVBoxLayout *verticalLayout_2;
    QSpacerItem *verticalSpacer_2;
    QVBoxLayout *verticalLayout;
    QLabel *label;
    QComboBox *comboEmpl;
    QLineEdit *line_combo;
    QPushButton *close_btn;
    QSpacerItem *verticalSpacer;

    void setupUi(QDialog *EnterID)
    {
        if (EnterID->objectName().isEmpty())
            EnterID->setObjectName("EnterID");
        EnterID->resize(400, 300);
        verticalLayout_2 = new QVBoxLayout(EnterID);
        verticalLayout_2->setObjectName("verticalLayout_2");
        verticalSpacer_2 = new QSpacerItem(20, 93, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        verticalLayout_2->addItem(verticalSpacer_2);

        verticalLayout = new QVBoxLayout();
        verticalLayout->setObjectName("verticalLayout");
        verticalLayout->setContentsMargins(50, -1, 50, -1);
        label = new QLabel(EnterID);
        label->setObjectName("label");
        label->setAlignment(Qt::AlignmentFlag::AlignCenter);

        verticalLayout->addWidget(label);

        comboEmpl = new QComboBox(EnterID);
        comboEmpl->setObjectName("comboEmpl");

        verticalLayout->addWidget(comboEmpl);

        line_combo = new QLineEdit(EnterID);
        line_combo->setObjectName("line_combo");

        verticalLayout->addWidget(line_combo);

        close_btn = new QPushButton(EnterID);
        close_btn->setObjectName("close_btn");

        verticalLayout->addWidget(close_btn);


        verticalLayout_2->addLayout(verticalLayout);

        verticalSpacer = new QSpacerItem(20, 93, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        verticalLayout_2->addItem(verticalSpacer);


        retranslateUi(EnterID);

        QMetaObject::connectSlotsByName(EnterID);
    } // setupUi

    void retranslateUi(QDialog *EnterID)
    {
        EnterID->setWindowTitle(QCoreApplication::translate("EnterID", "Dialog", nullptr));
        label->setText(QCoreApplication::translate("EnterID", "\320\222\321\213\320\261\320\265\321\200\320\265\321\202\320\265 \321\201\320\276\321\202\321\200\321\203\320\264\320\275\320\270\320\272\320\260", nullptr));
        close_btn->setText(QCoreApplication::translate("EnterID", "\320\241\320\276\321\205\321\200\320\260\320\275\320\270\321\202\321\214", nullptr));
    } // retranslateUi

};

namespace Ui {
    class EnterID: public Ui_EnterID {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_ENTERID_H
