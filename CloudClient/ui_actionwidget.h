/********************************************************************************
** Form generated from reading UI file 'actionwidget.ui'
**
** Created by: Qt User Interface Compiler version 5.12.8
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_ACTIONWIDGET_H
#define UI_ACTIONWIDGET_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QFrame>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QStackedWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>
#include "myscanlineedit.h"

QT_BEGIN_NAMESPACE

class Ui_ActionWidget
{
public:
    QVBoxLayout *verticalLayout_4;
    QHBoxLayout *horizontalLayout_4;
    QPushButton *title;
    QLabel *label;
    QFrame *line;
    QLabel *label_2;
    QPushButton *HeadPicBtn;
    QLabel *UserName;
    QSpacerItem *horizontalSpacer;
    QPushButton *miniBtn;
    QPushButton *maxiBtn;
    QPushButton *closeBtn;
    QWidget *widget;
    QHBoxLayout *horizontalLayout_8;
    QWidget *SideBar;
    QVBoxLayout *verticalLayout;
    QPushButton *pushButton_2;
    QPushButton *InfoBtn;
    QPushButton *FriendBtn;
    QPushButton *pushButton;
    QSpacerItem *verticalSpacer_3;
    QPushButton *SelfBtn;
    QWidget *widget_2;
    QVBoxLayout *verticalLayout_3;
    QWidget *HeadSearch;
    QHBoxLayout *horizontalLayout;
    MyScanLineEdit *HSearchEdit;
    QPushButton *ScanBtn;
    QPushButton *FindBtn;
    QStackedWidget *UserAction_2;
    QWidget *page;
    QWidget *page_2;
    QWidget *rightwig;
    QVBoxLayout *verticalLayout_2;
    QWidget *headWidget;
    QStackedWidget *StackMake_2;

    void setupUi(QWidget *ActionWidget)
    {
        if (ActionWidget->objectName().isEmpty())
            ActionWidget->setObjectName(QString::fromUtf8("ActionWidget"));
        ActionWidget->resize(1211, 1085);
        ActionWidget->setMinimumSize(QSize(1200, 1000));
        ActionWidget->setMaximumSize(QSize(66666, 16777215));
        ActionWidget->setStyleSheet(QString::fromUtf8("QWidget#ActionWidget{\n"
"	background-color:#5BB8F2;\n"
"	border-top-left-radius: 10px;    /* \345\267\246\344\270\212\350\247\222\345\234\206\350\247\222 */\n"
"    border-top-right-radius: 10px;   /* \345\217\263\344\270\212\350\247\222\345\234\206\350\247\222 */\n"
"    border-bottom-left-radius: 10px; /* \345\267\246\344\270\213\350\247\222\345\234\206\350\247\222 */\n"
"    border-bottom-right-radius: 10px; /* \345\217\263\344\270\213\350\247\222\345\234\206\350\247\222 */\n"
"	border: 0px solid transparent;\n"
"}"));
        verticalLayout_4 = new QVBoxLayout(ActionWidget);
        verticalLayout_4->setSpacing(0);
        verticalLayout_4->setObjectName(QString::fromUtf8("verticalLayout_4"));
        verticalLayout_4->setContentsMargins(7, 8, 7, 5);
        horizontalLayout_4 = new QHBoxLayout();
        horizontalLayout_4->setObjectName(QString::fromUtf8("horizontalLayout_4"));
        title = new QPushButton(ActionWidget);
        title->setObjectName(QString::fromUtf8("title"));
        title->setMinimumSize(QSize(45, 45));
        title->setMaximumSize(QSize(70, 45));
        title->setStyleSheet(QString::fromUtf8("#title{ background-color: transparent;\n"
"    color: white;\n"
"    border: none;\n"
"    border-radius: 4px;\n"
"    font-size: 15px;}"));
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/Pic_icon/qq.svg"), QSize(), QIcon::Normal, QIcon::Off);
        title->setIcon(icon);
        title->setIconSize(QSize(42, 42));

        horizontalLayout_4->addWidget(title);

        label = new QLabel(ActionWidget);
        label->setObjectName(QString::fromUtf8("label"));

        horizontalLayout_4->addWidget(label);

        line = new QFrame(ActionWidget);
        line->setObjectName(QString::fromUtf8("line"));
        line->setFrameShape(QFrame::VLine);
        line->setFrameShadow(QFrame::Sunken);

        horizontalLayout_4->addWidget(line);

        label_2 = new QLabel(ActionWidget);
        label_2->setObjectName(QString::fromUtf8("label_2"));

        horizontalLayout_4->addWidget(label_2);

        HeadPicBtn = new QPushButton(ActionWidget);
        HeadPicBtn->setObjectName(QString::fromUtf8("HeadPicBtn"));
        HeadPicBtn->setMinimumSize(QSize(65, 65));
        HeadPicBtn->setMaximumSize(QSize(65, 65));
        HeadPicBtn->setLayoutDirection(Qt::LeftToRight);
        HeadPicBtn->setStyleSheet(QString::fromUtf8("/* \345\244\264\345\203\217\346\214\211\351\222\256\357\274\210QPushButton#HeadPicBtn\357\274\211\357\274\232\346\250\241\346\213\237\345\234\206\345\275\242\345\244\264\345\203\217\345\256\271\345\231\250 */\n"
"QPushButton#HeadPicBtn {\n"
"    border: 2px solid #3498DB; /* \350\223\235\350\211\262\350\276\271\346\241\206\345\274\272\350\260\203\345\244\264\345\203\217\345\214\272 */\n"
"    border-radius: 20px;        /* \345\234\206\345\275\242\350\276\271\346\241\206\357\274\214\347\254\246\345\220\210\345\244\264\345\203\217\350\247\206\350\247\211\344\271\240\346\203\257 */\n"
"    padding: 2px;              /* \350\276\271\346\241\206\344\270\216\345\206\205\351\203\250\345\244\264\345\203\217\347\232\204\351\227\264\350\267\235 */\n"
"}"));

        horizontalLayout_4->addWidget(HeadPicBtn);

        UserName = new QLabel(ActionWidget);
        UserName->setObjectName(QString::fromUtf8("UserName"));
        UserName->setMinimumSize(QSize(0, 30));
        QFont font;
        font.setBold(true);
        font.setWeight(75);
        UserName->setFont(font);
        UserName->setAlignment(Qt::AlignCenter);

        horizontalLayout_4->addWidget(UserName);

        horizontalSpacer = new QSpacerItem(507, 17, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_4->addItem(horizontalSpacer);

        miniBtn = new QPushButton(ActionWidget);
        miniBtn->setObjectName(QString::fromUtf8("miniBtn"));
        miniBtn->setMinimumSize(QSize(40, 40));
        miniBtn->setMaximumSize(QSize(40, 40));
        miniBtn->setStyleSheet(QString::fromUtf8(" #miniBtn {\n"
"    background-color: transparent;\n"
"    color: white;\n"
"    border: none;\n"
"    border-radius: 4px;\n"
"    font-size: 14px;\n"
" \n"
"}\n"
" #miniBtn:hover  {\n"
"    background-color: #4a6585; /* hover\345\212\240\346\267\261\357\274\214\345\217\215\351\246\210\346\230\216\347\241\256 */\n"
"}"));
        QIcon icon1;
        icon1.addFile(QString::fromUtf8(":/Pic_icon/minimize.svg"), QSize(), QIcon::Normal, QIcon::Off);
        miniBtn->setIcon(icon1);
        miniBtn->setIconSize(QSize(25, 25));

        horizontalLayout_4->addWidget(miniBtn);

        maxiBtn = new QPushButton(ActionWidget);
        maxiBtn->setObjectName(QString::fromUtf8("maxiBtn"));
        maxiBtn->setMinimumSize(QSize(40, 40));
        maxiBtn->setMaximumSize(QSize(40, 40));
        maxiBtn->setStyleSheet(QString::fromUtf8(" #maxiBtn {\n"
"    background-color: transparent;\n"
"    color: white;\n"
"    border: none;\n"
"    border-radius: 4px;\n"
"    font-size: 14px;\n"
" \n"
"}\n"
" #maxiBtn:hover  {\n"
"    background-color: #4a6585; /* hover\345\212\240\346\267\261\357\274\214\345\217\215\351\246\210\346\230\216\347\241\256 */\n"
"}"));
        QIcon icon2;
        icon2.addFile(QString::fromUtf8(":/Pic_icon/maximize.svg"), QSize(), QIcon::Normal, QIcon::Off);
        maxiBtn->setIcon(icon2);
        maxiBtn->setIconSize(QSize(25, 25));

        horizontalLayout_4->addWidget(maxiBtn);

        closeBtn = new QPushButton(ActionWidget);
        closeBtn->setObjectName(QString::fromUtf8("closeBtn"));
        closeBtn->setMinimumSize(QSize(40, 40));
        closeBtn->setMaximumSize(QSize(40, 40));
        closeBtn->setStyleSheet(QString::fromUtf8(" #closeBtn {\n"
"    background-color: transparent;\n"
"    color: white;\n"
"    border: none;\n"
"    border-radius: 4px;\n"
"    font-size: 14px;\n"
" \n"
"}\n"
" #closeBtn:hover  {\n"
"    background-color: #4a6585; /* hover\345\212\240\346\267\261\357\274\214\345\217\215\351\246\210\346\230\216\347\241\256 */\n"
"}"));
        QIcon icon3;
        icon3.addFile(QString::fromUtf8(":/Pic_icon/close.svg"), QSize(), QIcon::Normal, QIcon::Off);
        closeBtn->setIcon(icon3);
        closeBtn->setIconSize(QSize(25, 25));

        horizontalLayout_4->addWidget(closeBtn);


        verticalLayout_4->addLayout(horizontalLayout_4);

        widget = new QWidget(ActionWidget);
        widget->setObjectName(QString::fromUtf8("widget"));
        horizontalLayout_8 = new QHBoxLayout(widget);
        horizontalLayout_8->setSpacing(0);
        horizontalLayout_8->setObjectName(QString::fromUtf8("horizontalLayout_8"));
        horizontalLayout_8->setContentsMargins(0, 0, 0, 0);
        SideBar = new QWidget(widget);
        SideBar->setObjectName(QString::fromUtf8("SideBar"));
        SideBar->setMinimumSize(QSize(0, 0));
        SideBar->setMaximumSize(QSize(90, 16777215));
        QFont font1;
        font1.setPointSize(1);
        SideBar->setFont(font1);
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
        pushButton_2 = new QPushButton(SideBar);
        pushButton_2->setObjectName(QString::fromUtf8("pushButton_2"));
        pushButton_2->setMinimumSize(QSize(60, 60));
        pushButton_2->setMaximumSize(QSize(60, 60));
        QFont font2;
        pushButton_2->setFont(font2);
        QIcon icon4;
        icon4.addFile(QString::fromUtf8(":/Pic_icon/device.svg"), QSize(), QIcon::Normal, QIcon::Off);
        pushButton_2->setIcon(icon4);
        pushButton_2->setIconSize(QSize(30, 30));

        verticalLayout->addWidget(pushButton_2);

        InfoBtn = new QPushButton(SideBar);
        InfoBtn->setObjectName(QString::fromUtf8("InfoBtn"));
        InfoBtn->setMinimumSize(QSize(60, 60));
        InfoBtn->setMaximumSize(QSize(60, 60));
        QFont font3;
        font3.setBold(false);
        font3.setWeight(50);
        InfoBtn->setFont(font3);
        QIcon icon5;
        icon5.addFile(QString::fromUtf8(":/Pic_icon/msg.svg"), QSize(), QIcon::Normal, QIcon::Off);
        InfoBtn->setIcon(icon5);
        InfoBtn->setIconSize(QSize(30, 30));

        verticalLayout->addWidget(InfoBtn);

        FriendBtn = new QPushButton(SideBar);
        FriendBtn->setObjectName(QString::fromUtf8("FriendBtn"));
        FriendBtn->setMinimumSize(QSize(60, 60));
        FriendBtn->setMaximumSize(QSize(60, 60));
        QIcon icon6;
        icon6.addFile(QString::fromUtf8(":/Pic_icon/friend.svg"), QSize(), QIcon::Normal, QIcon::Off);
        FriendBtn->setIcon(icon6);
        FriendBtn->setIconSize(QSize(30, 30));

        verticalLayout->addWidget(FriendBtn);

        pushButton = new QPushButton(SideBar);
        pushButton->setObjectName(QString::fromUtf8("pushButton"));
        pushButton->setMinimumSize(QSize(60, 60));
        pushButton->setMaximumSize(QSize(60, 60));
        QIcon icon7;
        icon7.addFile(QString::fromUtf8(":/Pic_icon/file.svg"), QSize(), QIcon::Normal, QIcon::Off);
        pushButton->setIcon(icon7);
        pushButton->setIconSize(QSize(30, 30));

        verticalLayout->addWidget(pushButton);

        verticalSpacer_3 = new QSpacerItem(20, 80, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout->addItem(verticalSpacer_3);

        SelfBtn = new QPushButton(SideBar);
        SelfBtn->setObjectName(QString::fromUtf8("SelfBtn"));
        SelfBtn->setMinimumSize(QSize(60, 60));
        SelfBtn->setMaximumSize(QSize(60, 60));
        SelfBtn->setBaseSize(QSize(0, 0));
        SelfBtn->setStyleSheet(QString::fromUtf8(""));
        QIcon icon8;
        icon8.addFile(QString::fromUtf8(":/Pic_icon/my.svg"), QSize(), QIcon::Normal, QIcon::Off);
        SelfBtn->setIcon(icon8);
        SelfBtn->setIconSize(QSize(30, 30));

        verticalLayout->addWidget(SelfBtn);


        horizontalLayout_8->addWidget(SideBar);

        widget_2 = new QWidget(widget);
        widget_2->setObjectName(QString::fromUtf8("widget_2"));
        widget_2->setMinimumSize(QSize(437, 0));
        widget_2->setMaximumSize(QSize(442, 16777215));
        verticalLayout_3 = new QVBoxLayout(widget_2);
        verticalLayout_3->setSpacing(0);
        verticalLayout_3->setObjectName(QString::fromUtf8("verticalLayout_3"));
        verticalLayout_3->setContentsMargins(0, 0, 0, 0);
        HeadSearch = new QWidget(widget_2);
        HeadSearch->setObjectName(QString::fromUtf8("HeadSearch"));
        HeadSearch->setMinimumSize(QSize(0, 0));
        HeadSearch->setMaximumSize(QSize(16777215, 100));
        HeadSearch->setStyleSheet(QString::fromUtf8("\n"
"QWidget#HeadSearch {\n"
"    background-color: #F6F6F6; /* \344\276\247\346\240\217\350\211\262#2c3e50 \342\206\222 \346\265\205\345\214\226\345\220\216#34495e\357\274\214\345\220\214\350\211\262\347\263\273\350\277\207\346\270\241 */\n"
"    color: white; /* \346\226\207\345\255\227\347\231\275\350\211\262\357\274\214\344\277\235\346\214\201\351\253\230\345\257\271\346\257\224\345\272\246 */\n"
"}"));
        horizontalLayout = new QHBoxLayout(HeadSearch);
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        HSearchEdit = new MyScanLineEdit(HeadSearch);
        HSearchEdit->setObjectName(QString::fromUtf8("HSearchEdit"));
        HSearchEdit->setStyleSheet(QString::fromUtf8("\n"
"#HSearchEdit {\n"
"    background-color: #EAEAEA; /* \347\231\275\350\211\262\350\203\214\346\231\257\357\274\214\347\252\201\345\207\272\350\276\223\345\205\245\345\214\272\345\237\237 */\n"
"    border: 6px solid #rgb(0, 0, 0); /* \346\267\261\350\223\235\347\201\260\350\211\262\350\276\271\346\241\206\357\274\210\344\270\216\344\276\247\346\240\217\345\220\214\350\211\262\357\274\211\357\274\214\350\264\264\345\220\210\351\243\216\346\240\274 */\n"
"    border-radius: 4px;\n"
"    padding: 6px 10px;\n"
"    color: #2c3e50; /* \346\226\207\345\255\227\346\267\261\350\211\262\357\274\214\351\200\202\351\205\215\347\231\275\350\211\262\350\203\214\346\231\257 */\n"
"    placeholder-color: #94a3b8; /* \345\215\240\344\275\215\346\226\207\345\255\227\346\265\205\347\201\260\350\223\235\357\274\214\344\270\215\347\252\201\345\205\200 */\n"
"}\n"
"\343\200\201#HSearchEdit:focus {\n"
"    border-color: #3498db; /* \350\201\232\347\204\246\346\227\266\350\223\235\350\211\262\351\253\230\344\272\256\357\274\214\345"
                        "\242\236\345\274\272\344\272\244\344\272\222\345\217\215\351\246\210 */\n"
"    outline: none; /* \346\270\205\351\231\244\351\273\230\350\256\244\345\244\226\350\276\271\346\241\206\357\274\214\346\233\264\347\262\276\350\207\264 */\n"
"}"));

        horizontalLayout->addWidget(HSearchEdit);

        ScanBtn = new QPushButton(HeadSearch);
        ScanBtn->setObjectName(QString::fromUtf8("ScanBtn"));
        ScanBtn->setMinimumSize(QSize(40, 40));
        ScanBtn->setMaximumSize(QSize(40, 40));
        ScanBtn->setStyleSheet(QString::fromUtf8(" #ScanBtn {\n"
"    background-color: #E8E8E8;\n"
"    color: white;\n"
"    border: none;\n"
"    border-radius: 4px;\n"
"    font-size: 14px;\n"
"}\n"
" #ScanBtn:hover  {\n"
"    background-color: #D8D8D8; /* hover\345\212\240\346\267\261\357\274\214\345\217\215\351\246\210\346\230\216\347\241\256 */\n"
"}\n"
""));
        QIcon icon9;
        icon9.addFile(QString::fromUtf8(":/Pic_icon/scan.svg"), QSize(), QIcon::Normal, QIcon::Off);
        ScanBtn->setIcon(icon9);

        horizontalLayout->addWidget(ScanBtn);

        FindBtn = new QPushButton(HeadSearch);
        FindBtn->setObjectName(QString::fromUtf8("FindBtn"));
        FindBtn->setMinimumSize(QSize(40, 40));
        FindBtn->setMaximumSize(QSize(40, 40));
        FindBtn->setStyleSheet(QString::fromUtf8(" #FindBtn {\n"
"    background-color: #E8E8E8;\n"
"    color: white;\n"
"    border: none;\n"
"    border-radius: 4px;\n"
"    font-size: 14px;\n"
" \n"
"}\n"
" #FindBtn:hover  {\n"
"    background-color: #D8D8D8; /* hover\345\212\240\346\267\261\357\274\214\345\217\215\351\246\210\346\230\216\347\241\256 */\n"
"}"));
        QIcon icon10;
        icon10.addFile(QString::fromUtf8(":/Pic_icon/find.svg"), QSize(), QIcon::Normal, QIcon::Off);
        FindBtn->setIcon(icon10);

        horizontalLayout->addWidget(FindBtn);


        verticalLayout_3->addWidget(HeadSearch);

        UserAction_2 = new QStackedWidget(widget_2);
        UserAction_2->setObjectName(QString::fromUtf8("UserAction_2"));
        UserAction_2->setMinimumSize(QSize(0, 0));
        UserAction_2->setMaximumSize(QSize(16777215, 16777215));
        UserAction_2->setStyleSheet(QString::fromUtf8("\n"
"QStackedWidget#UserAction {\n"
"    background-color: #F6F6F6;\n"
"}"));
        page = new QWidget();
        page->setObjectName(QString::fromUtf8("page"));
        UserAction_2->addWidget(page);
        page_2 = new QWidget();
        page_2->setObjectName(QString::fromUtf8("page_2"));
        UserAction_2->addWidget(page_2);

        verticalLayout_3->addWidget(UserAction_2);


        horizontalLayout_8->addWidget(widget_2);

        rightwig = new QWidget(widget);
        rightwig->setObjectName(QString::fromUtf8("rightwig"));
        verticalLayout_2 = new QVBoxLayout(rightwig);
        verticalLayout_2->setSpacing(0);
        verticalLayout_2->setObjectName(QString::fromUtf8("verticalLayout_2"));
        verticalLayout_2->setContentsMargins(0, 0, 0, 0);
        headWidget = new QWidget(rightwig);
        headWidget->setObjectName(QString::fromUtf8("headWidget"));
        headWidget->setMinimumSize(QSize(0, 58));
        headWidget->setMaximumSize(QSize(16777215, 58));
        headWidget->setStyleSheet(QString::fromUtf8("\n"
"QWidget#headWidget {\n"
"    background-color: #34495e; /* \344\276\247\346\240\217\350\211\262#2c3e50 \342\206\222 \346\265\205\345\214\226\345\220\216#34495e\357\274\214\345\220\214\350\211\262\347\263\273\350\277\207\346\270\241 */\n"
"    color: white; /* \346\226\207\345\255\227\347\231\275\350\211\262\357\274\214\344\277\235\346\214\201\351\253\230\345\257\271\346\257\224\345\272\246 */\n"
"border-top-right-radius: 15px; /* \345\267\246\344\270\212\350\247\222\345\234\206\350\247\222\357\274\214\346\225\260\345\200\274\345\217\257\346\240\271\346\215\256\351\234\200\350\246\201\350\260\203\346\225\264 */\n"
"    /* \345\217\257\351\200\211\357\274\232\345\246\202\346\236\234\351\234\200\350\246\201\350\256\251\345\234\206\350\247\222\347\224\237\346\225\210\344\270\215\345\217\227\350\203\214\346\231\257\350\243\201\345\211\252\345\275\261\345\223\215\357\274\214\345\217\257\346\267\273\345\212\240\344\273\245\344\270\213\345\261\236\346\200\247 */\n"
"    border: 0px solid transparent;\n"
"}"));

        verticalLayout_2->addWidget(headWidget);

        StackMake_2 = new QStackedWidget(rightwig);
        StackMake_2->setObjectName(QString::fromUtf8("StackMake_2"));
        StackMake_2->setStyleSheet(QString::fromUtf8("\n"
"QStackedWidget#StackMake_2\n"
"{\n"
"    background-color: #F6F6F6;\n"
"	border-bottom-right-radius: 15px; /* \345\267\246\344\270\213\350\247\222\345\234\206\350\247\222\357\274\214\346\225\260\345\200\274\345\217\257\346\214\211\351\234\200\350\260\203\346\225\264 */\n"
"}"));

        verticalLayout_2->addWidget(StackMake_2);


        horizontalLayout_8->addWidget(rightwig);


        verticalLayout_4->addWidget(widget);


        retranslateUi(ActionWidget);

        UserAction_2->setCurrentIndex(1);
        StackMake_2->setCurrentIndex(-1);


        QMetaObject::connectSlotsByName(ActionWidget);
    } // setupUi

    void retranslateUi(QWidget *ActionWidget)
    {
        ActionWidget->setWindowTitle(QApplication::translate("ActionWidget", "Form", nullptr));
        title->setText(QApplication::translate("ActionWidget", "Q\345\270\201", nullptr));
        label->setText(QString());
        label_2->setText(QString());
        HeadPicBtn->setText(QApplication::translate("ActionWidget", "\345\244\264\345\203\217", nullptr));
        UserName->setText(QApplication::translate("ActionWidget", "\347\224\250\346\210\267\345\220\215", nullptr));
        miniBtn->setText(QString());
        maxiBtn->setText(QString());
        closeBtn->setText(QString());
        pushButton_2->setText(QString());
        InfoBtn->setText(QString());
        FriendBtn->setText(QString());
        pushButton->setText(QString());
        SelfBtn->setText(QString());
        HSearchEdit->setText(QString());
        ScanBtn->setText(QString());
        FindBtn->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class ActionWidget: public Ui_ActionWidget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_ACTIONWIDGET_H
