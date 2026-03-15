/********************************************************************************
** Form generated from reading UI file 'leftmodule.ui'
**
** Created by: Qt User Interface Compiler version 5.12.8
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_LEFTMODULE_H
#define UI_LEFTMODULE_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_leftModule
{
public:
    QHBoxLayout *horizontalLayout;
    QWidget *SideBar;
    QVBoxLayout *verticalLayout;
    QPushButton *DevBtn;
    QPushButton *InfoBtn;
    QPushButton *FriendBtn;
    QPushButton *FileBtn;
    QSpacerItem *verticalSpacer_3;
    QPushButton *SelfBtn;

    void setupUi(QWidget *leftModule)
    {
        if (leftModule->objectName().isEmpty())
            leftModule->setObjectName(QString::fromUtf8("leftModule"));
        leftModule->resize(90, 579);
        leftModule->setMinimumSize(QSize(90, 0));
        leftModule->setMaximumSize(QSize(90, 16777215));
        horizontalLayout = new QHBoxLayout(leftModule);
        horizontalLayout->setSpacing(0);
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        horizontalLayout->setContentsMargins(0, 0, 0, 0);
        SideBar = new QWidget(leftModule);
        SideBar->setObjectName(QString::fromUtf8("SideBar"));
        SideBar->setMinimumSize(QSize(0, 0));
        SideBar->setMaximumSize(QSize(90, 16777215));
        QFont font;
        font.setPointSize(1);
        SideBar->setFont(font);
        SideBar->setStyleSheet(QString::fromUtf8("/* \344\276\247\346\240\217\345\256\271\345\231\250\357\274\210QWidget#SideBar\357\274\211 */\n"
"QWidget#SideBar {\n"
"    background-color:#F4F5F5; /* \346\265\205\347\201\260\347\231\275\350\211\262\350\203\214\346\231\257\357\274\214\350\220\245\351\200\240\346\262\211\347\250\263\346\204\237 */\n"
"    padding: 10px;             /* \345\206\205\350\276\271\350\267\235\357\274\214\351\201\277\345\205\215\345\205\203\347\264\240\350\264\264\350\276\271 */\n"
"    border-top-left-radius: 15px; /* \345\267\246\344\270\212\350\247\222\345\234\206\350\247\222\357\274\214\346\225\260\345\200\274\345\217\257\346\240\271\346\215\256\351\234\200\350\246\201\350\260\203\346\225\264 */\n"
"    border-bottom-left-radius: 15px; /* \345\267\246\344\270\213\350\247\222\345\234\206\350\247\222\357\274\214\346\225\260\345\200\274\345\217\257\346\214\211\351\234\200\350\260\203\346\225\264 */\n"
"    border: 0px solid transparent;\n"
"}\n"
"\n"
"/* \346\211\200\346\234\211\346\214\211\351\222\256\357\274\210QPushButton\357\274"
                        "\211\345\237\272\347\241\200\346\240\267\345\274\217 */\n"
"QPushButton {\n"
"    background-color: transparent; /* \351\200\217\346\230\216\350\203\214\346\231\257\357\274\214\344\270\216\344\276\247\346\240\217\350\236\215\345\220\210 */\n"
"    color: #rgb(0, 0, 0);                /* \346\265\205\347\201\260\346\226\207\345\255\227\357\274\214\344\277\235\350\257\201\345\217\257\350\257\273\346\200\247 */\n"
"    border: none;                  /* \346\227\240\350\276\271\346\241\206\357\274\214\346\236\201\347\256\200\351\243\216 */\n"
"    font-size: 16px;\n"
"    padding: 4px 4px;             /* \344\270\212\344\270\213+\345\267\246\345\217\263\345\206\205\350\276\271\350\267\235\357\274\214\346\211\251\345\244\247\347\202\271\345\207\273\345\214\272 */\n"
"    border-radius: 14px;            /* \346\214\211\351\222\256\350\207\252\350\272\253\345\234\206\350\247\222\357\274\214 hover/\351\200\211\344\270\255\346\227\266\346\233\264\346\237\224\345\222\214 */\n"
"}\n"
"\n"
"/* \346\214\211\351\222\256 hov"
                        "er \347\212\266\346\200\201\357\274\210\351\274\240\346\240\207\346\202\254\346\265\256\357\274\211 */\n"
