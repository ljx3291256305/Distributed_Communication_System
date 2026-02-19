/********************************************************************************
** Form generated from reading UI file 'friendmassager.ui'
**
** Created by: Qt User Interface Compiler version 5.12.8
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_FRIENDMASSAGER_H
#define UI_FRIENDMASSAGER_H

#include <OtherWidget/mytreewidget.h>
#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStackedWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_FriendMassager
{
public:
    QVBoxLayout *verticalLayout_2;
    QWidget *topw;
    QHBoxLayout *horizontalLayout_3;
    QPushButton *FriendMassageBtn;
    QWidget *midw;
    QVBoxLayout *verticalLayout_4;
    QPushButton *FriendInformBtn;
    QPushButton *GroupInformBtn;
    QWidget *loww;
    QVBoxLayout *verticalLayout;
    QWidget *tabContainer;
    QHBoxLayout *horizontalLayout;
    QPushButton *friBtn;
    QPushButton *groBtn;
    QStackedWidget *stackedWidget;
    MyTreeWidget *fri;
    MyTreeWidget *gro;

    void setupUi(QWidget *FriendMassager)
    {
        if (FriendMassager->objectName().isEmpty())
            FriendMassager->setObjectName(QString::fromUtf8("FriendMassager"));
        FriendMassager->resize(434, 685);
        FriendMassager->setStyleSheet(QString::fromUtf8(""));
        verticalLayout_2 = new QVBoxLayout(FriendMassager);
        verticalLayout_2->setSpacing(0);
        verticalLayout_2->setObjectName(QString::fromUtf8("verticalLayout_2"));
        verticalLayout_2->setContentsMargins(0, 0, 0, 0);
        topw = new QWidget(FriendMassager);
        topw->setObjectName(QString::fromUtf8("topw"));
        topw->setStyleSheet(QString::fromUtf8("/* \344\270\273\345\256\271\345\231\250 QWidget \346\240\267\345\274\217\357\274\210\346\267\273\345\212\240\344\270\212\350\276\271\347\272\277\357\274\211 */\n"
