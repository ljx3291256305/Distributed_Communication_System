/********************************************************************************
** Form generated from reading UI file 'chatlistwidget.ui'
**
** Created by: Qt User Interface Compiler version 5.12.8
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_CHATLISTWIDGET_H
#define UI_CHATLISTWIDGET_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QListWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_ChatListWidget
{
public:
    QVBoxLayout *verticalLayout;
    QListWidget *m_listWidget;

    void setupUi(QWidget *ChatListWidget)
    {
        if (ChatListWidget->objectName().isEmpty())
            ChatListWidget->setObjectName(QString::fromUtf8("ChatListWidget"));
        ChatListWidget->resize(395, 540);
        ChatListWidget->setStyleSheet(QString::fromUtf8("#ChatListWidget{\n"
"background-color:rgb(255, 255, 255);\n"
"}"));
        verticalLayout = new QVBoxLayout(ChatListWidget);
        verticalLayout->setSpacing(0);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        verticalLayout->setContentsMargins(0, 0, 0, 0);
        m_listWidget = new QListWidget(ChatListWidget);
        m_listWidget->setObjectName(QString::fromUtf8("m_listWidget"));
        m_listWidget->setStyleSheet(QString::fromUtf8("/* 1. \345\210\227\350\241\250\346\225\264\344\275\223\346\240\267\345\274\217 */\n"
"QListWidget#m_listWidget {\n"
"    background-color: #FFFFFF;    /* \347\231\275\350\211\262\350\203\214\346\231\257\357\274\214\345\222\214QQ\344\270\200\350\207\264 */\n"
"    border: none;                /* \345\216\273\346\216\211\350\276\271\346\241\206 */\n"
"    outline: none;               /* \345\216\273\346\216\211\351\200\211\344\270\255\346\227\266\347\232\204\350\231\232\347\272\277\346\241\206 */\n"
"    padding: 0px;\n"
"}\n"
""));

        verticalLayout->addWidget(m_listWidget);


        retranslateUi(ChatListWidget);

        QMetaObject::connectSlotsByName(ChatListWidget);
    } // setupUi

    void retranslateUi(QWidget *ChatListWidget)
    {
        ChatListWidget->setWindowTitle(QApplication::translate("ChatListWidget", "Form", nullptr));
    } // retranslateUi

};

namespace Ui {
    class ChatListWidget: public Ui_ChatListWidget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_CHATLISTWIDGET_H
