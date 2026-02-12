/********************************************************************************
** Form generated from reading UI file 'selfinfowidget.ui'
**
** Created by: Qt User Interface Compiler version 5.12.8
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_SELFINFOWIDGET_H
#define UI_SELFINFOWIDGET_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_SelfInfoWidget
{
public:

    void setupUi(QWidget *SelfInfoWidget)
    {
        if (SelfInfoWidget->objectName().isEmpty())
            SelfInfoWidget->setObjectName(QString::fromUtf8("SelfInfoWidget"));
        SelfInfoWidget->resize(622, 450);

        retranslateUi(SelfInfoWidget);

        QMetaObject::connectSlotsByName(SelfInfoWidget);
    } // setupUi

    void retranslateUi(QWidget *SelfInfoWidget)
    {
        SelfInfoWidget->setWindowTitle(QApplication::translate("SelfInfoWidget", "Form", nullptr));
    } // retranslateUi

};

namespace Ui {
    class SelfInfoWidget: public Ui_SelfInfoWidget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_SELFINFOWIDGET_H
