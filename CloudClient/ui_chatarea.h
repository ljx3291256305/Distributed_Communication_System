/********************************************************************************
** Form generated from reading UI file 'chatarea.ui'
**
** Created by: Qt User Interface Compiler version 5.12.8
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_CHATAREA_H
#define UI_CHATAREA_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QStackedWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_chatArea
{
public:
    QVBoxLayout *verticalLayout;
    QStackedWidget *stackedWidget;
    QWidget *page;
    QWidget *page_2;

    void setupUi(QWidget *chatArea)
    {
        if (chatArea->objectName().isEmpty())
            chatArea->setObjectName(QString::fromUtf8("chatArea"));
        chatArea->resize(477, 446);
        verticalLayout = new QVBoxLayout(chatArea);
        verticalLayout->setSpacing(0);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        verticalLayout->setContentsMargins(0, 0, 0, 0);
        stackedWidget = new QStackedWidget(chatArea);
        stackedWidget->setObjectName(QString::fromUtf8("stackedWidget"));
        page = new QWidget();
        page->setObjectName(QString::fromUtf8("page"));
        stackedWidget->addWidget(page);
        page_2 = new QWidget();
        page_2->setObjectName(QString::fromUtf8("page_2"));
        stackedWidget->addWidget(page_2);

        verticalLayout->addWidget(stackedWidget);


        retranslateUi(chatArea);

        QMetaObject::connectSlotsByName(chatArea);
    } // setupUi

    void retranslateUi(QWidget *chatArea)
    {
        chatArea->setWindowTitle(QApplication::translate("chatArea", "Form", nullptr));
    } // retranslateUi

};

namespace Ui {
    class chatArea: public Ui_chatArea {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_CHATAREA_H
