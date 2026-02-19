/********************************************************************************
** Form generated from reading UI file 'frienditem.ui'
**
** Created by: Qt User Interface Compiler version 5.12.8
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_FRIENDITEM_H
#define UI_FRIENDITEM_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_FriendItem
{
public:
    QVBoxLayout *verticalLayout;
    QHBoxLayout *horizontalLayout;
    QLabel *Headpic;
    QVBoxLayout *verticalLayout_2;
    QSpacerItem *verticalSpacer;
    QLabel *Name;
    QSpacerItem *verticalSpacer_2;
    QHBoxLayout *horizontalLayout_2;
    QLabel *status;
    QLabel *Sign;
    QSpacerItem *horizontalSpacer;

    void setupUi(QWidget *FriendItem)
    {
        if (FriendItem->objectName().isEmpty())
            FriendItem->setObjectName(QString::fromUtf8("FriendItem"));
        FriendItem->resize(547, 80);
        FriendItem->setMinimumSize(QSize(0, 80));
        FriendItem->setMaximumSize(QSize(16777215, 80));
        FriendItem->setStyleSheet(QString::fromUtf8(""));
        verticalLayout = new QVBoxLayout(FriendItem);
        verticalLayout->setSpacing(0);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        verticalLayout->setContentsMargins(0, 0, 0, 0);
        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setSpacing(16);
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        horizontalLayout->setContentsMargins(10, -1, -1, -1);
        Headpic = new QLabel(FriendItem);
        Headpic->setObjectName(QString::fromUtf8("Headpic"));
        Headpic->setMinimumSize(QSize(55, 55));
        Headpic->setMaximumSize(QSize(55, 55));
        Headpic->setSizeIncrement(QSize(0, 0));
        QFont font;
        font.setPointSize(13);
        Headpic->setFont(font);
        Headpic->setPixmap(QPixmap(QString::fromUtf8(":/pic/default_head_pic.png")));
        Headpic->setScaledContents(true);
        Headpic->setAlignment(Qt::AlignCenter);

        horizontalLayout->addWidget(Headpic);

        verticalLayout_2 = new QVBoxLayout();
        verticalLayout_2->setSpacing(0);
        verticalLayout_2->setObjectName(QString::fromUtf8("verticalLayout_2"));
        verticalLayout_2->setContentsMargins(0, -1, -1, -1);
        verticalSpacer = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout_2->addItem(verticalSpacer);

        Name = new QLabel(FriendItem);
        Name->setObjectName(QString::fromUtf8("Name"));
        Name->setMinimumSize(QSize(0, 30));
        Name->setMaximumSize(QSize(16777215, 30));
        QFont font1;
        font1.setPointSize(10);
        font1.setBold(true);
        font1.setWeight(75);
        Name->setFont(font1);
        Name->setAlignment(Qt::AlignCenter);
        Name->setIndent(0);

        verticalLayout_2->addWidget(Name);

        verticalSpacer_2 = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout_2->addItem(verticalSpacer_2);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        status = new QLabel(FriendItem);
        status->setObjectName(QString::fromUtf8("status"));
        status->setMinimumSize(QSize(55, 25));
        status->setMaximumSize(QSize(16777215, 25));
        QFont font2;
        font2.setItalic(true);
        status->setFont(font2);
        status->setAlignment(Qt::AlignCenter);

        horizontalLayout_2->addWidget(status);

        Sign = new QLabel(FriendItem);
        Sign->setObjectName(QString::fromUtf8("Sign"));
        Sign->setMinimumSize(QSize(0, 25));
        Sign->setMaximumSize(QSize(16777215, 25));
        Sign->setAlignment(Qt::AlignCenter);

        horizontalLayout_2->addWidget(Sign);


        verticalLayout_2->addLayout(horizontalLayout_2);


        horizontalLayout->addLayout(verticalLayout_2);

        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer);


        verticalLayout->addLayout(horizontalLayout);


        retranslateUi(FriendItem);

        QMetaObject::connectSlotsByName(FriendItem);
    } // setupUi

    void retranslateUi(QWidget *FriendItem)
    {
        FriendItem->setWindowTitle(QApplication::translate("FriendItem", "Form", nullptr));
        Headpic->setText(QString());
        Name->setText(QApplication::translate("FriendItem", "\345\220\215\347\247\260", nullptr));
        status->setText(QApplication::translate("FriendItem", "\347\255\276\345\220\215:", nullptr));
        Sign->setText(QApplication::translate("FriendItem", "\344\275\240\345\245\275\344\270\226\347\225\214", nullptr));
    } // retranslateUi

};

namespace Ui {
    class FriendItem: public Ui_FriendItem {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_FRIENDITEM_H
