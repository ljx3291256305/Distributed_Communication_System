/********************************************************************************
** Form generated from reading UI file 'friendorgroupinformwidget.ui'
**
** Created by: Qt User Interface Compiler version 5.12.8
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_FRIENDORGROUPINFORMWIDGET_H
#define UI_FRIENDORGROUPINFORMWIDGET_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_FriendOrGroupInformWidget
{
public:

    void setupUi(QWidget *FriendOrGroupInformWidget)
    {
        if (FriendOrGroupInformWidget->objectName().isEmpty())
            FriendOrGroupInformWidget->setObjectName(QString::fromUtf8("FriendOrGroupInformWidget"));
        FriendOrGroupInformWidget->resize(537, 462);

        retranslateUi(FriendOrGroupInformWidget);

        QMetaObject::connectSlotsByName(FriendOrGroupInformWidget);
    } // setupUi

    void retranslateUi(QWidget *FriendOrGroupInformWidget)
    {
        FriendOrGroupInformWidget->setWindowTitle(QApplication::translate("FriendOrGroupInformWidget", "Form", nullptr));
    } // retranslateUi

};

namespace Ui {
    class FriendOrGroupInformWidget: public Ui_FriendOrGroupInformWidget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_FRIENDORGROUPINFORMWIDGET_H
