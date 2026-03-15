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
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_FriendItem
{
public:
    QVBoxLayout *verticalLayout;
    QHBoxLayout *horizontalLayout;
    QPushButton *HeadPic;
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
        HeadPic = new QPushButton(FriendItem);
        HeadPic->setObjectName(QString::fromUtf8("HeadPic"));
        HeadPic->setMinimumSize(QSize(60, 60));
        HeadPic->setMaximumSize(QSize(60, 60));
        HeadPic->setStyleSheet(QString::fromUtf8("/* \345\244\264\345\203\217\346\214\211\351\222\256\357\274\210QPushButton#HeadPicBtn\357\274\211\357\274\232\346\250\241\346\213\237\345\234\206\345\275\242\345\244\264\345\203\217\345\256\271\345\231\250 */\n"
"QPushButton#HeadPic {\n"
"    border: 2px solid #3498DB; /* \350\223\235\350\211\262\350\276\271\346\241\206\345\274\272\350\260\203\345\244\264\345\203\217\345\214\272 */\n"
"    border-radius: 30px;        /* \345\234\206\345\275\242\350\276\271\346\241\206\357\274\214\347\254\246\345\220\210\345\244\264\345\203\217\350\247\206\350\247\211\344\271\240\346\203\257 */\n"
"    padding: 2px;              /* \350\276\271\346\241\206\344\270\216\345\206\205\351\203\250\345\244\264\345\203\217\347\232\204\351\227\264\350\267\235 */\n"
"}"));

        horizontalLayout->addWidget(HeadPic);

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
        QFont font;
        font.setPointSize(10);
        font.setBold(true);
        font.setWeight(75);
        Name->setFont(font);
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
        QFont font1;
        font1.setItalic(true);
        status->setFont(font1);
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
        HeadPic->setText(QString());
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