"QPushButton:hover {\n"
"    background-color: #E8E8E8; /* \344\272\256\350\223\235\350\211\262\350\203\214\346\231\257\357\274\214\345\274\272\344\272\244\344\272\222\345\217\215\351\246\210 */\n"
"    color: #FFFFFF;            /* \347\231\275\350\211\262\346\226\207\345\255\227\357\274\214\345\257\271\346\257\224\346\233\264\346\270\205\346\231\260 */\n"
"}\n"
"\n"
"/* \346\214\211\351\222\256\346\214\211\344\270\213\347\212\266\346\200\201\357\274\210\345\217\257\351\200\211\357\274\214\345\242\236\345\274\272\347\202\271\345\207\273\345\217\215\351\246\210\357\274\211 */\n"
"QPushButton:pressed {\n"
"    background-color: #2980B9; /* \346\233\264\346\267\261\347\232\204\350\223\235\350\211\262\357\274\214\346\250\241\346\213\237\342\200\234\346\214\211\344\270\213\342\200\235\350\264\250\346\204\237 */\n"
"}\n"
"\n"
"/* \346\214\211\351\222\256\351\200\211\344\270\255\347\212\266\346\200\201\357\274\210"
                        "\351\234\200\344\273\243\347\240\201\344\270\255\347\224\250 `setProperty(\"selected\", true)` \346\240\207\350\256\260\357\274\211 */\n"
"QPushButton[selected=\"true\"] {\n"
"    background-color: #1ABC9C; /* \351\235\222\347\273\277\350\211\262\350\203\214\346\231\257\357\274\214\345\214\272\345\210\206\342\200\234\351\200\211\344\270\255\342\200\235\344\270\216\342\200\234hover\342\200\235 */\n"
"    color: #FFFFFF;\n"
"}\n"
"\n"
"/* \346\211\200\346\234\211\346\240\207\347\255\276\357\274\210QLabel\357\274\211\345\237\272\347\241\200\346\240\267\345\274\217 */\n"
"QLabel {\n"
"    color: #ECF0F1;\n"
"    padding: 4px 0; /* \344\270\212\344\270\213\345\206\205\350\276\271\350\267\235\357\274\214\344\274\230\345\214\226\346\226\207\345\255\227\345\236\202\347\233\264\345\210\206\345\270\203 */\n"
"}\n"
"\n"
"/* \347\224\250\346\210\267\345\220\215\346\240\207\347\255\276\357\274\210QLabel#UserName\357\274\211\357\274\232\347\252\201\345\207\272\347\224\250\346\210\267\350\272\253\344\273\275 */\n"
"QLabel#Us"
                        "erName {\n"
