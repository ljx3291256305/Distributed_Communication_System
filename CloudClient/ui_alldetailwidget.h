/********************************************************************************
** Form generated from reading UI file 'alldetailwidget.ui'
**
** Created by: Qt User Interface Compiler version 5.12.8
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_ALLDETAILWIDGET_H
#define UI_ALLDETAILWIDGET_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_AllDetailWidget
{
public:

    void setupUi(QWidget *AllDetailWidget)
    {
        if (AllDetailWidget->objectName().isEmpty())
            AllDetailWidget->setObjectName(QString::fromUtf8("AllDetailWidget"));
        AllDetailWidget->resize(805, 558);

        retranslateUi(AllDetailWidget);

        QMetaObject::connectSlotsByName(AllDetailWidget);
    } // setupUi

    void retranslateUi(QWidget *AllDetailWidget)
    {
        AllDetailWidget->setWindowTitle(QApplication::translate("AllDetailWidget", "Form", nullptr));
    } // retranslateUi

};

namespace Ui {
    class AllDetailWidget: public Ui_AllDetailWidget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_ALLDETAILWIDGET_H
