/********************************************************************************
** Form generated from reading UI file 'widget.ui'
**
** Created by: Qt User Interface Compiler version 5.12.8
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_WIDGET_H
#define UI_WIDGET_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QFormLayout>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QStackedWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Widget
{
public:
    QVBoxLayout *verticalLayout_2;
    QHBoxLayout *horizontalLayout_4;
    QSpacerItem *horizontalSpacer_5;
    QLabel *label;
    QSpacerItem *horizontalSpacer_6;
    QStackedWidget *UserStack;
    QWidget *_login;
    QVBoxLayout *verticalLayout;
    QSpacerItem *verticalSpacer_5;
    QHBoxLayout *horizontalLayout;
    QSpacerItem *horizontalSpacer;
    QLabel *head_pic;
    QSpacerItem *horizontalSpacer_2;
    QSpacerItem *verticalSpacer_2;
    QHBoxLayout *horizontalLayout_5;
    QSpacerItem *horizontalSpacer_7;
    QGridLayout *gridLayout;
    QLabel *LUserName;
    QLineEdit *LUserInput;
    QLabel *LPwd;
    QLineEdit *LPwdInput;
    QSpacerItem *horizontalSpacer_8;
    QHBoxLayout *horizontalLayout_2;
    QSpacerItem *horizontalSpacer_3;
    QPushButton *__login;
    QSpacerItem *horizontalSpacer_4;
    QWidget *_delete;
    QWidget *_register;
    QVBoxLayout *verticalLayout_3;
    QSpacerItem *verticalSpacer_4;
    QHBoxLayout *horizontalLayout_6;
    QSpacerItem *horizontalSpacer_11;
    QFormLayout *formLayout;
    QLabel *RUserName;
    QLineEdit *RUserInput;
    QLabel *RPwd;
    QLineEdit *RPwdInput;
    QLabel *RRPwd;
    QLineEdit *RRPwdInput;
    QSpacerItem *horizontalSpacer_12;
    QSpacerItem *verticalSpacer_7;
    QHBoxLayout *horizontalLayout_9;
    QSpacerItem *horizontalSpacer_17;
    QPushButton *__register;
    QSpacerItem *horizontalSpacer_18;
    QSpacerItem *verticalSpacer_3;
    QSpacerItem *verticalSpacer;
    QWidget *widget;
    QHBoxLayout *horizontalLayout_3;
    QSpacerItem *horizontalSpacer_9;
    QPushButton *LoginBtn;
    QSpacerItem *horizontalSpacer_13;
    QPushButton *DeleteBtn;
    QSpacerItem *horizontalSpacer_14;
    QPushButton *RegisterBtn;
    QSpacerItem *horizontalSpacer_10;

    void setupUi(QWidget *Widget)
    {
        if (Widget->objectName().isEmpty())
            Widget->setObjectName(QString::fromUtf8("Widget"));
        Widget->resize(556, 610);
        Widget->setMinimumSize(QSize(556, 610));
        Widget->setMaximumSize(QSize(556, 610));
        Widget->setStyleSheet(QString::fromUtf8("#Widget{\n"
"background-color:rgb(255, 255, 255);\n"
"}\n"
"QWidget::title {\n"
"            background-color: #2C3E50;  /* \346\240\207\351\242\230\346\240\217\350\203\214\346\231\257\350\211\262\357\274\210\346\267\261\347\201\260\350\223\235\357\274\211 */\n"
"            color: white;               /* \346\240\207\351\242\230\346\226\207\345\255\227\351\242\234\350\211\262 */\n"
"            font: 14px \"Microsoft YaHei\"; /* \345\255\227\344\275\223\345\244\247\345\260\217+\345\255\227\344\275\223\346\227\217 */\n"
"            padding-left: 20px;         /* \346\226\207\345\255\227\345\267\246\350\276\271\350\267\235\357\274\210\351\201\277\345\205\215\350\264\264\350\276\271\357\274\211 */\n"
"            height: 40px;               /* \346\240\207\351\242\230\346\240\217\351\253\230\345\272\246 */\n"
"            border: none;               /* \345\216\273\346\216\211\351\273\230\350\256\244\350\276\271\346\241\206 */\n"
"        }"));
        verticalLayout_2 = new QVBoxLayout(Widget);
        verticalLayout_2->setObjectName(QString::fromUtf8("verticalLayout_2"));
        horizontalLayout_4 = new QHBoxLayout();
        horizontalLayout_4->setObjectName(QString::fromUtf8("horizontalLayout_4"));
        horizontalSpacer_5 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_4->addItem(horizontalSpacer_5);

        label = new QLabel(Widget);
        label->setObjectName(QString::fromUtf8("label"));
        label->setMinimumSize(QSize(100, 100));
        label->setMaximumSize(QSize(100, 100));
        QFont font;
        font.setPointSize(27);
        label->setFont(font);
        label->setAlignment(Qt::AlignCenter);

        horizontalLayout_4->addWidget(label);

        horizontalSpacer_6 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_4->addItem(horizontalSpacer_6);


        verticalLayout_2->addLayout(horizontalLayout_4);

        UserStack = new QStackedWidget(Widget);
        UserStack->setObjectName(QString::fromUtf8("UserStack"));
        UserStack->setStyleSheet(QString::fromUtf8("#_register{\n"
"background-color:rgb(255, 255, 255);\n"
"}"));
        _login = new QWidget();
        _login->setObjectName(QString::fromUtf8("_login"));
        _login->setStyleSheet(QString::fromUtf8("#_login{\n"
"background-color:rgb(255, 255, 255);\n"
"}"));
        verticalLayout = new QVBoxLayout(_login);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        verticalSpacer_5 = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout->addItem(verticalSpacer_5);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer);

        head_pic = new QLabel(_login);
        head_pic->setObjectName(QString::fromUtf8("head_pic"));
        head_pic->setMinimumSize(QSize(100, 100));
        head_pic->setMaximumSize(QSize(100, 100));
        QFont font1;
        font1.setFamily(QString::fromUtf8("Microsoft YaHei"));
        head_pic->setFont(font1);
        head_pic->setStyleSheet(QString::fromUtf8("#head_pic{\n"
"	border:5px solid blue;\n"
"	border-radius:35px;\n"
"	padding:8px;\n"
"}"));
        head_pic->setPixmap(QPixmap(QString::fromUtf8(":/pic/default_head_pic.png")));
        head_pic->setScaledContents(true);
        head_pic->setAlignment(Qt::AlignCenter);

        horizontalLayout->addWidget(head_pic);

        horizontalSpacer_2 = new QSpacerItem(58, 18, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer_2);


        verticalLayout->addLayout(horizontalLayout);

        verticalSpacer_2 = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout->addItem(verticalSpacer_2);

        horizontalLayout_5 = new QHBoxLayout();
        horizontalLayout_5->setObjectName(QString::fromUtf8("horizontalLayout_5"));
        horizontalSpacer_7 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_5->addItem(horizontalSpacer_7);

        gridLayout = new QGridLayout();
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        LUserName = new QLabel(_login);
        LUserName->setObjectName(QString::fromUtf8("LUserName"));

        gridLayout->addWidget(LUserName, 0, 0, 1, 1);

        LUserInput = new QLineEdit(_login);
        LUserInput->setObjectName(QString::fromUtf8("LUserInput"));
        LUserInput->setMinimumSize(QSize(300, 26));
        LUserInput->setStyleSheet(QString::fromUtf8("QLineEdit {\n"
"    border: 1px solid #3a516a; /* \344\270\216\344\276\247\346\240\217\345\220\214\350\211\262\347\263\273\350\276\271\346\241\206 */\n"
"    border-radius: 4px; /* \350\275\273\345\276\256\345\234\206\350\247\222\357\274\214\345\242\236\345\274\272\350\264\250\346\204\237 */\n"
"    padding: 6px 10px; /* \345\206\205\350\276\271\350\267\235\357\274\214\344\274\230\345\214\226\350\276\223\345\205\245\344\275\223\351\252\214 */\n"
"    background-color: white;\n"
"    color: #2c3e50; /* \346\226\207\345\255\227\351\242\234\350\211\262\344\270\216\344\276\247\346\240\217\345\215\217\350\260\203 */\n"
"}"));

        gridLayout->addWidget(LUserInput, 0, 1, 1, 1);

        LPwd = new QLabel(_login);
        LPwd->setObjectName(QString::fromUtf8("LPwd"));

        gridLayout->addWidget(LPwd, 1, 0, 1, 1);

        LPwdInput = new QLineEdit(_login);
        LPwdInput->setObjectName(QString::fromUtf8("LPwdInput"));
        LPwdInput->setMinimumSize(QSize(300, 26));
        LPwdInput->setStyleSheet(QString::fromUtf8("QLineEdit {\n"
"    border: 1px solid #3a516a; /* \344\270\216\344\276\247\346\240\217\345\220\214\350\211\262\347\263\273\350\276\271\346\241\206 */\n"
"    border-radius: 4px; /* \350\275\273\345\276\256\345\234\206\350\247\222\357\274\214\345\242\236\345\274\272\350\264\250\346\204\237 */\n"
"    padding: 6px 10px; /* \345\206\205\350\276\271\350\267\235\357\274\214\344\274\230\345\214\226\350\276\223\345\205\245\344\275\223\351\252\214 */\n"
"    background-color: white;\n"
"    color: #2c3e50; /* \346\226\207\345\255\227\351\242\234\350\211\262\344\270\216\344\276\247\346\240\217\345\215\217\350\260\203 */\n"
"}"));

        gridLayout->addWidget(LPwdInput, 1, 1, 1, 1);


        horizontalLayout_5->addLayout(gridLayout);

        horizontalSpacer_8 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_5->addItem(horizontalSpacer_8);


        verticalLayout->addLayout(horizontalLayout_5);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        horizontalSpacer_3 = new QSpacerItem(48, 28, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_2->addItem(horizontalSpacer_3);

        __login = new QPushButton(_login);
        __login->setObjectName(QString::fromUtf8("__login"));
        __login->setMinimumSize(QSize(118, 39));
        __login->setStyleSheet(QString::fromUtf8("/* 1. \351\200\232\347\224\250\345\212\237\350\203\275\351\224\256\357\274\210\346\263\250\345\206\214\343\200\201\347\231\273\345\275\225\343\200\201\351\252\214\350\257\201\347\255\211\357\274\214\350\264\264\345\220\210\350\276\223\345\205\245\346\240\217\357\274\211 */\n"
"#__login {\n"
"    background-color: #3a516a; /* \344\270\216\344\276\247\346\240\217\345\220\214\350\211\262\347\263\273\350\203\214\346\231\257 */\n"
"    color: white; /* \347\231\275\350\211\262\346\226\207\345\255\227\351\253\230\345\257\271\346\257\224 */\n"
"    border: none;\n"
"    border-radius: 4px; /* \344\270\216\350\276\223\345\205\245\346\240\217\345\234\206\350\247\222\344\270\200\350\207\264 */\n"
"    padding: 8px 20px; /* \351\200\202\344\270\255\345\260\272\345\257\270\357\274\214\351\200\202\351\205\215\350\241\250\345\215\225\345\270\203\345\261\200 */\n"
"}\n"
"\n"
"#__login:hover {\n"
"    background-color: #4a6585; /* hover \350\275\273\345\276\256\345\212\240\346\267\261\357\274\214\345\217\215\351\246\210\346\230"
                        "\216\347\241\256 */\n"
"}\n"
"\n"
"#__login:pressed {\n"
"    background-color: #2c3e50; /* \347\202\271\345\207\273\346\227\266\350\277\233\344\270\200\346\255\245\345\212\240\346\267\261\357\274\214\345\274\272\345\214\226\344\272\244\344\272\222 */\n"
"}\n"
"\n"
"#__login:disabled {\n"
"    background-color: #b0b8c4; /* \347\246\201\347\224\250\347\212\266\346\200\201\347\201\260\350\211\262\345\214\226\357\274\214\345\214\272\345\210\206\345\217\257\347\224\250/\344\270\215\345\217\257\347\224\250 */\n"
"    color: #f5f7fa;\n"
"}\n"
""));

        horizontalLayout_2->addWidget(__login);

        horizontalSpacer_4 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_2->addItem(horizontalSpacer_4);


        verticalLayout->addLayout(horizontalLayout_2);

        UserStack->addWidget(_login);
        _delete = new QWidget();
        _delete->setObjectName(QString::fromUtf8("_delete"));
        UserStack->addWidget(_delete);
        _register = new QWidget();
        _register->setObjectName(QString::fromUtf8("_register"));
        verticalLayout_3 = new QVBoxLayout(_register);
        verticalLayout_3->setObjectName(QString::fromUtf8("verticalLayout_3"));
        verticalSpacer_4 = new QSpacerItem(20, 79, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout_3->addItem(verticalSpacer_4);

        horizontalLayout_6 = new QHBoxLayout();
        horizontalLayout_6->setObjectName(QString::fromUtf8("horizontalLayout_6"));
        horizontalSpacer_11 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_6->addItem(horizontalSpacer_11);

        formLayout = new QFormLayout();
        formLayout->setObjectName(QString::fromUtf8("formLayout"));
        RUserName = new QLabel(_register);
        RUserName->setObjectName(QString::fromUtf8("RUserName"));

        formLayout->setWidget(0, QFormLayout::LabelRole, RUserName);

        RUserInput = new QLineEdit(_register);
        RUserInput->setObjectName(QString::fromUtf8("RUserInput"));
        RUserInput->setMinimumSize(QSize(300, 25));
        RUserInput->setStyleSheet(QString::fromUtf8("QLineEdit {\n"
"    border: 1px solid #3a516a; /* \344\270\216\344\276\247\346\240\217\345\220\214\350\211\262\347\263\273\350\276\271\346\241\206 */\n"
"    border-radius: 4px; /* \350\275\273\345\276\256\345\234\206\350\247\222\357\274\214\345\242\236\345\274\272\350\264\250\346\204\237 */\n"
"    padding: 6px 10px; /* \345\206\205\350\276\271\350\267\235\357\274\214\344\274\230\345\214\226\350\276\223\345\205\245\344\275\223\351\252\214 */\n"
"    background-color: white;\n"
"    color: #2c3e50; /* \346\226\207\345\255\227\351\242\234\350\211\262\344\270\216\344\276\247\346\240\217\345\215\217\350\260\203 */\n"
"}"));

        formLayout->setWidget(0, QFormLayout::FieldRole, RUserInput);

        RPwd = new QLabel(_register);
        RPwd->setObjectName(QString::fromUtf8("RPwd"));

        formLayout->setWidget(1, QFormLayout::LabelRole, RPwd);

        RPwdInput = new QLineEdit(_register);
        RPwdInput->setObjectName(QString::fromUtf8("RPwdInput"));
        RPwdInput->setMinimumSize(QSize(300, 25));
        RPwdInput->setStyleSheet(QString::fromUtf8("QLineEdit {\n"
"    border: 1px solid #3a516a; /* \344\270\216\344\276\247\346\240\217\345\220\214\350\211\262\347\263\273\350\276\271\346\241\206 */\n"
"    border-radius: 4px; /* \350\275\273\345\276\256\345\234\206\350\247\222\357\274\214\345\242\236\345\274\272\350\264\250\346\204\237 */\n"
"    padding: 6px 10px; /* \345\206\205\350\276\271\350\267\235\357\274\214\344\274\230\345\214\226\350\276\223\345\205\245\344\275\223\351\252\214 */\n"
"    background-color: white;\n"
"    color: #2c3e50; /* \346\226\207\345\255\227\351\242\234\350\211\262\344\270\216\344\276\247\346\240\217\345\215\217\350\260\203 */\n"
"}"));

        formLayout->setWidget(1, QFormLayout::FieldRole, RPwdInput);

        RRPwd = new QLabel(_register);
        RRPwd->setObjectName(QString::fromUtf8("RRPwd"));

        formLayout->setWidget(2, QFormLayout::LabelRole, RRPwd);

        RRPwdInput = new QLineEdit(_register);
        RRPwdInput->setObjectName(QString::fromUtf8("RRPwdInput"));
        RRPwdInput->setMinimumSize(QSize(300, 25));
        RRPwdInput->setStyleSheet(QString::fromUtf8("QLineEdit {\n"
"    border: 1px solid #3a516a; /* \344\270\216\344\276\247\346\240\217\345\220\214\350\211\262\347\263\273\350\276\271\346\241\206 */\n"
"    border-radius: 4px; /* \350\275\273\345\276\256\345\234\206\350\247\222\357\274\214\345\242\236\345\274\272\350\264\250\346\204\237 */\n"
"    padding: 6px 10px; /* \345\206\205\350\276\271\350\267\235\357\274\214\344\274\230\345\214\226\350\276\223\345\205\245\344\275\223\351\252\214 */\n"
"    background-color: white;\n"
"    color: #2c3e50; /* \346\226\207\345\255\227\351\242\234\350\211\262\344\270\216\344\276\247\346\240\217\345\215\217\350\260\203 */\n"
"}"));

        formLayout->setWidget(2, QFormLayout::FieldRole, RRPwdInput);


        horizontalLayout_6->addLayout(formLayout);

        horizontalSpacer_12 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_6->addItem(horizontalSpacer_12);


        verticalLayout_3->addLayout(horizontalLayout_6);

        verticalSpacer_7 = new QSpacerItem(20, 78, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout_3->addItem(verticalSpacer_7);

        horizontalLayout_9 = new QHBoxLayout();
        horizontalLayout_9->setObjectName(QString::fromUtf8("horizontalLayout_9"));
        horizontalSpacer_17 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_9->addItem(horizontalSpacer_17);

        __register = new QPushButton(_register);
        __register->setObjectName(QString::fromUtf8("__register"));
        __register->setMinimumSize(QSize(131, 35));
        __register->setStyleSheet(QString::fromUtf8("/* 1. \351\200\232\347\224\250\345\212\237\350\203\275\351\224\256\357\274\210\346\263\250\345\206\214\343\200\201\347\231\273\345\275\225\343\200\201\351\252\214\350\257\201\347\255\211\357\274\214\350\264\264\345\220\210\350\276\223\345\205\245\346\240\217\357\274\211 */\n"
"#__register {\n"
"    background-color: #3a516a; /* \344\270\216\344\276\247\346\240\217\345\220\214\350\211\262\347\263\273\350\203\214\346\231\257 */\n"
"    color: white; /* \347\231\275\350\211\262\346\226\207\345\255\227\351\253\230\345\257\271\346\257\224 */\n"
"    border: none;\n"
"    border-radius: 4px; /* \344\270\216\350\276\223\345\205\245\346\240\217\345\234\206\350\247\222\344\270\200\350\207\264 */\n"
"    padding: 8px 20px; /* \351\200\202\344\270\255\345\260\272\345\257\270\357\274\214\351\200\202\351\205\215\350\241\250\345\215\225\345\270\203\345\261\200 */\n"
"}\n"
"\n"
"#__register:hover {\n"
"    background-color: #4a6585; /* hover \350\275\273\345\276\256\345\212\240\346\267\261\357\274\214\345\217\215\351\246\210"
                        "\346\230\216\347\241\256 */\n"
"}\n"
"\n"
"#__register:pressed {\n"
"    background-color: #2c3e50; /* \347\202\271\345\207\273\346\227\266\350\277\233\344\270\200\346\255\245\345\212\240\346\267\261\357\274\214\345\274\272\345\214\226\344\272\244\344\272\222 */\n"
"}\n"
"\n"
"#__register:disabled {\n"
"    background-color: #b0b8c4; /* \347\246\201\347\224\250\347\212\266\346\200\201\347\201\260\350\211\262\345\214\226\357\274\214\345\214\272\345\210\206\345\217\257\347\224\250/\344\270\215\345\217\257\347\224\250 */\n"
"    color: #f5f7fa;\n"
"}\n"
""));

        horizontalLayout_9->addWidget(__register);

        horizontalSpacer_18 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_9->addItem(horizontalSpacer_18);


        verticalLayout_3->addLayout(horizontalLayout_9);

        verticalSpacer_3 = new QSpacerItem(28, 36, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout_3->addItem(verticalSpacer_3);

        UserStack->addWidget(_register);

        verticalLayout_2->addWidget(UserStack);

        verticalSpacer = new QSpacerItem(20, 81, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout_2->addItem(verticalSpacer);

        widget = new QWidget(Widget);
        widget->setObjectName(QString::fromUtf8("widget"));
        horizontalLayout_3 = new QHBoxLayout(widget);
        horizontalLayout_3->setObjectName(QString::fromUtf8("horizontalLayout_3"));
        horizontalSpacer_9 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_3->addItem(horizontalSpacer_9);

        LoginBtn = new QPushButton(widget);
        LoginBtn->setObjectName(QString::fromUtf8("LoginBtn"));
        LoginBtn->setMinimumSize(QSize(0, 45));
        LoginBtn->setStyleSheet(QString::fromUtf8("/* \344\270\213\346\226\271\344\270\211\344\270\252\345\212\237\350\203\275\351\224\256\357\274\210\347\273\237\344\270\200\345\237\272\347\241\200\351\243\216\346\240\274\357\274\214\347\224\250\350\276\271\346\241\206/\345\233\276\346\240\207\350\211\262\345\214\272\345\210\206\357\274\211 */\n"
"/* \345\237\272\347\241\200\346\240\267\345\274\217\357\274\232\344\270\216\344\270\273\346\214\211\351\224\256\345\220\214\350\211\262\347\263\273\357\274\214\344\277\235\346\214\201\351\243\216\346\240\274\347\273\237\344\270\200 */\n"
"QPushButton#LoginBtn{\n"
"    background-color: #f8fafc; /* \346\265\205\347\201\260\345\272\225\350\211\262\357\274\214\350\264\264\345\220\210\347\225\214\351\235\242\350\203\214\346\231\257 */\n"
"    color: #2c3e50;\n"
"    border-radius: 6px;\n"
"    font-size: 14px;\n"
"    padding: 9px 24px;\n"
"    font-weight: 500;\n"
"    border: 1px solid #e2e8f0; /* \346\265\205\350\276\271\346\241\206\357\274\214\346\217\220\345\215\207\347\262\276\350\207\264\345\272\246 */\n"
"}\n"
""
                        "/* hover\347\273\237\344\270\200\346\225\210\346\236\234\357\274\232\345\272\225\350\211\262\345\212\240\346\267\261+\350\276\271\346\241\206\345\217\230\350\211\262\357\274\214\344\277\235\346\214\201\344\272\244\344\272\222\344\270\200\350\207\264\346\200\247 */\n"
"QPushButton#LoginBtn:hover {\n"
"    background-color: #f0f5fa;\n"
"}\n"
"\n"
"/* \345\267\256\345\274\202\345\214\226\347\202\271\347\274\200\357\274\232\347\224\250\350\276\271\346\241\206\345\267\246\344\276\247\350\211\262\345\235\227\345\214\272\345\210\206\345\212\237\350\203\275\357\274\210\347\233\264\350\247\202\344\270\215\347\252\201\345\205\200\357\274\211 */\n"
"QPushButton#LoginBtn {\n"
"    border: 3px solid  #3a516a; /* \350\223\235\350\211\262\357\274\232\347\231\273\345\275\225\357\274\210\345\205\263\350\201\224\342\200\234\351\252\214\350\257\201\342\200\235\344\270\273\350\211\262\350\260\203\357\274\211 */\n"
"}\n"
"\n"
"/* \345\217\257\351\200\211\357\274\232\346\220\255\351\205\215\345\233\276\346\240\207\357\274\210\350\213"
                        "\245\346\214\211\351\224\256\346\234\211\345\233\276\346\240\207\357\274\214\347\224\250\351\242\234\350\211\262\345\274\272\345\214\226\345\214\272\345\210\206\357\274\211 */\n"
"/*QPushButton#LoginBtn::icon {\n"
"    color: #3498db;\n"
"}*/"));

        horizontalLayout_3->addWidget(LoginBtn);

        horizontalSpacer_13 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_3->addItem(horizontalSpacer_13);

        DeleteBtn = new QPushButton(widget);
        DeleteBtn->setObjectName(QString::fromUtf8("DeleteBtn"));
        DeleteBtn->setMinimumSize(QSize(0, 45));
        DeleteBtn->setStyleSheet(QString::fromUtf8("/* \344\270\213\346\226\271\344\270\211\344\270\252\345\212\237\350\203\275\351\224\256\357\274\210\347\273\237\344\270\200\345\237\272\347\241\200\351\243\216\346\240\274\357\274\214\347\224\250\350\276\271\346\241\206/\345\233\276\346\240\207\350\211\262\345\214\272\345\210\206\357\274\211 */\n"
"/* \345\237\272\347\241\200\346\240\267\345\274\217\357\274\232\344\270\216\344\270\273\346\214\211\351\224\256\345\220\214\350\211\262\347\263\273\357\274\214\344\277\235\346\214\201\351\243\216\346\240\274\347\273\237\344\270\200 */\n"
"QPushButton#DeleteBtn{\n"
"    background-color: #f8fafc; /* \346\265\205\347\201\260\345\272\225\350\211\262\357\274\214\350\264\264\345\220\210\347\225\214\351\235\242\350\203\214\346\231\257 */\n"
"    color: #2c3e50;\n"
"    border-radius: 6px;\n"
"    font-size: 14px;\n"
"    padding: 9px 24px;\n"
"    font-weight: 500;\n"
"    border: 1px solid #e2e8f0; /* \346\265\205\350\276\271\346\241\206\357\274\214\346\217\220\345\215\207\347\262\276\350\207\264\345\272\246 */\n"
"}\n"
""
                        "/* hover\347\273\237\344\270\200\346\225\210\346\236\234\357\274\232\345\272\225\350\211\262\345\212\240\346\267\261+\350\276\271\346\241\206\345\217\230\350\211\262\357\274\214\344\277\235\346\214\201\344\272\244\344\272\222\344\270\200\350\207\264\346\200\247 */\n"
"QPushButton#DeleteBtn:hover {\n"
"    background-color: #f0f5fa;\n"
"}\n"
"\n"
"/* \345\267\256\345\274\202\345\214\226\347\202\271\347\274\200\357\274\232\347\224\250\350\276\271\346\241\206\345\267\246\344\276\247\350\211\262\345\235\227\345\214\272\345\210\206\345\212\237\350\203\275\357\274\210\347\233\264\350\247\202\344\270\215\347\252\201\345\205\200\357\274\211 */\n"
"QPushButton#DeleteBtn {\n"
"    border: 3px solid  #3a516a; /* \350\223\235\350\211\262\357\274\232\347\231\273\345\275\225\357\274\210\345\205\263\350\201\224\342\200\234\351\252\214\350\257\201\342\200\235\344\270\273\350\211\262\350\260\203\357\274\211 */\n"
"}\n"
""));

        horizontalLayout_3->addWidget(DeleteBtn);

        horizontalSpacer_14 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_3->addItem(horizontalSpacer_14);

        RegisterBtn = new QPushButton(widget);
        RegisterBtn->setObjectName(QString::fromUtf8("RegisterBtn"));
        RegisterBtn->setMinimumSize(QSize(0, 45));
        RegisterBtn->setStyleSheet(QString::fromUtf8("/* \344\270\213\346\226\271\344\270\211\344\270\252\345\212\237\350\203\275\351\224\256\357\274\210\347\273\237\344\270\200\345\237\272\347\241\200\351\243\216\346\240\274\357\274\214\347\224\250\350\276\271\346\241\206/\345\233\276\346\240\207\350\211\262\345\214\272\345\210\206\357\274\211 */\n"
"/* \345\237\272\347\241\200\346\240\267\345\274\217\357\274\232\344\270\216\344\270\273\346\214\211\351\224\256\345\220\214\350\211\262\347\263\273\357\274\214\344\277\235\346\214\201\351\243\216\346\240\274\347\273\237\344\270\200 */\n"
"QPushButton#RegisterBtn{\n"
"    background-color: #f8fafc; /* \346\265\205\347\201\260\345\272\225\350\211\262\357\274\214\350\264\264\345\220\210\347\225\214\351\235\242\350\203\214\346\231\257 */\n"
"    color: #2c3e50;\n"
"    border-radius: 6px;\n"
"    font-size: 14px;\n"
"    padding: 9px 24px;\n"
"    font-weight: 500;\n"
"    border: 1px solid #e2e8f0; /* \346\265\205\350\276\271\346\241\206\357\274\214\346\217\220\345\215\207\347\262\276\350\207\264\345\272\246 */\n"
"}\n"
""
                        "/* hover\347\273\237\344\270\200\346\225\210\346\236\234\357\274\232\345\272\225\350\211\262\345\212\240\346\267\261+\350\276\271\346\241\206\345\217\230\350\211\262\357\274\214\344\277\235\346\214\201\344\272\244\344\272\222\344\270\200\350\207\264\346\200\247 */\n"
"QPushButton#RegisterBtn:hover {\n"
"    background-color: #f0f5fa;\n"
"}\n"
"\n"
"/* \345\267\256\345\274\202\345\214\226\347\202\271\347\274\200\357\274\232\347\224\250\350\276\271\346\241\206\345\267\246\344\276\247\350\211\262\345\235\227\345\214\272\345\210\206\345\212\237\350\203\275\357\274\210\347\233\264\350\247\202\344\270\215\347\252\201\345\205\200\357\274\211 */\n"
"QPushButton#RegisterBtn {\n"
"    border: 3px solid  #3a516a; /* \350\223\235\350\211\262\357\274\232\347\231\273\345\275\225\357\274\210\345\205\263\350\201\224\342\200\234\351\252\214\350\257\201\342\200\235\344\270\273\350\211\262\350\260\203\357\274\211 */\n"
"}"));

        horizontalLayout_3->addWidget(RegisterBtn);

        horizontalSpacer_10 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_3->addItem(horizontalSpacer_10);


        verticalLayout_2->addWidget(widget);


        retranslateUi(Widget);

        UserStack->setCurrentIndex(0);


        QMetaObject::connectSlotsByName(Widget);
    } // setupUi

    void retranslateUi(QWidget *Widget)
    {
        Widget->setWindowTitle(QApplication::translate("Widget", "Widget", nullptr));
        label->setText(QApplication::translate("Widget", "QQ", nullptr));
        head_pic->setText(QString());
        LUserName->setText(QApplication::translate("Widget", "\347\224\250\346\210\267\345\220\215", nullptr));
        LPwd->setText(QApplication::translate("Widget", "\345\257\206\347\240\201", nullptr));
        __login->setText(QApplication::translate("Widget", "\351\252\214\350\257\201\347\231\273\345\275\225", nullptr));
        RUserName->setText(QApplication::translate("Widget", "\346\263\250\345\206\214\347\224\250\346\210\267\345\220\215\357\274\232", nullptr));
        RPwd->setText(QApplication::translate("Widget", "\346\263\250\345\206\214\345\257\206\347\240\201\357\274\232", nullptr));
        RRPwd->setText(QApplication::translate("Widget", "\351\207\215\345\244\215\350\276\223\345\205\245\345\257\206\347\240\201\357\274\232", nullptr));
        __register->setText(QApplication::translate("Widget", "\346\263\250\345\206\214", nullptr));
        LoginBtn->setText(QApplication::translate("Widget", "\347\231\273\345\275\225", nullptr));
        DeleteBtn->setText(QApplication::translate("Widget", "\346\263\250\351\224\200", nullptr));
        RegisterBtn->setText(QApplication::translate("Widget", "\346\263\250\345\206\214", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Widget: public Ui_Widget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_WIDGET_H
