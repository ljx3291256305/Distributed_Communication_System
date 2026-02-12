/********************************************************************************
** Form generated from reading UI file 'friendorgroupitem.ui'
**
** Created by: Qt User Interface Compiler version 5.12.8
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_FRIENDORGROUPITEM_H
#define UI_FRIENDORGROUPITEM_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_FriendOrGroupItem
{
public:
    QHBoxLayout *horizontalLayout_2;
    QVBoxLayout *verticalLayout;
    QHBoxLayout *horizontalLayout;
    QLabel *HeadImage;
    QSpacerItem *horizontalSpacer_2;
    QLabel *UserName;
    QSpacerItem *horizontalSpacer_3;
    QSpacerItem *verticalSpacer;
    QLabel *Infolabel;
    QSpacerItem *horizontalSpacer;
    QVBoxLayout *verticalLayout_2;
    QSpacerItem *verticalSpacer_2;
    QPushButton *AgreeBtn;
    QPushButton *RefuseBtn;
    QSpacerItem *verticalSpacer_3;

    void setupUi(QWidget *FriendOrGroupItem)
    {
        if (FriendOrGroupItem->objectName().isEmpty())
            FriendOrGroupItem->setObjectName(QString::fromUtf8("FriendOrGroupItem"));
        FriendOrGroupItem->resize(573, 108);
        FriendOrGroupItem->setStyleSheet(QString::fromUtf8("background-color:rgb(255, 255, 255);\n"
""));
        horizontalLayout_2 = new QHBoxLayout(FriendOrGroupItem);
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        verticalLayout = new QVBoxLayout();
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        HeadImage = new QLabel(FriendOrGroupItem);
        HeadImage->setObjectName(QString::fromUtf8("HeadImage"));
        HeadImage->setMinimumSize(QSize(50, 50));
        HeadImage->setMaximumSize(QSize(50, 50));
        HeadImage->setAlignment(Qt::AlignCenter);

        horizontalLayout->addWidget(HeadImage);

        horizontalSpacer_2 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer_2);

        UserName = new QLabel(FriendOrGroupItem);
        UserName->setObjectName(QString::fromUtf8("UserName"));
        UserName->setMinimumSize(QSize(300, 0));
        QFont font;
        font.setPointSize(13);
        UserName->setFont(font);
        UserName->setAlignment(Qt::AlignCenter);

        horizontalLayout->addWidget(UserName);

        horizontalSpacer_3 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer_3);


        verticalLayout->addLayout(horizontalLayout);

        verticalSpacer = new QSpacerItem(20, 0, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout->addItem(verticalSpacer);

        Infolabel = new QLabel(FriendOrGroupItem);
        Infolabel->setObjectName(QString::fromUtf8("Infolabel"));
        Infolabel->setMinimumSize(QSize(0, 20));
        Infolabel->setBaseSize(QSize(53, 0));

        verticalLayout->addWidget(Infolabel);


        horizontalLayout_2->addLayout(verticalLayout);

        horizontalSpacer = new QSpacerItem(98, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_2->addItem(horizontalSpacer);

        verticalLayout_2 = new QVBoxLayout();
        verticalLayout_2->setObjectName(QString::fromUtf8("verticalLayout_2"));
        verticalSpacer_2 = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout_2->addItem(verticalSpacer_2);

        AgreeBtn = new QPushButton(FriendOrGroupItem);
        AgreeBtn->setObjectName(QString::fromUtf8("AgreeBtn"));
        AgreeBtn->setMinimumSize(QSize(0, 25));
        AgreeBtn->setMaximumSize(QSize(16777215, 25));

        verticalLayout_2->addWidget(AgreeBtn);

        RefuseBtn = new QPushButton(FriendOrGroupItem);
        RefuseBtn->setObjectName(QString::fromUtf8("RefuseBtn"));
        RefuseBtn->setMinimumSize(QSize(0, 25));
        RefuseBtn->setMaximumSize(QSize(16777215, 25));

        verticalLayout_2->addWidget(RefuseBtn);

        verticalSpacer_3 = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout_2->addItem(verticalSpacer_3);


        horizontalLayout_2->addLayout(verticalLayout_2);


        retranslateUi(FriendOrGroupItem);

        QMetaObject::connectSlotsByName(FriendOrGroupItem);
    } // setupUi

    void retranslateUi(QWidget *FriendOrGroupItem)
    {
        FriendOrGroupItem->setWindowTitle(QApplication::translate("FriendOrGroupItem", "Form", nullptr));
        HeadImage->setText(QApplication::translate("FriendOrGroupItem", "\345\244\264\345\203\217", nullptr));
        UserName->setText(QApplication::translate("FriendOrGroupItem", "UserName", nullptr));
        Infolabel->setText(QApplication::translate("FriendOrGroupItem", "info\357\274\232", nullptr));
        AgreeBtn->setText(QApplication::translate("FriendOrGroupItem", "\345\220\214\346\204\217", nullptr));
        RefuseBtn->setText(QApplication::translate("FriendOrGroupItem", "\346\213\222\347\273\235", nullptr));
    } // retranslateUi

};

namespace Ui {
    class FriendOrGroupItem: public Ui_FriendOrGroupItem {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_FRIENDORGROUPITEM_H
