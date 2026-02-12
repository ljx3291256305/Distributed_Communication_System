/********************************************************************************
** Form generated from reading UI file 'informwidget.ui'
**
** Created by: Qt User Interface Compiler version 5.12.8
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_INFORMWIDGET_H
#define UI_INFORMWIDGET_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QListWidget>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_InformWidget
{
public:
    QVBoxLayout *verticalLayout;
    QLabel *label;
    QHBoxLayout *horizontalLayout;
    QSpacerItem *horizontalSpacer;
    QPushButton *pushButton;
    QSpacerItem *horizontalSpacer_2;
    QListWidget *listWidget;

    void setupUi(QWidget *InformWidget)
    {
        if (InformWidget->objectName().isEmpty())
            InformWidget->setObjectName(QString::fromUtf8("InformWidget"));
        InformWidget->resize(400, 500);
        InformWidget->setMinimumSize(QSize(400, 500));
        InformWidget->setMaximumSize(QSize(16777215, 16777215));
        verticalLayout = new QVBoxLayout(InformWidget);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        label = new QLabel(InformWidget);
        label->setObjectName(QString::fromUtf8("label"));
        label->setMinimumSize(QSize(0, 30));
        label->setAlignment(Qt::AlignCenter);

        verticalLayout->addWidget(label);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer);

        pushButton = new QPushButton(InformWidget);
        pushButton->setObjectName(QString::fromUtf8("pushButton"));

        horizontalLayout->addWidget(pushButton);

        horizontalSpacer_2 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer_2);


        verticalLayout->addLayout(horizontalLayout);

        listWidget = new QListWidget(InformWidget);
        listWidget->setObjectName(QString::fromUtf8("listWidget"));

        verticalLayout->addWidget(listWidget);


        retranslateUi(InformWidget);

        QMetaObject::connectSlotsByName(InformWidget);
    } // setupUi

    void retranslateUi(QWidget *InformWidget)
    {
        InformWidget->setWindowTitle(QApplication::translate("InformWidget", "Form", nullptr));
        label->setText(QApplication::translate("InformWidget", "\350\257\267\350\276\223\345\205\245\346\226\207\346\234\254", nullptr));
        pushButton->setText(QApplication::translate("InformWidget", "\345\210\267\346\226\260", nullptr));
    } // retranslateUi

};

namespace Ui {
    class InformWidget: public Ui_InformWidget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_INFORMWIDGET_H
