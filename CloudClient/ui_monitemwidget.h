/********************************************************************************
** Form generated from reading UI file 'monitemwidget.ui'
**
** Created by: Qt User Interface Compiler version 5.12.8
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MONITEMWIDGET_H
#define UI_MONITEMWIDGET_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QListWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MonItemWidget
{
public:
    QVBoxLayout *verticalLayout;
    QListWidget *monitor_list;

    void setupUi(QWidget *MonItemWidget)
    {
        if (MonItemWidget->objectName().isEmpty())
            MonItemWidget->setObjectName(QString::fromUtf8("MonItemWidget"));
        MonItemWidget->resize(612, 460);
        verticalLayout = new QVBoxLayout(MonItemWidget);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        monitor_list = new QListWidget(MonItemWidget);
        monitor_list->setObjectName(QString::fromUtf8("monitor_list"));

        verticalLayout->addWidget(monitor_list);


        retranslateUi(MonItemWidget);

        QMetaObject::connectSlotsByName(MonItemWidget);
    } // setupUi

    void retranslateUi(QWidget *MonItemWidget)
    {
        MonItemWidget->setWindowTitle(QApplication::translate("MonItemWidget", "Form", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MonItemWidget: public Ui_MonItemWidget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MONITEMWIDGET_H