"QWidget#topw {\n"
"    background-color: #F5F5F5; /* \346\265\205\347\201\260\350\211\262\350\203\214\346\231\257\357\274\214\344\270\216\346\210\252\345\233\276\344\270\200\350\207\264 */\n"
"    border: none;               /* \346\270\205\347\251\272\351\273\230\350\256\244\350\276\271\346\241\206 */\n"
"    border-top: 1px solid #E0E0E0; /* \346\265\205\347\201\260\350\211\262\344\270\212\350\276\271\347\272\277\357\274\214\345\222\214\345\210\206\345\211\262\347\272\277\351\243\216\346\240\274\347\273\237\344\270\200 */\n"
"    padding: 0;                 /* \346\227\240\345\206\205\350\276\271\350\267\235 */\n"
"}\n"
""));
        horizontalLayout_3 = new QHBoxLayout(topw);
        horizontalLayout_3->setObjectName(QString::fromUtf8("horizontalLayout_3"));
        horizontalLayout_3->setContentsMargins(15, -1, 15, -1);
        FriendMassageBtn = new QPushButton(topw);
        FriendMassageBtn->setObjectName(QString::fromUtf8("FriendMassageBtn"));
        FriendMassageBtn->setMinimumSize(QSize(0, 54));
        QFont font;
        font.setPointSize(12);
        font.setBold(true);
        font.setWeight(75);
        FriendMassageBtn->setFont(font);
        FriendMassageBtn->setStyleSheet(QString::fromUtf8("/* \345\245\275\345\217\213\347\256\241\347\220\206\345\231\250\346\214\211\351\222\256\346\240\267\345\274\217 */\n"
"QPushButton#FriendMassageBtn {\n"
"    padding: 0 17px;\n"
"\n"
"    /* \345\234\206\350\247\222\344\270\216\350\276\271\346\241\206 */\n"
"    border: 1px solid #D1D5DB;  /* \346\265\205\347\201\260\350\211\262\350\276\271\346\241\206\357\274\214\346\216\245\350\277\221\346\210\252\345\233\276\346\225\210\346\236\234 */\n"
"    border-radius: 18px;         /* \351\253\230\345\272\246\347\232\204\344\270\200\345\215\212\357\274\214\345\275\242\346\210\220\345\256\214\347\276\216\345\234\206\350\247\222 */\n"
"\n"
"    /* \350\203\214\346\231\257\344\270\216\346\226\207\345\255\227 */\n"
"    background-color: #ffffff;\n"
"\n"
"    /* \345\233\276\346\240\207\344\270\216\346\226\207\345\255\227\351\227\264\350\267\235 */\n"
"    spacing: 8px; /* \345\233\276\346\240\207\345\222\214\346\226\207\345\255\227\344\271\213\351\227\264\347\232\204\350\267\235\347\246\273 */\n"
"\n"
"    /* \350\277\207"
                        "\346\270\241\345\212\250\347\224\273 */\n"
"    transition: all 0.2s ease;\n"
"}\n"
"\n"
"/* \351\274\240\346\240\207\346\202\254\345\201\234\346\225\210\346\236\234 */\n"
"QPushButton#FriendMassageBtn:hover {\n"
"    background-color: #f5f5f5;\n"
"    border-color: #b0b0b0;\n"
"}\n"
"\n"
"/* \351\274\240\346\240\207\346\214\211\344\270\213\346\225\210\346\236\234 */\n"
"QPushButton#FriendMassageBtn:pressed {\n"
"    background-color: #e8e8e8;\n"
"    border-color: #999999;\n"
"}\n"
"\n"
"/* \347\246\201\347\224\250\347\212\266\346\200\201 */\n"
"QPushButton#FriendMassageBtn:disabled {\n"
"    background-color: #f0f0f0;\n"
"    color: #999999;\n"
"    border-color: #d0d0d0;\n"
"}"));
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/Pic_icon/friendMgr.svg"), QSize(), QIcon::Normal, QIcon::Off);
        FriendMassageBtn->setIcon(icon);
        FriendMassageBtn->setIconSize(QSize(20, 20));

        horizontalLayout_3->addWidget(FriendMassageBtn);


        verticalLayout_2->addWidget(topw);

        midw = new QWidget(FriendMassager);
        midw->setObjectName(QString::fromUtf8("midw"));
        midw->setStyleSheet(QString::fromUtf8("/* \344\270\273\345\256\271\345\231\250 QWidget \346\240\267\345\274\217\357\274\210\346\267\273\345\212\240\344\270\212\350\276\271\347\272\277\357\274\211 */\n"
"QWidget#midw {\n"
"    background-color: #F5F5F5; /* \346\265\205\347\201\260\350\211\262\350\203\214\346\231\257\357\274\214\344\270\216\346\210\252\345\233\276\344\270\200\350\207\264 */\n"
"    border: none;               /* \346\270\205\347\251\272\351\273\230\350\256\244\350\276\271\346\241\206 */\346\240\274\347\273\237\344\270\200 */\n"
"    padding: 0;                 /* \346\227\240\345\206\205\350\276\271\350\267\235 */\n"
"}\n"
""));
        verticalLayout_4 = new QVBoxLayout(midw);
        verticalLayout_4->setSpacing(0);
        verticalLayout_4->setObjectName(QString::fromUtf8("verticalLayout_4"));
        verticalLayout_4->setContentsMargins(0, 0, 0, 0);
        FriendInformBtn = new QPushButton(midw);
        FriendInformBtn->setObjectName(QString::fromUtf8("FriendInformBtn"));
        FriendInformBtn->setMinimumSize(QSize(0, 50));
        QFont font1;
        font1.setPointSize(11);
        font1.setBold(true);
        font1.setWeight(75);
        FriendInformBtn->setFont(font1);
#ifndef QT_NO_TOOLTIP
        FriendInformBtn->setToolTip(QString::fromUtf8(""));
