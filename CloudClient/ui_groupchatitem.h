/********************************************************************************
** Form generated from reading UI file 'groupchatitem.ui'
**
** Created by: Qt User Interface Compiler version 5.12.8
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_GROUPCHATITEM_H
#define UI_GROUPCHATITEM_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_GroupChatItem
{
public:
    QHBoxLayout *horizontalLayout;
    QPushButton *HeadPic;
    QVBoxLayout *verticalLayout;
    QSpacerItem *verticalSpacer_2;
    QLabel *name;
    QSpacerItem *verticalSpacer;
    QLabel *now_info;
    QSpacerItem *horizontalSpacer;
    QVBoxLayout *verticalLayout_2;
    QSpacerItem *verticalSpacer_4;
    QLabel *time;
    QSpacerItem *verticalSpacer_3;
    QHBoxLayout *horizontalLayout_2;
    QSpacerItem *horizontalSpacer_2;
    QLabel *notify;

    void setupUi(QWidget *GroupChatItem)
    {
        if (GroupChatItem->objectName().isEmpty())
            GroupChatItem->setObjectName(QString::fromUtf8("GroupChatItem"));
        GroupChatItem->resize(691, 88);
        GroupChatItem->setMinimumSize(QSize(0, 88));
        GroupChatItem->setMaximumSize(QSize(16777215, 88));
        GroupChatItem->setStyleSheet(QString::fromUtf8("/* \350\201\224\347\263\273\344\272\272Widget\346\225\264\344\275\223\345\256\271\345\231\250 - \346\267\261\350\211\262\350\276\271\346\241\206+\346\265\205\347\201\260\345\206\205\351\203\250\346\240\270\345\277\203\346\240\267\345\274\217 */\n"
"#GroupChatItem {\n"
"    background-color: #F8F8F8; /* \346\265\205\347\201\260\350\211\262\345\206\205\351\203\250\350\203\214\346\231\257\357\274\214\345\271\262\345\207\200\346\237\224\345\222\214 */\n"
"    border: 3px solid #999999; /* \346\267\261\350\211\262\350\276\271\346\241\206\357\274\210#999\357\274\211\357\274\214\345\274\272\345\214\226\350\275\256\345\273\223\345\257\271\346\257\224 */\n"
"    border-radius: 6px; /* \351\200\202\345\272\246\345\234\206\350\247\222\357\274\214\345\271\263\350\241\241\347\241\254\346\234\227\346\204\237 */\n"
"    padding: 10px 12px; /* \345\206\205\350\276\271\350\267\235\357\274\214\351\201\277\345\205\215\345\206\205\345\256\271\350\264\264\350\276\271 */\n"
"    transition: all 0.2s ease; /* \345\271\263\346\273\221"
                        "\350\277\207\346\270\241\357\274\214\344\272\244\344\272\222\346\233\264\350\207\252\347\204\266 */\n"
"}\n"
"\n"
"/* \351\274\240\346\240\207\346\202\254\346\265\256\346\227\266 - \345\274\272\345\214\226\350\275\256\345\273\223\345\222\214\344\272\244\344\272\222\345\217\215\351\246\210 */\n"
"#GroupChatItem:hover {\n"
"    background-color: #F0F0F0; /* \345\206\205\351\203\250\350\203\214\346\231\257\345\212\240\346\267\261\357\274\214\347\252\201\345\207\272\347\212\266\346\200\201 */\n"
"    border-color: #666666; /* \350\276\271\346\241\206\350\277\233\344\270\200\346\255\245\345\212\240\346\267\261\357\274\210#666\357\274\211\357\274\214\350\275\256\345\273\223\346\233\264\351\206\222\347\233\256 */\n"
"    box-shadow: 0 2px 6px rgba(0, 0, 0, 0.1); /* \350\275\273\345\276\256\351\230\264\345\275\261\357\274\214\345\242\236\345\274\272\347\253\213\344\275\223\345\261\202\346\254\241 */\n"
"    cursor: pointer; /* \346\211\213\345\236\213\346\214\207\351\222\210\357\274\214\346\217\220\347\244\272\345\217"
                        "\257\344\272\244\344\272\222 */\n"
