/********************************************************************************
** Form generated from reading UI file 'chatwidget.ui'
**
** Created by: Qt User Interface Compiler version 5.12.8
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_CHATWIDGET_H
#define UI_CHATWIDGET_H

#include <InnerWorkComponent\chattophead.h>
#include <InnerWorkComponent\chatview.h>
#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QFrame>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_ChatWidget
{
public:
    QHBoxLayout *horizontalLayout;
    QWidget *ChatWidget_2;
    QVBoxLayout *verticalLayout_2;
    ChatTopHead *ChatTop;
    QFrame *line_2;
    ChatView *ChatMid;
    QFrame *line;
    QWidget *ChatLow;
    QVBoxLayout *verticalLayout_4;
    QWidget *ChatLowTop;
    QTextEdit *ChatEdit;
    QHBoxLayout *horizontalLayout_3;
    QSpacerItem *horizontalSpacer_3;
    QPushButton *ChatSendBtn;

    void setupUi(QWidget *ChatWidget)
    {
        if (ChatWidget->objectName().isEmpty())
            ChatWidget->setObjectName(QString::fromUtf8("ChatWidget"));
        ChatWidget->resize(467, 488);
        horizontalLayout = new QHBoxLayout(ChatWidget);
        horizontalLayout->setSpacing(0);
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        horizontalLayout->setContentsMargins(0, 0, 0, 0);
        ChatWidget_2 = new QWidget(ChatWidget);
        ChatWidget_2->setObjectName(QString::fromUtf8("ChatWidget_2"));
        ChatWidget_2->setMinimumSize(QSize(350, 0));
        verticalLayout_2 = new QVBoxLayout(ChatWidget_2);
        verticalLayout_2->setSpacing(0);
        verticalLayout_2->setObjectName(QString::fromUtf8("verticalLayout_2"));
        verticalLayout_2->setContentsMargins(0, 0, 0, 0);
        ChatTop = new ChatTopHead(ChatWidget_2);
        ChatTop->setObjectName(QString::fromUtf8("ChatTop"));
        ChatTop->setMinimumSize(QSize(0, 60));
        ChatTop->setMaximumSize(QSize(16777215, 60));

        verticalLayout_2->addWidget(ChatTop);

        line_2 = new QFrame(ChatWidget_2);
        line_2->setObjectName(QString::fromUtf8("line_2"));
        line_2->setFrameShape(QFrame::HLine);
        line_2->setFrameShadow(QFrame::Sunken);

        verticalLayout_2->addWidget(line_2);

        ChatMid = new ChatView(ChatWidget_2);
        ChatMid->setObjectName(QString::fromUtf8("ChatMid"));

        verticalLayout_2->addWidget(ChatMid);

        line = new QFrame(ChatWidget_2);
        line->setObjectName(QString::fromUtf8("line"));
        line->setFrameShape(QFrame::HLine);
        line->setFrameShadow(QFrame::Sunken);

        verticalLayout_2->addWidget(line);

        ChatLow = new QWidget(ChatWidget_2);
        ChatLow->setObjectName(QString::fromUtf8("ChatLow"));
        ChatLow->setMaximumSize(QSize(16777215, 200));
        verticalLayout_4 = new QVBoxLayout(ChatLow);
        verticalLayout_4->setSpacing(0);
        verticalLayout_4->setObjectName(QString::fromUtf8("verticalLayout_4"));
        verticalLayout_4->setContentsMargins(0, 0, 10, 6);
        ChatLowTop = new QWidget(ChatLow);
        ChatLowTop->setObjectName(QString::fromUtf8("ChatLowTop"));
        ChatLowTop->setMinimumSize(QSize(0, 25));
        ChatLowTop->setMaximumSize(QSize(16777215, 45));

        verticalLayout_4->addWidget(ChatLowTop);

        ChatEdit = new QTextEdit(ChatLow);
        ChatEdit->setObjectName(QString::fromUtf8("ChatEdit"));

        verticalLayout_4->addWidget(ChatEdit);

        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setObjectName(QString::fromUtf8("horizontalLayout_3"));
        horizontalSpacer_3 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_3->addItem(horizontalSpacer_3);

        ChatSendBtn = new QPushButton(ChatLow);
        ChatSendBtn->setObjectName(QString::fromUtf8("ChatSendBtn"));

        horizontalLayout_3->addWidget(ChatSendBtn);


        verticalLayout_4->addLayout(horizontalLayout_3);


        verticalLayout_2->addWidget(ChatLow);


        horizontalLayout->addWidget(ChatWidget_2);


        retranslateUi(ChatWidget);

        QMetaObject::connectSlotsByName(ChatWidget);
    } // setupUi

    void retranslateUi(QWidget *ChatWidget)
    {
        ChatWidget->setWindowTitle(QApplication::translate("ChatWidget", "Form", nullptr));
        ChatSendBtn->setText(QApplication::translate("ChatWidget", "\345\217\221\351\200\201", nullptr));
    } // retranslateUi

};

namespace Ui {
    class ChatWidget: public Ui_ChatWidget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_CHATWIDGET_H
