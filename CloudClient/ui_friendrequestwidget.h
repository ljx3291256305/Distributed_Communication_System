/********************************************************************************
** Form generated from reading UI file 'friendrequestwidget.ui'
**
** Created by: Qt User Interface Compiler version 5.12.8
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_FRIENDREQUESTWIDGET_H
#define UI_FRIENDREQUESTWIDGET_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_FriendRequestWidget
{
public:

    void setupUi(QWidget *FriendRequestWidget)
    {
        if (FriendRequestWidget->objectName().isEmpty())
            FriendRequestWidget->setObjectName(QString::fromUtf8("FriendRequestWidget"));
        FriendRequestWidget->resize(400, 300);

        retranslateUi(FriendRequestWidget);

        QMetaObject::connectSlotsByName(FriendRequestWidget);
    } // setupUi

    void retranslateUi(QWidget *FriendRequestWidget)
    {
        FriendRequestWidget->setWindowTitle(QApplication::translate("FriendRequestWidget", "Form", nullptr));
    } // retranslateUi

};

namespace Ui {
    class FriendRequestWidget: public Ui_FriendRequestWidget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_FRIENDREQUESTWIDGET_H