"}\n"
"/* \345\247\223\345\220\215\346\240\207\347\255\276 - \344\273\205\350\256\276\347\275\256\350\203\214\346\231\257\351\200\217\346\230\216 */\n"
"QLabel {\n"
"    background: transparent;\n"
"}"));
        horizontalLayout = new QHBoxLayout(GroupChatItem);
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        HeadPic = new QPushButton(GroupChatItem);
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

        verticalLayout = new QVBoxLayout();
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        verticalLayout->setContentsMargins(0, -1, -1, 0);
        verticalSpacer_2 = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout->addItem(verticalSpacer_2);

        name = new QLabel(GroupChatItem);
        name->setObjectName(QString::fromUtf8("name"));
        name->setMinimumSize(QSize(150, 30));
        name->setMaximumSize(QSize(16777215, 30));
        QFont font;
        font.setFamily(QString::fromUtf8("Arial Rounded MT Bold"));
        font.setPointSize(13);
        font.setBold(false);
        font.setWeight(50);
        name->setFont(font);

        verticalLayout->addWidget(name);

        verticalSpacer = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout->addItem(verticalSpacer);

        now_info = new QLabel(GroupChatItem);
        now_info->setObjectName(QString::fromUtf8("now_info"));
        now_info->setMinimumSize(QSize(0, 20));
        now_info->setMaximumSize(QSize(16777215, 20));
        QFont font1;
        font1.setUnderline(false);
        font1.setStrikeOut(false);
        now_info->setFont(font1);

        verticalLayout->addWidget(now_info);


        horizontalLayout->addLayout(verticalLayout);

        horizontalSpacer = new QSpacerItem(0, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer);

        verticalLayout_2 = new QVBoxLayout();
        verticalLayout_2->setObjectName(QString::fromUtf8("verticalLayout_2"));
        verticalLayout_2->setContentsMargins(0, 0, 0, -1);
        verticalSpacer_4 = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout_2->addItem(verticalSpacer_4);

        time = new QLabel(GroupChatItem);
        time->setObjectName(QString::fromUtf8("time"));
        time->setMinimumSize(QSize(100, 20));
        time->setMaximumSize(QSize(16777215, 20));
        QFont font2;
        font2.setItalic(true);
        time->setFont(font2);
        time->setAlignment(Qt::AlignCenter);

        verticalLayout_2->addWidget(time);

        verticalSpacer_3 = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout_2->addItem(verticalSpacer_3);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        horizontalSpacer_2 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_2->addItem(horizontalSpacer_2);

        notify = new QLabel(GroupChatItem);
        notify->setObjectName(QString::fromUtf8("notify"));
        notify->setMinimumSize(QSize(20, 0));
        notify->setMaximumSize(QSize(20, 20));
        notify->setStyleSheet(QString::fromUtf8("QLabel {\n"
"            background-color: #ff3b30; /* \344\272\256\347\272\242\350\211\262 */\n"
"            border-radius: 10px; /* \346\255\243\345\234\206\345\275\242 */\n"
"            border: 2px solid white; /* \347\231\275\350\211\262\350\276\271\346\241\206 */\n"
"            \n"
"        }"));
        notify->setAlignment(Qt::AlignCenter);

        horizontalLayout_2->addWidget(notify);


        verticalLayout_2->addLayout(horizontalLayout_2);


        horizontalLayout->addLayout(verticalLayout_2);


        retranslateUi(GroupChatItem);

        QMetaObject::connectSlotsByName(GroupChatItem);
    } // setupUi

    void retranslateUi(QWidget *GroupChatItem)
    {
        GroupChatItem->setWindowTitle(QApplication::translate("GroupChatItem", "Form", nullptr));
        HeadPic->setText(QString());
        name->setText(QApplication::translate("GroupChatItem", "\345\220\215\345\255\227", nullptr));
        now_info->setText(QApplication::translate("GroupChatItem", "\344\277\241\346\201\257:", nullptr));
        time->setText(QApplication::translate("GroupChatItem", "2025/10/27", nullptr));
        notify->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class GroupChatItem: public Ui_GroupChatItem {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_GROUPCHATITEM_H
