/********************************************************************************
** Form generated from reading UI file 'chatitembase.ui'
**
** Created by: Qt User Interface Compiler version 5.12.8
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_CHATITEMBASE_H
#define UI_CHATITEMBASE_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_ChatItemBase
{
public:

    void setupUi(QWidget *ChatItemBase)
    {
        if (ChatItemBase->objectName().isEmpty())
            ChatItemBase->setObjectName(QString::fromUtf8("ChatItemBase"));
        ChatItemBase->resize(400, 300);

        retranslateUi(ChatItemBase);

        QMetaObject::connectSlotsByName(ChatItemBase);
    } // setupUi

    void retranslateUi(QWidget *ChatItemBase)
    {
        ChatItemBase->setWindowTitle(QApplication::translate("ChatItemBase", "Form", nullptr));
    } // retranslateUi

};

namespace Ui {
    class ChatItemBase: public Ui_ChatItemBase {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_CHATITEMBASE_H