#endif // QT_NO_TOOLTIP
        FriendInformBtn->setLayoutDirection(Qt::RightToLeft);
        FriendInformBtn->setStyleSheet(QString::fromUtf8("/* \345\216\237\346\234\211\346\240\267\345\274\217\345\256\214\345\205\250\344\277\235\347\225\231 */\n"
"QPushButton#FriendInformBtn {\n"
"    background-color: #F5F5F5; /* \346\265\205\347\201\260\350\211\262\350\203\214\346\231\257\357\274\214\344\270\216\346\210\252\345\233\276\344\270\200\350\207\264 */\n"
"    border: none;               /* \346\270\205\347\251\272\351\273\230\350\256\244\350\276\271\346\241\206 */\n"
"    padding: 0;                 /* \346\227\240\345\206\205\350\276\271\350\267\235 */\n"
"}\n"
"\n"
"/* \351\200\211\344\270\255+\346\202\254\345\201\234\346\225\210\346\236\234\357\274\210\344\274\230\345\214\226\344\272\244\344\272\222\357\274\211 */\n"
"QPushButton#FriendInformBtn:hover {\n"
"    background-color: #D8D8D8;\n"
"}\n"
"QPushButton#FriendInformBtn:pressed {\n"
"    background-color: #E0E0E0; /* \346\214\211\344\270\213\346\227\266\346\233\264\346\267\261\347\232\204\347\201\260\350\211\262\357\274\214\345\217\215\351\246\210\346\230\216\346\230\276 */\n"
"    color: #2222"
                        "22;            /* \346\226\207\345\255\227\347\250\215\345\212\240\346\267\261\357\274\214\345\242\236\345\274\272\345\257\271\346\257\224 */\n"
"}"));
        QIcon icon1;
        icon1.addFile(QString::fromUtf8(":/Pic_icon/rightarrow.svg"), QSize(), QIcon::Normal, QIcon::Off);
        FriendInformBtn->setIcon(icon1);

        verticalLayout_4->addWidget(FriendInformBtn);

        GroupInformBtn = new QPushButton(midw);
        GroupInformBtn->setObjectName(QString::fromUtf8("GroupInformBtn"));
        GroupInformBtn->setMinimumSize(QSize(0, 50));
        GroupInformBtn->setFont(font1);
        GroupInformBtn->setLayoutDirection(Qt::RightToLeft);
        GroupInformBtn->setStyleSheet(QString::fromUtf8("/* \344\270\273\345\256\271\345\231\250 QWidget \346\240\267\345\274\217\357\274\210\346\267\273\345\212\240\344\270\212\350\276\271\347\272\277\357\274\211 */\n"
"QPushButton#GroupInformBtn {\n"
"    background-color: #F5F5F5; /* \346\265\205\347\201\260\350\211\262\350\203\214\346\231\257\357\274\214\344\270\216\346\210\252\345\233\276\344\270\200\350\207\264 */\n"
"    border: none;               /* \346\270\205\347\251\272\351\273\230\350\256\244\350\276\271\346\241\206 */\347\273\237\344\270\200 */\n"
"    padding: 0;                 /* \346\227\240\345\206\205\350\276\271\350\267\235 */\n"
"}\n"
"\n"
"/* \351\200\211\344\270\255+\346\202\254\345\201\234\346\225\210\346\236\234\357\274\210\344\274\230\345\214\226\344\272\244\344\272\222\357\274\211 */\n"
"QPushButton#GroupInformBtn:hover {\n"
"    background-color: #D8D8D8;\n"
"}\n"
"QPushButton#GroupInformBtn:pressed {\n"
"    background-color: #E0E0E0; /* \346\214\211\344\270\213\346\227\266\346\233\264\346\267\261\347\232\204\347\201\260\350\211\262\357"
                        "\274\214\345\217\215\351\246\210\346\230\216\346\230\276 */\n"
"    color: #222222;            /* \346\226\207\345\255\227\347\250\215\345\212\240\346\267\261\357\274\214\345\242\236\345\274\272\345\257\271\346\257\224 */\n"
"}"));
        GroupInformBtn->setIcon(icon1);

        verticalLayout_4->addWidget(GroupInformBtn);


        verticalLayout_2->addWidget(midw);

        loww = new QWidget(FriendMassager);
        loww->setObjectName(QString::fromUtf8("loww"));
        loww->setStyleSheet(QString::fromUtf8("/* \344\270\273\345\256\271\345\231\250 QWidget \346\240\267\345\274\217\357\274\210\346\267\273\345\212\240\344\270\212\350\276\271\347\272\277\357\274\211 */\n"
"QWidget#loww {\n"
"    background-color: #F5F5F5; /* \346\265\205\347\201\260\350\211\262\350\203\214\346\231\257\357\274\214\344\270\216\346\210\252\345\233\276\344\270\200\350\207\264 */\n"
"    border: none;               /* \346\270\205\347\251\272\351\273\230\350\256\244\350\276\271\346\241\206 */\n"
"    border-top: 1px solid #E0E0E0; /* \346\265\205\347\201\260\350\211\262\344\270\212\350\276\271\347\272\277\357\274\214\345\222\214\345\210\206\345\211\262\347\272\277\351\243\216\346\240\274\347\273\237\344\270\200 */\n"
"    padding: 0;                 /* \346\227\240\345\206\205\350\276\271\350\267\235 */\n"
"}\n"
""));
        verticalLayout = new QVBoxLayout(loww);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        verticalLayout->setContentsMargins(-1, 7, -1, -1);
        tabContainer = new QWidget(loww);
        tabContainer->setObjectName(QString::fromUtf8("tabContainer"));
        tabContainer->setMinimumSize(QSize(0, 42));
        tabContainer->setStyleSheet(QString::fromUtf8("/* \346\225\264\344\275\223\345\256\271\345\231\250\346\240\267\345\274\217 */\n"
"QWidget#tabContainer {\n"
"    background-color: #f0f0f0;\n"
"    border-radius: 16px;\n"
"    padding: 4px;\n"
"}\n"
"\n"
"/* \346\234\252\351\200\211\344\270\255\347\232\204\346\240\207\347\255\276\346\240\267\345\274\217 */\n"
"QPushButton#groBtn, QPushButton#friBtn {\n"
"    background-color: transparent;\n"
"    border: none;\n"
"    border-radius: 12px;\n"
"    color: #888888;\n"
"    font-size: 14px;\n"
"    padding: 8px 16px;\n"
"}\n"
"\n"
"/* \351\200\211\344\270\255\347\232\204\346\240\207\347\255\276\346\240\267\345\274\217 */\n"
"QPushButton#groBtn:checked, QPushButton#friBtn:checked {\n"
"    background-color: #ffffff;\n"
"    color: #1677ff;\n"
"}\n"
"\n"
"/* \351\274\240\346\240\207\346\202\254\345\201\234\346\225\210\346\236\234\357\274\210\345\217\257\351\200\211\357\274\211 */\n"
"QPushButton#friBtn:hover, QPushButton#groBtn:hover {\n"
"    color: #555555;\n"
"}"));
        horizontalLayout = new QHBoxLayout(tabContainer);
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        horizontalLayout->setContentsMargins(-1, 5, 9, 5);
        friBtn = new QPushButton(tabContainer);
        friBtn->setObjectName(QString::fromUtf8("friBtn"));
        friBtn->setMinimumSize(QSize(0, 36));
        friBtn->setCheckable(true);

        horizontalLayout->addWidget(friBtn);

        groBtn = new QPushButton(tabContainer);
        groBtn->setObjectName(QString::fromUtf8("groBtn"));
        groBtn->setMinimumSize(QSize(0, 36));
        groBtn->setCheckable(true);

        horizontalLayout->addWidget(groBtn);


        verticalLayout->addWidget(tabContainer);

        stackedWidget = new QStackedWidget(loww);
        stackedWidget->setObjectName(QString::fromUtf8("stackedWidget"));
        fri = new MyTreeWidget();
        fri->setObjectName(QString::fromUtf8("fri"));
        stackedWidget->addWidget(fri);
        gro = new MyTreeWidget();
        gro->setObjectName(QString::fromUtf8("gro"));
        stackedWidget->addWidget(gro);

        verticalLayout->addWidget(stackedWidget);


        verticalLayout_2->addWidget(loww);


        retranslateUi(FriendMassager);

        QMetaObject::connectSlotsByName(FriendMassager);
    } // setupUi

    void retranslateUi(QWidget *FriendMassager)
    {
        FriendMassager->setWindowTitle(QApplication::translate("FriendMassager", "Form", nullptr));
        FriendMassageBtn->setText(QApplication::translate("FriendMassager", "\345\245\275\345\217\213\347\256\241\347\220\206\345\231\250", nullptr));
        FriendInformBtn->setText(QApplication::translate("FriendMassager", "\345\245\275\345\217\213\351\200\232\347\237\245                         ", nullptr));
        GroupInformBtn->setText(QApplication::translate("FriendMassager", "\347\276\244\351\200\232\347\237\245                           ", nullptr));
        friBtn->setText(QApplication::translate("FriendMassager", "\345\245\275\345\217\213", nullptr));
        groBtn->setText(QApplication::translate("FriendMassager", "\347\276\244\350\201\212", nullptr));
    } // retranslateUi

};

namespace Ui {
    class FriendMassager: public Ui_FriendMassager {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_FRIENDMASSAGER_H
