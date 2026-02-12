/********************************************************************************
** Form generated from reading UI file 'friendreqitem.ui'
**
** Created by: Qt User Interface Compiler version 5.12.8
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_FRIENDREQITEM_H
#define UI_FRIENDREQITEM_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_FriendReqItem
{
public:
    QHBoxLayout *horizontalLayout;
    QVBoxLayout *verticalLayout_2;
    QSpacerItem *verticalSpacer_2;
    QLabel *head_pic;
    QSpacerItem *verticalSpacer;
    QVBoxLayout *verticalLayout_3;
    QSpacerItem *verticalSpacer_4;
    QLabel *name;
    QSpacerItem *verticalSpacer_3;
    QSpacerItem *horizontalSpacer;
    QVBoxLayout *verticalLayout;
    QPushButton *agree_btn;
    QPushButton *refuse_btn;

    void setupUi(QWidget *FriendReqItem)
    {
        if (FriendReqItem->objectName().isEmpty())
            FriendReqItem->setObjectName(QString::fromUtf8("FriendReqItem"));
        FriendReqItem->resize(528, 78);
        FriendReqItem->setMinimumSize(QSize(0, 0));
        FriendReqItem->setMaximumSize(QSize(16777215, 16777215));
        horizontalLayout = new QHBoxLayout(FriendReqItem);
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        horizontalLayout->setContentsMargins(9, 0, 9, 0);
        verticalLayout_2 = new QVBoxLayout();
        verticalLayout_2->setObjectName(QString::fromUtf8("verticalLayout_2"));
        verticalSpacer_2 = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout_2->addItem(verticalSpacer_2);

        head_pic = new QLabel(FriendReqItem);
        head_pic->setObjectName(QString::fromUtf8("head_pic"));
        head_pic->setMinimumSize(QSize(60, 60));
        head_pic->setMaximumSize(QSize(60, 60));
        QFont font;
        font.setPointSize(16);
        head_pic->setFont(font);
        head_pic->setAlignment(Qt::AlignCenter);

        verticalLayout_2->addWidget(head_pic);

        verticalSpacer = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout_2->addItem(verticalSpacer);


        horizontalLayout->addLayout(verticalLayout_2);

        verticalLayout_3 = new QVBoxLayout();
        verticalLayout_3->setObjectName(QString::fromUtf8("verticalLayout_3"));
        verticalSpacer_4 = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout_3->addItem(verticalSpacer_4);

        name = new QLabel(FriendReqItem);
        name->setObjectName(QString::fromUtf8("name"));
        name->setMinimumSize(QSize(80, 30));
        name->setMaximumSize(QSize(16777215, 30));
        name->setAlignment(Qt::AlignCenter);

        verticalLayout_3->addWidget(name);

        verticalSpacer_3 = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout_3->addItem(verticalSpacer_3);


        horizontalLayout->addLayout(verticalLayout_3);

        horizontalSpacer = new QSpacerItem(263, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer);

        verticalLayout = new QVBoxLayout();
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        agree_btn = new QPushButton(FriendReqItem);
        agree_btn->setObjectName(QString::fromUtf8("agree_btn"));
        agree_btn->setMinimumSize(QSize(0, 35));
        agree_btn->setMaximumSize(QSize(16777211, 16777215));

        verticalLayout->addWidget(agree_btn);

        refuse_btn = new QPushButton(FriendReqItem);
        refuse_btn->setObjectName(QString::fromUtf8("refuse_btn"));
        refuse_btn->setMinimumSize(QSize(0, 35));

        verticalLayout->addWidget(refuse_btn);


        horizontalLayout->addLayout(verticalLayout);


        retranslateUi(FriendReqItem);

        QMetaObject::connectSlotsByName(FriendReqItem);
    } // setupUi

    void retranslateUi(QWidget *FriendReqItem)
    {
        FriendReqItem->setWindowTitle(QApplication::translate("FriendReqItem", "Form", nullptr));
        head_pic->setText(QApplication::translate("FriendReqItem", "\345\233\276\345\203\217", nullptr));
        name->setText(QApplication::translate("FriendReqItem", "\347\224\250\346\210\267\345\220\215", nullptr));
        agree_btn->setText(QApplication::translate("FriendReqItem", "\345\220\214\346\204\217", nullptr));
        refuse_btn->setText(QApplication::translate("FriendReqItem", "\346\213\222\347\273\235", nullptr));
    } // retranslateUi

};

namespace Ui {
    class FriendReqItem: public Ui_FriendReqItem {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_FRIENDREQITEM_H
