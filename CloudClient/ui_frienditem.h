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
#include <QtWidgets/QFrame>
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
    QFrame *line;
    QLabel *Sign;
    QSpacerItem *horizontalSpacer;

    void setupUi(QWidget *FriendItem)
    {
        if (FriendItem->objectName().isEmpty())
            FriendItem->setObjectName(QString::fromUtf8("FriendItem"));
        FriendItem->resize(547, 80);
        FriendItem->setMinimumSize(QSize(0, 80));
        FriendItem->setMaximumSize(QSize(16777215, 80));
        FriendItem->setStyleSheet(QString::fromUtf8("/* \350\201\224\347\263\273\344\272\272Widget\346\225\264\344\275\223\345\256\271\345\231\250 - \346\267\261\350\211\262\350\276\271\346\241\206+\346\265\205\347\201\260\345\206\205\351\203\250\346\240\270\345\277\203\346\240\267\345\274\217 */\n"
"#FriendItem {\n"
"    background-color: #F8F8F8; /* \346\265\205\347\201\260\350\211\262\345\206\205\351\203\250\350\203\214\346\231\257\357\274\214\345\271\262\345\207\200\346\237\224\345\222\214 */\n"
"    border: 3px solid #999999; /* \346\267\261\350\211\262\350\276\271\346\241\206\357\274\210#999\357\274\211\357\274\214\345\274\272\345\214\226\350\275\256\345\273\223\345\257\271\346\257\224 */\n"
"    border-radius: 6px; /* \351\200\202\345\272\246\345\234\206\350\247\222\357\274\214\345\271\263\350\241\241\347\241\254\346\234\227\346\204\237 */\n"
"    padding: 10px 12px; /* \345\206\205\350\276\271\350\267\235\357\274\214\351\201\277\345\205\215\345\206\205\345\256\271\350\264\264\350\276\271 */\n"
"    transition: all 0.2s ease; /* \345\271\263\346\273\221\350"
                        "\277\207\346\270\241\357\274\214\344\272\244\344\272\222\346\233\264\350\207\252\347\204\266 */\n"
"}\n"
"\n"
"/* \351\274\240\346\240\207\346\202\254\346\265\256\346\227\266 - \345\274\272\345\214\226\350\275\256\345\273\223\345\222\214\344\272\244\344\272\222\345\217\215\351\246\210 */\n"
"#FriendItem:hover {\n"
"    background-color: #F0F0F0; /* \345\206\205\351\203\250\350\203\214\346\231\257\345\212\240\346\267\261\357\274\214\347\252\201\345\207\272\347\212\266\346\200\201 */\n"
"    border-color: #666666; /* \350\276\271\346\241\206\350\277\233\344\270\200\346\255\245\345\212\240\346\267\261\357\274\210#666\357\274\211\357\274\214\350\275\256\345\273\223\346\233\264\351\206\222\347\233\256 */\n"
"    box-shadow: 0 2px 6px rgba(0, 0, 0, 0.1); /* \350\275\273\345\276\256\351\230\264\345\275\261\357\274\214\345\242\236\345\274\272\347\253\213\344\275\223\345\261\202\346\254\241 */\n"
"    cursor: pointer; /* \346\211\213\345\236\213\346\214\207\351\222\210\357\274\214\346\217\220\347\244\272\345\217\257\344"
                        "\272\244\344\272\222 */\n"
"}\n"
"/* \345\247\223\345\220\215\346\240\207\347\255\276 - \344\273\205\350\256\276\347\275\256\350\203\214\346\231\257\351\200\217\346\230\216 */\n"
"QLabel {\n"
"    background: transparent;\n"
"}"));
        verticalLayout = new QVBoxLayout(FriendItem);
        verticalLayout->setSpacing(0);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        verticalLayout->setContentsMargins(0, 0, 0, 0);
        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setSpacing(6);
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

        line = new QFrame(FriendItem);
        line->setObjectName(QString::fromUtf8("line"));
        line->setFrameShape(QFrame::VLine);
        line->setFrameShadow(QFrame::Sunken);

        horizontalLayout_2->addWidget(line);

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
        status->setText(QApplication::translate("FriendItem", "\347\255\276\345\220\215", nullptr));
        Sign->setText(QApplication::translate("FriendItem", "\344\275\240\345\245\275\344\270\226\347\225\214", nullptr));
    } // retranslateUi

};

namespace Ui {
    class FriendItem: public Ui_FriendItem {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_FRIENDITEM_H