"    font-size: 15px;\n"
"    font-weight: 500;\n"
"}\n"
"\n"
""));
        verticalLayout = new QVBoxLayout(SideBar);
        verticalLayout->setSpacing(14);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        verticalLayout->setContentsMargins(16, 9, 16, 9);
        DevBtn = new QPushButton(SideBar);
        DevBtn->setObjectName(QString::fromUtf8("DevBtn"));
        DevBtn->setMinimumSize(QSize(60, 60));
        DevBtn->setMaximumSize(QSize(60, 60));
        QFont font1;
        DevBtn->setFont(font1);
        DevBtn->setStyleSheet(QString::fromUtf8(" QPushButton:checked {\n"
"    background-color: #2d5bff; /* \347\202\271\345\207\273/\351\200\211\344\270\255\346\227\266\347\232\204\350\203\214\346\231\257\350\211\262 */\n"
"    color: #ffffff;\n"
"    border-left: 4px solid #ffffff; /* \345\267\246\344\276\247\351\253\230\344\272\256\346\235\241 */\n"
"}"));
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/Pic_icon/device.svg"), QSize(), QIcon::Normal, QIcon::Off);
        DevBtn->setIcon(icon);
        DevBtn->setIconSize(QSize(30, 30));

        verticalLayout->addWidget(DevBtn);

        InfoBtn = new QPushButton(SideBar);
        InfoBtn->setObjectName(QString::fromUtf8("InfoBtn"));
        InfoBtn->setMinimumSize(QSize(60, 60));
        InfoBtn->setMaximumSize(QSize(60, 60));
        QFont font2;
        font2.setBold(false);
        font2.setWeight(50);
        InfoBtn->setFont(font2);
        InfoBtn->setStyleSheet(QString::fromUtf8(" QPushButton:checked {\n"
"    background-color: #2d5bff; /* \347\202\271\345\207\273/\351\200\211\344\270\255\346\227\266\347\232\204\350\203\214\346\231\257\350\211\262 */\n"
"    color: #ffffff;\n"
"    border-left: 4px solid #ffffff; /* \345\267\246\344\276\247\351\253\230\344\272\256\346\235\241 */\n"
"}"));
        QIcon icon1;
        icon1.addFile(QString::fromUtf8(":/Pic_icon/msg.svg"), QSize(), QIcon::Normal, QIcon::Off);
        InfoBtn->setIcon(icon1);
        InfoBtn->setIconSize(QSize(30, 30));

        verticalLayout->addWidget(InfoBtn);

        FriendBtn = new QPushButton(SideBar);
        FriendBtn->setObjectName(QString::fromUtf8("FriendBtn"));
        FriendBtn->setMinimumSize(QSize(60, 60));
        FriendBtn->setMaximumSize(QSize(60, 60));
        FriendBtn->setStyleSheet(QString::fromUtf8(" QPushButton:checked {\n"
"    background-color: #2d5bff; /* \347\202\271\345\207\273/\351\200\211\344\270\255\346\227\266\347\232\204\350\203\214\346\231\257\350\211\262 */\n"
"    color: #ffffff;\n"
"    border-left: 4px solid #ffffff; /* \345\267\246\344\276\247\351\253\230\344\272\256\346\235\241 */\n"
"}"));
        QIcon icon2;
        icon2.addFile(QString::fromUtf8(":/Pic_icon/friend.svg"), QSize(), QIcon::Normal, QIcon::Off);
        FriendBtn->setIcon(icon2);
        FriendBtn->setIconSize(QSize(30, 30));

        verticalLayout->addWidget(FriendBtn);

        FileBtn = new QPushButton(SideBar);
        FileBtn->setObjectName(QString::fromUtf8("FileBtn"));
        FileBtn->setMinimumSize(QSize(60, 60));
        FileBtn->setMaximumSize(QSize(60, 60));
        FileBtn->setStyleSheet(QString::fromUtf8(" QPushButton:checked {\n"
"    background-color: #2d5bff; /* \347\202\271\345\207\273/\351\200\211\344\270\255\346\227\266\347\232\204\350\203\214\346\231\257\350\211\262 */\n"
"    color: #ffffff;\n"
"    border-left: 4px solid #ffffff; /* \345\267\246\344\276\247\351\253\230\344\272\256\346\235\241 */\n"
"}"));
        QIcon icon3;
        icon3.addFile(QString::fromUtf8(":/Pic_icon/file.svg"), QSize(), QIcon::Normal, QIcon::Off);
        FileBtn->setIcon(icon3);
        FileBtn->setIconSize(QSize(30, 30));

        verticalLayout->addWidget(FileBtn);

        verticalSpacer_3 = new QSpacerItem(20, 80, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout->addItem(verticalSpacer_3);

        SelfBtn = new QPushButton(SideBar);
        SelfBtn->setObjectName(QString::fromUtf8("SelfBtn"));
        SelfBtn->setMinimumSize(QSize(60, 60));
        SelfBtn->setMaximumSize(QSize(60, 60));
        SelfBtn->setBaseSize(QSize(0, 0));
        SelfBtn->setStyleSheet(QString::fromUtf8(" QPushButton:checked {\n"
"    background-color: #2d5bff; /* \347\202\271\345\207\273/\351\200\211\344\270\255\346\227\266\347\232\204\350\203\214\346\231\257\350\211\262 */\n"
"    color: #ffffff;\n"
"    border-left: 4px solid #ffffff; /* \345\267\246\344\276\247\351\253\230\344\272\256\346\235\241 */\n"
"}"));
        QIcon icon4;
        icon4.addFile(QString::fromUtf8(":/Pic_icon/my.svg"), QSize(), QIcon::Normal, QIcon::Off);
        SelfBtn->setIcon(icon4);
        SelfBtn->setIconSize(QSize(30, 30));

        verticalLayout->addWidget(SelfBtn);


        horizontalLayout->addWidget(SideBar);


        retranslateUi(leftModule);

        QMetaObject::connectSlotsByName(leftModule);
    } // setupUi

    void retranslateUi(QWidget *leftModule)
    {
        leftModule->setWindowTitle(QApplication::translate("leftModule", "Form", nullptr));
        DevBtn->setText(QString());
        InfoBtn->setText(QString());
        FriendBtn->setText(QString());
        FileBtn->setText(QString());
        SelfBtn->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class leftModule: public Ui_leftModule {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_LEFTMODULE_H
