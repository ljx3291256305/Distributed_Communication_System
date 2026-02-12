/********************************************************************************
** Form generated from reading UI file 'chattophead.ui'
**
** Created by: Qt User Interface Compiler version 5.12.8
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_CHATTOPHEAD_H
#define UI_CHATTOPHEAD_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_ChatTopHead
{
public:
    QVBoxLayout *verticalLayout;
    QHBoxLayout *horizontalLayout;
    QLabel *name;
    QSpacerItem *horizontalSpacer;
    QPushButton *ETC1;
    QPushButton *ETC2;
    QWidget *widget;

    void setupUi(QWidget *ChatTopHead)
    {
        if (ChatTopHead->objectName().isEmpty())
            ChatTopHead->setObjectName(QString::fromUtf8("ChatTopHead"));
        ChatTopHead->resize(667, 60);
        ChatTopHead->setMinimumSize(QSize(0, 60));
        ChatTopHead->setMaximumSize(QSize(16777215, 60));
        verticalLayout = new QVBoxLayout(ChatTopHead);
        verticalLayout->setSpacing(1);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        verticalLayout->setContentsMargins(1, 1, 1, 1);
        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        name = new QLabel(ChatTopHead);
        name->setObjectName(QString::fromUtf8("name"));
        name->setMinimumSize(QSize(100, 0));
        QFont font;
        font.setPointSize(17);
        name->setFont(font);
        name->setAlignment(Qt::AlignCenter);

        horizontalLayout->addWidget(name);

        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer);

        ETC1 = new QPushButton(ChatTopHead);
        ETC1->setObjectName(QString::fromUtf8("ETC1"));
        ETC1->setMinimumSize(QSize(40, 40));
        ETC1->setMaximumSize(QSize(40, 40));

        horizontalLayout->addWidget(ETC1);

        ETC2 = new QPushButton(ChatTopHead);
        ETC2->setObjectName(QString::fromUtf8("ETC2"));
        ETC2->setMinimumSize(QSize(40, 40));
        ETC2->setMaximumSize(QSize(40, 40));

        horizontalLayout->addWidget(ETC2);

        widget = new QWidget(ChatTopHead);
        widget->setObjectName(QString::fromUtf8("widget"));
        widget->setMinimumSize(QSize(20, 0));
        widget->setMaximumSize(QSize(20, 16777215));

        horizontalLayout->addWidget(widget);


        verticalLayout->addLayout(horizontalLayout);


        retranslateUi(ChatTopHead);

        QMetaObject::connectSlotsByName(ChatTopHead);
    } // setupUi

    void retranslateUi(QWidget *ChatTopHead)
    {
        ChatTopHead->setWindowTitle(QApplication::translate("ChatTopHead", "Form", nullptr));
        name->setText(QApplication::translate("ChatTopHead", "\346\230\265\347\247\260", nullptr));
        ETC1->setText(QApplication::translate("ChatTopHead", "\347\224\265\350\257\235", nullptr));
        ETC2->setText(QApplication::translate("ChatTopHead", "\350\247\206\351\242\221", nullptr));
    } // retranslateUi

};

namespace Ui {
    class ChatTopHead: public Ui_ChatTopHead {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_CHATTOPHEAD_H
