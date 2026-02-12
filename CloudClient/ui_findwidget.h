/********************************************************************************
** Form generated from reading UI file 'findwidget.ui'
**
** Created by: Qt User Interface Compiler version 5.12.8
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_FINDWIDGET_H
#define UI_FINDWIDGET_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QListWidget>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_FindWidget
{
public:
    QVBoxLayout *verticalLayout;
    QHBoxLayout *horizontalLayout;
    QPushButton *OnlineBtn;
    QPushButton *FindBtn;
    QListWidget *FindList;

    void setupUi(QWidget *FindWidget)
    {
        if (FindWidget->objectName().isEmpty())
            FindWidget->setObjectName(QString::fromUtf8("FindWidget"));
        FindWidget->resize(403, 429);
        verticalLayout = new QVBoxLayout(FindWidget);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        OnlineBtn = new QPushButton(FindWidget);
        OnlineBtn->setObjectName(QString::fromUtf8("OnlineBtn"));

        horizontalLayout->addWidget(OnlineBtn);

        FindBtn = new QPushButton(FindWidget);
        FindBtn->setObjectName(QString::fromUtf8("FindBtn"));

        horizontalLayout->addWidget(FindBtn);


        verticalLayout->addLayout(horizontalLayout);

        FindList = new QListWidget(FindWidget);
        FindList->setObjectName(QString::fromUtf8("FindList"));

        verticalLayout->addWidget(FindList);


        retranslateUi(FindWidget);

        QMetaObject::connectSlotsByName(FindWidget);
    } // setupUi

    void retranslateUi(QWidget *FindWidget)
    {
        FindWidget->setWindowTitle(QApplication::translate("FindWidget", "Form", nullptr));
        OnlineBtn->setText(QApplication::translate("FindWidget", "\346\220\234\347\264\242\351\231\204\350\277\221\345\234\250\347\272\277", nullptr));
        FindBtn->setText(QApplication::translate("FindWidget", "\346\220\234\347\264\242\351\231\204\350\277\221", nullptr));
    } // retranslateUi

};

namespace Ui {
    class FindWidget: public Ui_FindWidget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_FINDWIDGET_H
