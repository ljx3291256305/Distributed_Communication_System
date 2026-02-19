/********************************************************************************
** Form generated from reading UI file 'chatscope.ui'
**
** Created by: Qt User Interface Compiler version 5.12.8
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_CHATSCOPE_H
#define UI_CHATSCOPE_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QStackedWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_chatScope
{
public:
    QVBoxLayout *verticalLayout;
    QStackedWidget *stackedWidget;

    void setupUi(QWidget *chatScope)
    {
        if (chatScope->objectName().isEmpty())
            chatScope->setObjectName(QString::fromUtf8("chatScope"));
        chatScope->resize(459, 418);
        verticalLayout = new QVBoxLayout(chatScope);
        verticalLayout->setSpacing(0);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        verticalLayout->setContentsMargins(0, 0, 0, 0);
        stackedWidget = new QStackedWidget(chatScope);
        stackedWidget->setObjectName(QString::fromUtf8("stackedWidget"));

        verticalLayout->addWidget(stackedWidget);


        retranslateUi(chatScope);

        QMetaObject::connectSlotsByName(chatScope);
    } // setupUi

    void retranslateUi(QWidget *chatScope)
    {
        chatScope->setWindowTitle(QApplication::translate("chatScope", "Form", nullptr));
    } // retranslateUi

};

namespace Ui {
    class chatScope: public Ui_chatScope {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_CHATSCOPE_H
