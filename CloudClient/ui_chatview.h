/********************************************************************************
** Form generated from reading UI file 'chatview.ui'
**
** Created by: Qt User Interface Compiler version 5.12.8
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_CHATVIEW_H
#define UI_CHATVIEW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_ChatView
{
public:

    void setupUi(QWidget *ChatView)
    {
        if (ChatView->objectName().isEmpty())
            ChatView->setObjectName(QString::fromUtf8("ChatView"));
        ChatView->resize(400, 300);

        retranslateUi(ChatView);

        QMetaObject::connectSlotsByName(ChatView);
    } // setupUi

    void retranslateUi(QWidget *ChatView)
    {
        ChatView->setWindowTitle(QApplication::translate("ChatView", "Form", nullptr));
    } // retranslateUi

};

namespace Ui {
    class ChatView: public Ui_ChatView {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_CHATVIEW_H
