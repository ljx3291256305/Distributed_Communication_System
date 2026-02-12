/********************************************************************************
** Form generated from reading UI file 'devdetailwidget.ui'
**
** Created by: Qt User Interface Compiler version 5.12.8
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_DEVDETAILWIDGET_H
#define UI_DEVDETAILWIDGET_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QFrame>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QStackedWidget>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_DevDetailWidget
{
public:
    QVBoxLayout *verticalLayout;
    QWidget *widget;
    QVBoxLayout *verticalLayout_3;
    QWidget *widget_2;
    QVBoxLayout *verticalLayout_2;
    QFrame *line;
    QHBoxLayout *horizontalLayout_2;
    QLabel *label;
    QLabel *dev_id;
    QWidget *widget_5;
    QHBoxLayout *horizontalLayout_8;
    QSpacerItem *horizontalSpacer_6;
    QPushButton *self_info_btn;
    QSpacerItem *horizontalSpacer_5;
    QPushButton *pwd_change_btn;
    QSpacerItem *horizontalSpacer_7;
    QPushButton *trainsmit_info_btn;
    QSpacerItem *horizontalSpacer_8;
    QStackedWidget *stackedWidget;
    QWidget *page;
    QVBoxLayout *verticalLayout_7;
    QWidget *widget_3;
    QVBoxLayout *verticalLayout_6;
    QLabel *label_2;
    QVBoxLayout *verticalLayout_5;
    QHBoxLayout *horizontalLayout_5;
    QLabel *timeLabel;
    QSpacerItem *horizontalSpacer_2;
    QLineEdit *time_edit;
    QSpacerItem *horizontalSpacer;
    QHBoxLayout *horizontalLayout_7;
    QLabel *label_6;
    QLabel *status_label;
    QLabel *status_pic;
    QSpacerItem *verticalSpacer;
    QHBoxLayout *horizontalLayout;
    QLabel *label_3;
    QLineEdit *product_name;
    QPushButton *product_btn;
    QHBoxLayout *horizontalLayout_3;
    QLabel *label_4;
    QLineEdit *equip_name;
    QPushButton *equip_btn;
    QHBoxLayout *horizontalLayout_6;
    QSpacerItem *horizontalSpacer_3;
    QPushButton *valid_btn;
    QSpacerItem *horizontalSpacer_4;
    QSpacerItem *verticalSpacer_2;
    QWidget *page_2;
    QVBoxLayout *verticalLayout_8;
    QWidget *widget_4;
    QVBoxLayout *verticalLayout_9;
    QLabel *label_7;
    QWidget *widget_6;
    QVBoxLayout *verticalLayout_4;
    QHBoxLayout *horizontalLayout_4;
    QLabel *label_5;
    QLineEdit *pwd_edit;
    QPushButton *pwd_btn;
    QLabel *pwd_change_info;
    QSpacerItem *verticalSpacer_4;
    QWidget *page_3;
    QVBoxLayout *verticalLayout_10;
    QWidget *widget_7;
    QWidget *layoutWidget;
    QHBoxLayout *horizontalLayout_9;
    QCheckBox *sub_status;
    QCheckBox *to_cloud_status;
    QTextEdit *textEdit;

    void setupUi(QWidget *DevDetailWidget)
    {
        if (DevDetailWidget->objectName().isEmpty())
            DevDetailWidget->setObjectName(QString::fromUtf8("DevDetailWidget"));
        DevDetailWidget->resize(527, 634);
        DevDetailWidget->setMinimumSize(QSize(527, 634));
        DevDetailWidget->setMaximumSize(QSize(527, 634));
        DevDetailWidget->setStyleSheet(QString::fromUtf8(""));
        verticalLayout = new QVBoxLayout(DevDetailWidget);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        verticalLayout->setContentsMargins(0, 0, 0, 0);
        widget = new QWidget(DevDetailWidget);
        widget->setObjectName(QString::fromUtf8("widget"));
        widget->setStyleSheet(QString::fromUtf8("/* \346\225\264\344\275\223\345\256\271\345\231\250\357\274\210widget\357\274\211\347\231\275\350\211\262\344\270\273\351\242\230 + \351\235\222\350\223\235\347\262\227\350\276\271 + \345\234\206\350\247\222 */\n"
"#widget {\n"
"    background: #FFFFFF;\n"
"    border: 4px solid #00A7C4;       /* \351\235\222\350\223\235\350\211\262\350\276\271\346\241\206\357\274\210\350\276\203\345\256\275\357\274\211*/\n"
"    border-radius: 14px;             /* \345\234\206\350\247\222 */\n"
"    padding: 14px;\n"
"    color: #111111;                  /* \345\255\227\344\275\223\344\270\272\346\267\261\350\211\262\357\274\214\344\276\277\344\272\216\345\234\250\347\231\275\345\272\225\344\270\212\351\230\205\350\257\273 */\n"
"}"));
        verticalLayout_3 = new QVBoxLayout(widget);
        verticalLayout_3->setObjectName(QString::fromUtf8("verticalLayout_3"));
        verticalLayout_3->setContentsMargins(14, 13, 14, 9);
        widget_2 = new QWidget(widget);
        widget_2->setObjectName(QString::fromUtf8("widget_2"));
        widget_2->setMinimumSize(QSize(424, 59));
        widget_2->setMaximumSize(QSize(16777215, 102));
        widget_2->setStyleSheet(QString::fromUtf8("#widget_2 {\n"
"    background: #FFFFFF;\n"
"    border: 4px solid #007B8A;       /* \346\267\261\351\235\222\350\223\235\350\211\262\350\276\271\346\241\206\357\274\210\346\233\264\347\250\263\351\207\215\357\274\211 */\n"
"    border-radius: 14px;             /* \345\234\206\350\247\222 */\n"
"    padding: 14px;\n"
"    color: #111111;                  /* \351\273\221\350\211\262\345\255\227\344\275\223\357\274\214\344\270\216\347\231\275\345\272\225\351\253\230\345\257\271\346\257\224 */\n"
"}"));
        verticalLayout_2 = new QVBoxLayout(widget_2);
        verticalLayout_2->setSpacing(0);
        verticalLayout_2->setObjectName(QString::fromUtf8("verticalLayout_2"));
        verticalLayout_2->setContentsMargins(-1, -1, -1, 9);
        line = new QFrame(widget_2);
        line->setObjectName(QString::fromUtf8("line"));
        line->setFrameShape(QFrame::HLine);
        line->setFrameShadow(QFrame::Sunken);

        verticalLayout_2->addWidget(line);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        label = new QLabel(widget_2);
        label->setObjectName(QString::fromUtf8("label"));
        label->setMaximumSize(QSize(80, 16777215));
        QFont font;
        font.setPointSize(12);
        font.setBold(true);
        font.setWeight(75);
        label->setFont(font);
        label->setAlignment(Qt::AlignCenter);

        horizontalLayout_2->addWidget(label);

        dev_id = new QLabel(widget_2);
        dev_id->setObjectName(QString::fromUtf8("dev_id"));
        QFont font1;
        font1.setPointSize(14);
        dev_id->setFont(font1);
        dev_id->setTextFormat(Qt::AutoText);
        dev_id->setAlignment(Qt::AlignCenter);

        horizontalLayout_2->addWidget(dev_id);


        verticalLayout_2->addLayout(horizontalLayout_2);


        verticalLayout_3->addWidget(widget_2);

        widget_5 = new QWidget(widget);
        widget_5->setObjectName(QString::fromUtf8("widget_5"));
        widget_5->setMinimumSize(QSize(0, 64));
        horizontalLayout_8 = new QHBoxLayout(widget_5);
        horizontalLayout_8->setObjectName(QString::fromUtf8("horizontalLayout_8"));
        horizontalSpacer_6 = new QSpacerItem(15, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_8->addItem(horizontalSpacer_6);

        self_info_btn = new QPushButton(widget_5);
        self_info_btn->setObjectName(QString::fromUtf8("self_info_btn"));
        self_info_btn->setMinimumSize(QSize(127, 38));
        QFont font2;
        font2.setPointSize(10);
        font2.setBold(true);
        font2.setItalic(false);
        font2.setWeight(75);
        self_info_btn->setFont(font2);
        self_info_btn->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    /* \346\255\243\345\270\270\347\212\266\346\200\201\357\274\232\346\267\261\347\201\260\351\235\222\350\211\262\345\244\226\350\276\271\346\241\206 + \347\231\275\350\211\262\345\206\205\351\203\250 + \346\230\216\346\230\276\345\234\206\350\247\222 */\n"
"    background-color: #ffffff; /* \347\231\275\350\211\262\345\206\205\351\203\250\350\203\214\346\231\257 */\n"
"    color: #333333; /* \346\267\261\347\201\260\346\226\207\345\255\227\357\274\214\344\277\235\350\257\201\345\217\257\350\257\273\346\200\247 */\n"
"    border: 3px solid #4a6b6b; /* \346\267\261\347\201\260\351\235\222\350\211\262\345\244\226\350\276\271\346\241\206 */\n"
"    border-radius: 8px; /* \345\212\240\345\244\247\345\234\206\350\247\222\357\274\210\346\240\270\345\277\203\350\260\203\346\225\264\357\274\214\345\217\257\346\214\211\351\234\200\346\224\271\344\270\2726px/10px\357\274\211 */\n"
"    padding: 4px 4px; /* \344\277\235\346\214\201\345\216\237\346\234\211\345\206\205\350\276\271\350\267\235\357\274\214"
                        "\351\201\277\345\205\215\346\226\207\345\255\227\344\270\216\350\276\271\346\241\206\346\213\245\346\214\244 */\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    /* hover\347\212\266\346\200\201\357\274\232\350\276\271\346\241\206\345\212\240\346\267\261 + \345\206\205\351\203\250\345\276\256\347\201\260 + \351\230\264\345\275\261\345\242\236\345\274\272 */\n"
"    background-color: #f5f5f5; /* \345\276\256\347\201\260\350\203\214\346\231\257\357\274\214\345\217\215\351\246\210\350\207\252\347\204\266 */\n"
"    border-color: #3a5a5a; /* \350\276\271\346\241\206\345\212\240\346\267\261\357\274\214\346\217\220\345\215\207\350\257\206\345\210\253\345\272\246 */\n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"    /* \346\214\211\344\270\213\347\212\266\346\200\201\357\274\232\345\206\205\351\203\250\346\265\205\347\201\260 + \350\276\271\346\241\206\346\233\264\346\267\261 + \351\230\264\345\275\261\345\206\205\351\231\267\357\274\210\346\250\241\346\213\237\346\214\211\345\216\213\357\274\211 */\n"
"    background-color: #e8e"
                        "8e8; /* \346\265\205\347\201\260\350\203\214\346\231\257\357\274\214\344\275\223\347\216\260\345\207\271\351\231\267\346\204\237 */\n"
"    border-color: #2a4a4a; /* \350\276\271\346\241\206\346\234\200\346\267\261\357\274\214\345\274\272\345\214\226\346\214\211\345\216\213\345\217\215\351\246\210 */\n"
"}"));

        horizontalLayout_8->addWidget(self_info_btn);

        horizontalSpacer_5 = new QSpacerItem(15, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_8->addItem(horizontalSpacer_5);

        pwd_change_btn = new QPushButton(widget_5);
        pwd_change_btn->setObjectName(QString::fromUtf8("pwd_change_btn"));
        pwd_change_btn->setMinimumSize(QSize(123, 38));
        QFont font3;
        font3.setPointSize(10);
        font3.setBold(true);
        font3.setWeight(75);
        pwd_change_btn->setFont(font3);
        pwd_change_btn->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    /* \346\255\243\345\270\270\347\212\266\346\200\201\357\274\232\346\267\261\347\201\260\351\235\222\350\211\262\345\244\226\350\276\271\346\241\206 + \347\231\275\350\211\262\345\206\205\351\203\250 + \346\230\216\346\230\276\345\234\206\350\247\222 */\n"
"    background-color: #ffffff; /* \347\231\275\350\211\262\345\206\205\351\203\250\350\203\214\346\231\257 */\n"
"    color: #333333; /* \346\267\261\347\201\260\346\226\207\345\255\227\357\274\214\344\277\235\350\257\201\345\217\257\350\257\273\346\200\247 */\n"
"    border: 3px solid #4a6b6b; /* \346\267\261\347\201\260\351\235\222\350\211\262\345\244\226\350\276\271\346\241\206 */\n"
"    border-radius: 8px; /* \345\212\240\345\244\247\345\234\206\350\247\222\357\274\210\346\240\270\345\277\203\350\260\203\346\225\264\357\274\214\345\217\257\346\214\211\351\234\200\346\224\271\344\270\2726px/10px\357\274\211 */\n"
"    padding: 4px 4px; /* \344\277\235\346\214\201\345\216\237\346\234\211\345\206\205\350\276\271\350\267\235\357\274\214"
                        "\351\201\277\345\205\215\346\226\207\345\255\227\344\270\216\350\276\271\346\241\206\346\213\245\346\214\244 */\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    /* hover\347\212\266\346\200\201\357\274\232\350\276\271\346\241\206\345\212\240\346\267\261 + \345\206\205\351\203\250\345\276\256\347\201\260 + \351\230\264\345\275\261\345\242\236\345\274\272 */\n"
"    background-color: #f5f5f5; /* \345\276\256\347\201\260\350\203\214\346\231\257\357\274\214\345\217\215\351\246\210\350\207\252\347\204\266 */\n"
"    border-color: #3a5a5a; /* \350\276\271\346\241\206\345\212\240\346\267\261\357\274\214\346\217\220\345\215\207\350\257\206\345\210\253\345\272\246 */\n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"    /* \346\214\211\344\270\213\347\212\266\346\200\201\357\274\232\345\206\205\351\203\250\346\265\205\347\201\260 + \350\276\271\346\241\206\346\233\264\346\267\261 + \351\230\264\345\275\261\345\206\205\351\231\267\357\274\210\346\250\241\346\213\237\346\214\211\345\216\213\357\274\211 */\n"
"    background-color: #e8e"
                        "8e8; /* \346\265\205\347\201\260\350\203\214\346\231\257\357\274\214\344\275\223\347\216\260\345\207\271\351\231\267\346\204\237 */\n"
"    border-color: #2a4a4a; /* \350\276\271\346\241\206\346\234\200\346\267\261\357\274\214\345\274\272\345\214\226\346\214\211\345\216\213\345\217\215\351\246\210 */\n"
"}"));

        horizontalLayout_8->addWidget(pwd_change_btn);

        horizontalSpacer_7 = new QSpacerItem(15, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_8->addItem(horizontalSpacer_7);

        trainsmit_info_btn = new QPushButton(widget_5);
        trainsmit_info_btn->setObjectName(QString::fromUtf8("trainsmit_info_btn"));
        trainsmit_info_btn->setMinimumSize(QSize(123, 38));
        trainsmit_info_btn->setFont(font3);
        trainsmit_info_btn->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    /* \346\255\243\345\270\270\347\212\266\346\200\201\357\274\232\346\267\261\347\201\260\351\235\222\350\211\262\345\244\226\350\276\271\346\241\206 + \347\231\275\350\211\262\345\206\205\351\203\250 + \346\230\216\346\230\276\345\234\206\350\247\222 */\n"
"    background-color: #ffffff; /* \347\231\275\350\211\262\345\206\205\351\203\250\350\203\214\346\231\257 */\n"
"    color: #333333; /* \346\267\261\347\201\260\346\226\207\345\255\227\357\274\214\344\277\235\350\257\201\345\217\257\350\257\273\346\200\247 */\n"
"    border: 3px solid #4a6b6b; /* \346\267\261\347\201\260\351\235\222\350\211\262\345\244\226\350\276\271\346\241\206 */\n"
"    border-radius: 8px; /* \345\212\240\345\244\247\345\234\206\350\247\222\357\274\210\346\240\270\345\277\203\350\260\203\346\225\264\357\274\214\345\217\257\346\214\211\351\234\200\346\224\271\344\270\2726px/10px\357\274\211 */\n"
"    padding: 4px 4px; /* \344\277\235\346\214\201\345\216\237\346\234\211\345\206\205\350\276\271\350\267\235\357\274\214"
                        "\351\201\277\345\205\215\346\226\207\345\255\227\344\270\216\350\276\271\346\241\206\346\213\245\346\214\244 */\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    /* hover\347\212\266\346\200\201\357\274\232\350\276\271\346\241\206\345\212\240\346\267\261 + \345\206\205\351\203\250\345\276\256\347\201\260 + \351\230\264\345\275\261\345\242\236\345\274\272 */\n"
"    background-color: #f5f5f5; /* \345\276\256\347\201\260\350\203\214\346\231\257\357\274\214\345\217\215\351\246\210\350\207\252\347\204\266 */\n"
"    border-color: #3a5a5a; /* \350\276\271\346\241\206\345\212\240\346\267\261\357\274\214\346\217\220\345\215\207\350\257\206\345\210\253\345\272\246 */\n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"    /* \346\214\211\344\270\213\347\212\266\346\200\201\357\274\232\345\206\205\351\203\250\346\265\205\347\201\260 + \350\276\271\346\241\206\346\233\264\346\267\261 + \351\230\264\345\275\261\345\206\205\351\231\267\357\274\210\346\250\241\346\213\237\346\214\211\345\216\213\357\274\211 */\n"
"    background-color: #e8e"
                        "8e8; /* \346\265\205\347\201\260\350\203\214\346\231\257\357\274\214\344\275\223\347\216\260\345\207\271\351\231\267\346\204\237 */\n"
"    border-color: #2a4a4a; /* \350\276\271\346\241\206\346\234\200\346\267\261\357\274\214\345\274\272\345\214\226\346\214\211\345\216\213\345\217\215\351\246\210 */\n"
"}"));

        horizontalLayout_8->addWidget(trainsmit_info_btn);

        horizontalSpacer_8 = new QSpacerItem(15, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_8->addItem(horizontalSpacer_8);


        verticalLayout_3->addWidget(widget_5);

        stackedWidget = new QStackedWidget(widget);
        stackedWidget->setObjectName(QString::fromUtf8("stackedWidget"));
        stackedWidget->setStyleSheet(QString::fromUtf8("#page_3 {\n"
"    background: #FFFFFF;\n"
"    border: 4px solid #007B8A;       /* \346\267\261\351\235\222\350\223\235\350\211\262\350\276\271\346\241\206\357\274\210\346\233\264\347\250\263\351\207\215\357\274\211 */\n"
"    border-radius: 14px;             /* \345\234\206\350\247\222 */\n"
"    padding: 14px;\n"
"    color: #111111;                  /* \351\273\221\350\211\262\345\255\227\344\275\223\357\274\214\344\270\216\347\231\275\345\272\225\351\253\230\345\257\271\346\257\224 */\n"
"}"));
        page = new QWidget();
        page->setObjectName(QString::fromUtf8("page"));
        page->setStyleSheet(QString::fromUtf8("#page {\n"
"    background: #FFFFFF;\n"
"    border: 4px solid #007B8A;       /* \346\267\261\351\235\222\350\223\235\350\211\262\350\276\271\346\241\206\357\274\210\346\233\264\347\250\263\351\207\215\357\274\211 */\n"
"    border-radius: 14px;             /* \345\234\206\350\247\222 */\n"
"    padding: 14px;\n"
"    color: #111111;                  /* \351\273\221\350\211\262\345\255\227\344\275\223\357\274\214\344\270\216\347\231\275\345\272\225\351\253\230\345\257\271\346\257\224 */\n"
"}"));
        verticalLayout_7 = new QVBoxLayout(page);
        verticalLayout_7->setObjectName(QString::fromUtf8("verticalLayout_7"));
        widget_3 = new QWidget(page);
        widget_3->setObjectName(QString::fromUtf8("widget_3"));
        verticalLayout_6 = new QVBoxLayout(widget_3);
        verticalLayout_6->setObjectName(QString::fromUtf8("verticalLayout_6"));
        label_2 = new QLabel(widget_3);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        label_2->setMinimumSize(QSize(0, 40));
        QFont font4;
        font4.setPointSize(17);
        font4.setBold(true);
        font4.setWeight(75);
        label_2->setFont(font4);
        label_2->setAlignment(Qt::AlignCenter);

        verticalLayout_6->addWidget(label_2);

        verticalLayout_5 = new QVBoxLayout();
        verticalLayout_5->setObjectName(QString::fromUtf8("verticalLayout_5"));
        horizontalLayout_5 = new QHBoxLayout();
        horizontalLayout_5->setObjectName(QString::fromUtf8("horizontalLayout_5"));
        timeLabel = new QLabel(widget_3);
        timeLabel->setObjectName(QString::fromUtf8("timeLabel"));
        timeLabel->setMinimumSize(QSize(86, 46));
        timeLabel->setMaximumSize(QSize(140, 70));
        QFont font5;
        font5.setPointSize(11);
        font5.setBold(true);
        font5.setWeight(75);
        timeLabel->setFont(font5);

        horizontalLayout_5->addWidget(timeLabel);

        horizontalSpacer_2 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_5->addItem(horizontalSpacer_2);

        time_edit = new QLineEdit(widget_3);
        time_edit->setObjectName(QString::fromUtf8("time_edit"));
        time_edit->setEnabled(false);
        time_edit->setMinimumSize(QSize(241, 40));
        time_edit->setMaximumSize(QSize(241, 41));
        time_edit->setStyleSheet(QString::fromUtf8("#time_edit {\n"
"    border: 2px solid #3a516a; /* \344\270\216\344\276\247\346\240\217\345\220\214\350\211\262\347\263\273\350\276\271\346\241\206 */\n"
"    border-radius: 4px; /* \350\275\273\345\276\256\345\234\206\350\247\222\357\274\214\345\242\236\345\274\272\350\264\250\346\204\237 */\n"
"    padding: 3px 5px; /* \345\206\205\350\276\271\350\267\235\357\274\214\344\274\230\345\214\226\350\276\223\345\205\245\344\275\223\351\252\214 */\n"
"    background-color: white;\n"
"    color: #2c3e50; /* \346\226\207\345\255\227\351\242\234\350\211\262\344\270\216\344\276\247\346\240\217\345\215\217\350\260\203 */\n"
"}\n"
""));
        time_edit->setAlignment(Qt::AlignCenter);

        horizontalLayout_5->addWidget(time_edit);

        horizontalSpacer = new QSpacerItem(81, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_5->addItem(horizontalSpacer);


        verticalLayout_5->addLayout(horizontalLayout_5);

        horizontalLayout_7 = new QHBoxLayout();
        horizontalLayout_7->setObjectName(QString::fromUtf8("horizontalLayout_7"));
        label_6 = new QLabel(widget_3);
        label_6->setObjectName(QString::fromUtf8("label_6"));
        label_6->setMinimumSize(QSize(0, 43));
        label_6->setFont(font5);

        horizontalLayout_7->addWidget(label_6);

        status_label = new QLabel(widget_3);
        status_label->setObjectName(QString::fromUtf8("status_label"));
        QFont font6;
        font6.setPointSize(10);
        status_label->setFont(font6);
        status_label->setStyleSheet(QString::fromUtf8("#status_label[state='ON']{\n"
"    color: green;\n"
"}\n"
"#status_label[state='OFF']{\n"
"    color: red;\n"
"}"));
        status_label->setAlignment(Qt::AlignCenter);

        horizontalLayout_7->addWidget(status_label);

        status_pic = new QLabel(widget_3);
        status_pic->setObjectName(QString::fromUtf8("status_pic"));
        status_pic->setAlignment(Qt::AlignCenter);

        horizontalLayout_7->addWidget(status_pic);


        verticalLayout_5->addLayout(horizontalLayout_7);

        verticalSpacer = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout_5->addItem(verticalSpacer);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        label_3 = new QLabel(widget_3);
        label_3->setObjectName(QString::fromUtf8("label_3"));
        label_3->setMinimumSize(QSize(76, 52));
        label_3->setMaximumSize(QSize(120, 52));
        label_3->setFont(font5);

        horizontalLayout->addWidget(label_3);

        product_name = new QLineEdit(widget_3);
        product_name->setObjectName(QString::fromUtf8("product_name"));
        product_name->setEnabled(true);
        product_name->setMinimumSize(QSize(241, 41));
        product_name->setMaximumSize(QSize(241, 41));
        product_name->setStyleSheet(QString::fromUtf8("#product_name {\n"
"    border: 1px solid #3a516a; /* \344\270\216\344\276\247\346\240\217\345\220\214\350\211\262\347\263\273\350\276\271\346\241\206 */\n"
"    border-radius: 4px; /* \350\275\273\345\276\256\345\234\206\350\247\222\357\274\214\345\242\236\345\274\272\350\264\250\346\204\237 */\n"
"    padding: 6px 10px; /* \345\206\205\350\276\271\350\267\235\357\274\214\344\274\230\345\214\226\350\276\223\345\205\245\344\275\223\351\252\214 */\n"
"    background-color: white;\n"
"    color: #2c3e50; /* \346\226\207\345\255\227\351\242\234\350\211\262\344\270\216\344\276\247\346\240\217\345\215\217\350\260\203 */\n"
"}\n"
"#product_name:disabled {\n"
"        /* \350\203\214\346\231\257\350\211\262\357\274\232\346\265\205\347\201\260\357\274\214\345\214\272\345\210\206\345\217\257\347\224\250\347\212\266\346\200\201 */\n"
"        background-color: #f0f0f0;\n"
"        /* \346\226\207\345\255\227\350\211\262\357\274\232\346\232\227\347\201\260\357\274\214\351\231\215\344\275\216\345\257\271\346\257\224\345\272"
                        "\246 */\n"
"        color: #888888;\n"
"        /* \350\276\271\346\241\206\357\274\232\350\231\232\347\272\277+\346\265\205\347\201\260\357\274\214\346\217\220\347\244\272\347\246\201\347\224\250 */\n"
"        border: 1px dashed #cccccc;\n"
"        /* \345\206\205\350\276\271\350\267\235\357\274\232\344\277\235\346\214\201\350\276\223\345\205\245\346\241\206\347\276\216\350\247\202 */\n"
"        padding: 2px 4px;\n"
"        /* \345\234\206\350\247\222\357\274\210\345\217\257\351\200\211\357\274\214\345\242\236\345\274\272\350\247\206\350\247\211\346\225\210\346\236\234\357\274\211 */\n"
"        border-radius: 4px;\n"
"        /* \345\205\211\346\240\207\357\274\232\347\246\201\347\224\250\346\240\267\345\274\217 */\n"
"        cursor: not-allowed;\n"
"        /* \351\200\217\346\230\216\345\272\246\357\274\210\345\217\257\351\200\211\357\274\214\345\274\261\345\214\226\346\225\210\346\236\234\357\274\211 */\n"
"        opacity: 0.9;\n"
"    }"));

        horizontalLayout->addWidget(product_name);

        product_btn = new QPushButton(widget_3);
        product_btn->setObjectName(QString::fromUtf8("product_btn"));
        product_btn->setMinimumSize(QSize(0, 31));
        product_btn->setMaximumSize(QSize(100, 40));
        product_btn->setFont(font6);
        product_btn->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    /* \346\255\243\345\270\270\347\212\266\346\200\201\357\274\232\346\267\261\347\201\260\351\235\222\350\211\262\345\244\226\350\276\271\346\241\206 + \347\231\275\350\211\262\345\206\205\351\203\250 + \346\230\216\346\230\276\345\234\206\350\247\222 */\n"
"    background-color: #ffffff; /* \347\231\275\350\211\262\345\206\205\351\203\250\350\203\214\346\231\257 */\n"
"    color: #333333; /* \346\267\261\347\201\260\346\226\207\345\255\227\357\274\214\344\277\235\350\257\201\345\217\257\350\257\273\346\200\247 */\n"
"    border: 2px solid #4a6b6b; /* \346\267\261\347\201\260\351\235\222\350\211\262\345\244\226\350\276\271\346\241\206 */\n"
"    border-radius: 8px; /* \345\212\240\345\244\247\345\234\206\350\247\222\357\274\210\346\240\270\345\277\203\350\260\203\346\225\264\357\274\214\345\217\257\346\214\211\351\234\200\346\224\271\344\270\2726px/10px\357\274\211 */\n"
"    padding: 4px 4px; /* \344\277\235\346\214\201\345\216\237\346\234\211\345\206\205\350\276\271\350\267\235\357\274\214"
                        "\351\201\277\345\205\215\346\226\207\345\255\227\344\270\216\350\276\271\346\241\206\346\213\245\346\214\244 */\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    /* hover\347\212\266\346\200\201\357\274\232\350\276\271\346\241\206\345\212\240\346\267\261 + \345\206\205\351\203\250\345\276\256\347\201\260 + \351\230\264\345\275\261\345\242\236\345\274\272 */\n"
"    background-color: #f5f5f5; /* \345\276\256\347\201\260\350\203\214\346\231\257\357\274\214\345\217\215\351\246\210\350\207\252\347\204\266 */\n"
"    border-color: #3a5a5a; /* \350\276\271\346\241\206\345\212\240\346\267\261\357\274\214\346\217\220\345\215\207\350\257\206\345\210\253\345\272\246 */\n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"    /* \346\214\211\344\270\213\347\212\266\346\200\201\357\274\232\345\206\205\351\203\250\346\265\205\347\201\260 + \350\276\271\346\241\206\346\233\264\346\267\261 + \351\230\264\345\275\261\345\206\205\351\231\267\357\274\210\346\250\241\346\213\237\346\214\211\345\216\213\357\274\211 */\n"
"    background-color: #e8e"
                        "8e8; /* \346\265\205\347\201\260\350\203\214\346\231\257\357\274\214\344\275\223\347\216\260\345\207\271\351\231\267\346\204\237 */\n"
"    border-color: #2a4a4a; /* \350\276\271\346\241\206\346\234\200\346\267\261\357\274\214\345\274\272\345\214\226\346\214\211\345\216\213\345\217\215\351\246\210 */\n"
"}"));

        horizontalLayout->addWidget(product_btn);


        verticalLayout_5->addLayout(horizontalLayout);

        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setObjectName(QString::fromUtf8("horizontalLayout_3"));
        label_4 = new QLabel(widget_3);
        label_4->setObjectName(QString::fromUtf8("label_4"));
        label_4->setMinimumSize(QSize(78, 52));
        label_4->setMaximumSize(QSize(122, 52));
        label_4->setFont(font5);

        horizontalLayout_3->addWidget(label_4);

        equip_name = new QLineEdit(widget_3);
        equip_name->setObjectName(QString::fromUtf8("equip_name"));
        equip_name->setEnabled(true);
        equip_name->setMinimumSize(QSize(241, 41));
        equip_name->setMaximumSize(QSize(241, 41));
        equip_name->setStyleSheet(QString::fromUtf8("#equip_name {\n"
"    border: 1px solid #3a516a; /* \344\270\216\344\276\247\346\240\217\345\220\214\350\211\262\347\263\273\350\276\271\346\241\206 */\n"
"    border-radius: 4px; /* \350\275\273\345\276\256\345\234\206\350\247\222\357\274\214\345\242\236\345\274\272\350\264\250\346\204\237 */\n"
"    padding: 6px 10px; /* \345\206\205\350\276\271\350\267\235\357\274\214\344\274\230\345\214\226\350\276\223\345\205\245\344\275\223\351\252\214 */\n"
"    background-color: white;\n"
"    color: #2c3e50; /* \346\226\207\345\255\227\351\242\234\350\211\262\344\270\216\344\276\247\346\240\217\345\215\217\350\260\203 */\n"
"}\n"
"#equip_name:disabled {\n"
"        /* \350\203\214\346\231\257\350\211\262\357\274\232\346\265\205\347\201\260\357\274\214\345\214\272\345\210\206\345\217\257\347\224\250\347\212\266\346\200\201 */\n"
"        background-color: #f0f0f0;\n"
"        /* \346\226\207\345\255\227\350\211\262\357\274\232\346\232\227\347\201\260\357\274\214\351\231\215\344\275\216\345\257\271\346\257\224\345\272\246"
                        " */\n"
"        color: #888888;\n"
"        /* \350\276\271\346\241\206\357\274\232\350\231\232\347\272\277+\346\265\205\347\201\260\357\274\214\346\217\220\347\244\272\347\246\201\347\224\250 */\n"
"        border: 1px dashed #cccccc;\n"
"        /* \345\206\205\350\276\271\350\267\235\357\274\232\344\277\235\346\214\201\350\276\223\345\205\245\346\241\206\347\276\216\350\247\202 */\n"
"        padding: 2px 4px;\n"
"        /* \345\234\206\350\247\222\357\274\210\345\217\257\351\200\211\357\274\214\345\242\236\345\274\272\350\247\206\350\247\211\346\225\210\346\236\234\357\274\211 */\n"
"        border-radius: 4px;\n"
"        /* \345\205\211\346\240\207\357\274\232\347\246\201\347\224\250\346\240\267\345\274\217 */\n"
"        cursor: not-allowed;\n"
"        /* \351\200\217\346\230\216\345\272\246\357\274\210\345\217\257\351\200\211\357\274\214\345\274\261\345\214\226\346\225\210\346\236\234\357\274\211 */\n"
"        opacity: 0.9;\n"
"    }"));

        horizontalLayout_3->addWidget(equip_name);

        equip_btn = new QPushButton(widget_3);
        equip_btn->setObjectName(QString::fromUtf8("equip_btn"));
        equip_btn->setMinimumSize(QSize(0, 31));
        equip_btn->setMaximumSize(QSize(100, 40));
        equip_btn->setFont(font6);
        equip_btn->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    /* \346\255\243\345\270\270\347\212\266\346\200\201\357\274\232\346\267\261\347\201\260\351\235\222\350\211\262\345\244\226\350\276\271\346\241\206 + \347\231\275\350\211\262\345\206\205\351\203\250 + \346\230\216\346\230\276\345\234\206\350\247\222 */\n"
"    background-color: #ffffff; /* \347\231\275\350\211\262\345\206\205\351\203\250\350\203\214\346\231\257 */\n"
"    color: #333333; /* \346\267\261\347\201\260\346\226\207\345\255\227\357\274\214\344\277\235\350\257\201\345\217\257\350\257\273\346\200\247 */\n"
"    border: 2px solid #4a6b6b; /* \346\267\261\347\201\260\351\235\222\350\211\262\345\244\226\350\276\271\346\241\206 */\n"
"    border-radius: 8px; /* \345\212\240\345\244\247\345\234\206\350\247\222\357\274\210\346\240\270\345\277\203\350\260\203\346\225\264\357\274\214\345\217\257\346\214\211\351\234\200\346\224\271\344\270\2726px/10px\357\274\211 */\n"
"    padding: 4px 4px; /* \344\277\235\346\214\201\345\216\237\346\234\211\345\206\205\350\276\271\350\267\235\357\274\214"
                        "\351\201\277\345\205\215\346\226\207\345\255\227\344\270\216\350\276\271\346\241\206\346\213\245\346\214\244 */\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    /* hover\347\212\266\346\200\201\357\274\232\350\276\271\346\241\206\345\212\240\346\267\261 + \345\206\205\351\203\250\345\276\256\347\201\260 + \351\230\264\345\275\261\345\242\236\345\274\272 */\n"
"    background-color: #f5f5f5; /* \345\276\256\347\201\260\350\203\214\346\231\257\357\274\214\345\217\215\351\246\210\350\207\252\347\204\266 */\n"
"    border-color: #3a5a5a; /* \350\276\271\346\241\206\345\212\240\346\267\261\357\274\214\346\217\220\345\215\207\350\257\206\345\210\253\345\272\246 */\n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"    /* \346\214\211\344\270\213\347\212\266\346\200\201\357\274\232\345\206\205\351\203\250\346\265\205\347\201\260 + \350\276\271\346\241\206\346\233\264\346\267\261 + \351\230\264\345\275\261\345\206\205\351\231\267\357\274\210\346\250\241\346\213\237\346\214\211\345\216\213\357\274\211 */\n"
"    background-color: #e8e"
                        "8e8; /* \346\265\205\347\201\260\350\203\214\346\231\257\357\274\214\344\275\223\347\216\260\345\207\271\351\231\267\346\204\237 */\n"
"    border-color: #2a4a4a; /* \350\276\271\346\241\206\346\234\200\346\267\261\357\274\214\345\274\272\345\214\226\346\214\211\345\216\213\345\217\215\351\246\210 */\n"
"}"));

        horizontalLayout_3->addWidget(equip_btn);


        verticalLayout_5->addLayout(horizontalLayout_3);


        verticalLayout_6->addLayout(verticalLayout_5);

        horizontalLayout_6 = new QHBoxLayout();
        horizontalLayout_6->setObjectName(QString::fromUtf8("horizontalLayout_6"));
        horizontalSpacer_3 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_6->addItem(horizontalSpacer_3);

        valid_btn = new QPushButton(widget_3);
        valid_btn->setObjectName(QString::fromUtf8("valid_btn"));
        valid_btn->setMinimumSize(QSize(171, 38));
        valid_btn->setMaximumSize(QSize(171, 38));
        QFont font7;
        font7.setPointSize(15);
        valid_btn->setFont(font7);
        valid_btn->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    /* \346\255\243\345\270\270\347\212\266\346\200\201\357\274\232\346\267\261\347\201\260\351\235\222\350\211\262\345\244\226\350\276\271\346\241\206 + \347\231\275\350\211\262\345\206\205\351\203\250 + \346\230\216\346\230\276\345\234\206\350\247\222 */\n"
"    background-color: #ffffff; /* \347\231\275\350\211\262\345\206\205\351\203\250\350\203\214\346\231\257 */\n"
"    color: #333333; /* \346\267\261\347\201\260\346\226\207\345\255\227\357\274\214\344\277\235\350\257\201\345\217\257\350\257\273\346\200\247 */\n"
"    border: 2px solid #4a6b6b; /* \346\267\261\347\201\260\351\235\222\350\211\262\345\244\226\350\276\271\346\241\206 */\n"
"    border-radius: 8px; /* \345\212\240\345\244\247\345\234\206\350\247\222\357\274\210\346\240\270\345\277\203\350\260\203\346\225\264\357\274\214\345\217\257\346\214\211\351\234\200\346\224\271\344\270\2726px/10px\357\274\211 */\n"
"    padding: 4px 4px; /* \344\277\235\346\214\201\345\216\237\346\234\211\345\206\205\350\276\271\350\267\235\357\274\214"
                        "\351\201\277\345\205\215\346\226\207\345\255\227\344\270\216\350\276\271\346\241\206\346\213\245\346\214\244 */\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    /* hover\347\212\266\346\200\201\357\274\232\350\276\271\346\241\206\345\212\240\346\267\261 + \345\206\205\351\203\250\345\276\256\347\201\260 + \351\230\264\345\275\261\345\242\236\345\274\272 */\n"
"    background-color: #f5f5f5; /* \345\276\256\347\201\260\350\203\214\346\231\257\357\274\214\345\217\215\351\246\210\350\207\252\347\204\266 */\n"
"    border-color: #3a5a5a; /* \350\276\271\346\241\206\345\212\240\346\267\261\357\274\214\346\217\220\345\215\207\350\257\206\345\210\253\345\272\246 */\n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"    /* \346\214\211\344\270\213\347\212\266\346\200\201\357\274\232\345\206\205\351\203\250\346\265\205\347\201\260 + \350\276\271\346\241\206\346\233\264\346\267\261 + \351\230\264\345\275\261\345\206\205\351\231\267\357\274\210\346\250\241\346\213\237\346\214\211\345\216\213\357\274\211 */\n"
"    background-color: #e8e"
                        "8e8; /* \346\265\205\347\201\260\350\203\214\346\231\257\357\274\214\344\275\223\347\216\260\345\207\271\351\231\267\346\204\237 */\n"
"    border-color: #2a4a4a; /* \350\276\271\346\241\206\346\234\200\346\267\261\357\274\214\345\274\272\345\214\226\346\214\211\345\216\213\345\217\215\351\246\210 */\n"
"}"));

        horizontalLayout_6->addWidget(valid_btn);

        horizontalSpacer_4 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_6->addItem(horizontalSpacer_4);


        verticalLayout_6->addLayout(horizontalLayout_6);

        verticalSpacer_2 = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout_6->addItem(verticalSpacer_2);


        verticalLayout_7->addWidget(widget_3);

        stackedWidget->addWidget(page);
        page_2 = new QWidget();
        page_2->setObjectName(QString::fromUtf8("page_2"));
        page_2->setStyleSheet(QString::fromUtf8("#page_2 {\n"
"    background: #FFFFFF;\n"
"    border: 4px solid #007B8A;       /* \346\267\261\351\235\222\350\223\235\350\211\262\350\276\271\346\241\206\357\274\210\346\233\264\347\250\263\351\207\215\357\274\211 */\n"
"    border-radius: 14px;             /* \345\234\206\350\247\222 */\n"
"    padding: 14px;\n"
"    color: #111111;                  /* \351\273\221\350\211\262\345\255\227\344\275\223\357\274\214\344\270\216\347\231\275\345\272\225\351\253\230\345\257\271\346\257\224 */\n"
"}"));
        verticalLayout_8 = new QVBoxLayout(page_2);
        verticalLayout_8->setObjectName(QString::fromUtf8("verticalLayout_8"));
        widget_4 = new QWidget(page_2);
        widget_4->setObjectName(QString::fromUtf8("widget_4"));
        verticalLayout_9 = new QVBoxLayout(widget_4);
        verticalLayout_9->setObjectName(QString::fromUtf8("verticalLayout_9"));
        label_7 = new QLabel(widget_4);
        label_7->setObjectName(QString::fromUtf8("label_7"));
        label_7->setFont(font4);
        label_7->setAlignment(Qt::AlignCenter);

        verticalLayout_9->addWidget(label_7);

        widget_6 = new QWidget(widget_4);
        widget_6->setObjectName(QString::fromUtf8("widget_6"));
        widget_6->setStyleSheet(QString::fromUtf8("/* \345\214\205\350\243\271\342\200\234\345\257\206\347\240\201\344\277\256\346\224\271\342\200\235\345\214\272\345\237\237\347\232\204Widget */\n"
"#widget_4 {\n"
"    border: 2px solid #2c4b6e; /* \346\267\261\347\201\260\350\223\235\350\211\262\350\276\271\346\241\206 */\n"
"    border-radius: 4px;\n"
"    background-color: white; /* \347\231\275\350\211\262\345\206\205\345\256\271\350\203\214\346\231\257 */\n"
"    padding: 8px;\n"
"}\n"
"\n"
"\n"
""));
        verticalLayout_4 = new QVBoxLayout(widget_6);
        verticalLayout_4->setObjectName(QString::fromUtf8("verticalLayout_4"));
        horizontalLayout_4 = new QHBoxLayout();
        horizontalLayout_4->setObjectName(QString::fromUtf8("horizontalLayout_4"));
        label_5 = new QLabel(widget_6);
        label_5->setObjectName(QString::fromUtf8("label_5"));
        label_5->setMinimumSize(QSize(0, 0));
        label_5->setMaximumSize(QSize(16777215, 35));
        label_5->setStyleSheet(QString::fromUtf8("/* \345\214\205\350\243\271\342\200\234\345\257\206\347\240\201\344\277\256\346\224\271\342\200\235\345\214\272\345\237\237\347\232\204Widget */\n"
"#label_5 {\n"
"    border: 2px solid #2c4b6e; /* \346\267\261\347\201\260\350\223\235\350\211\262\350\276\271\346\241\206 */\n"
"    border-radius: 4px;\n"
"    background-color: white; /* \347\231\275\350\211\262\345\206\205\345\256\271\350\203\214\346\231\257 */\n"
"    padding: 8px;\n"
"}"));

        horizontalLayout_4->addWidget(label_5);

        pwd_edit = new QLineEdit(widget_6);
        pwd_edit->setObjectName(QString::fromUtf8("pwd_edit"));
        pwd_edit->setStyleSheet(QString::fromUtf8("#pwd_edit {\n"
"    border: 1px solid #3a516a; /* \344\270\216\344\276\247\346\240\217\345\220\214\350\211\262\347\263\273\350\276\271\346\241\206 */\n"
"    border-radius: 4px; /* \350\275\273\345\276\256\345\234\206\350\247\222\357\274\214\345\242\236\345\274\272\350\264\250\346\204\237 */\n"
"    padding: 6px 10px; /* \345\206\205\350\276\271\350\267\235\357\274\214\344\274\230\345\214\226\350\276\223\345\205\245\344\275\223\351\252\214 */\n"
"    background-color: white;\n"
"    color: #2c3e50; /* \346\226\207\345\255\227\351\242\234\350\211\262\344\270\216\344\276\247\346\240\217\345\215\217\350\260\203 */\n"
"}\n"
"#pwd_edit:disabled {\n"
"        /* \350\203\214\346\231\257\350\211\262\357\274\232\346\265\205\347\201\260\357\274\214\345\214\272\345\210\206\345\217\257\347\224\250\347\212\266\346\200\201 */\n"
"        background-color: #f0f0f0;\n"
"        /* \346\226\207\345\255\227\350\211\262\357\274\232\346\232\227\347\201\260\357\274\214\351\231\215\344\275\216\345\257\271\346\257\224\345\272\246 *"
                        "/\n"
"        color: #888888;\n"
"        /* \350\276\271\346\241\206\357\274\232\350\231\232\347\272\277+\346\265\205\347\201\260\357\274\214\346\217\220\347\244\272\347\246\201\347\224\250 */\n"
"        border: 1px dashed #cccccc;\n"
"        /* \345\206\205\350\276\271\350\267\235\357\274\232\344\277\235\346\214\201\350\276\223\345\205\245\346\241\206\347\276\216\350\247\202 */\n"
"        padding: 2px 4px;\n"
"        /* \345\234\206\350\247\222\357\274\210\345\217\257\351\200\211\357\274\214\345\242\236\345\274\272\350\247\206\350\247\211\346\225\210\346\236\234\357\274\211 */\n"
"        border-radius: 4px;\n"
"        /* \345\205\211\346\240\207\357\274\232\347\246\201\347\224\250\346\240\267\345\274\217 */\n"
"        cursor: not-allowed;\n"
"        /* \351\200\217\346\230\216\345\272\246\357\274\210\345\217\257\351\200\211\357\274\214\345\274\261\345\214\226\346\225\210\346\236\234\357\274\211 */\n"
"        opacity: 0.9;\n"
"    }"));

        horizontalLayout_4->addWidget(pwd_edit);

        pwd_btn = new QPushButton(widget_6);
        pwd_btn->setObjectName(QString::fromUtf8("pwd_btn"));
        pwd_btn->setMinimumSize(QSize(18, 30));
        pwd_btn->setStyleSheet(QString::fromUtf8("/* \345\257\206\347\240\201\346\214\211\351\222\256 - \345\237\272\347\241\200\346\240\267\345\274\217 */\n"
"#pwd_btn {\n"
"    border: 1px solid #2c4b6e; /* \346\267\261\347\201\260\350\223\235\350\211\262\350\276\271\346\241\206 */\n"
"    border-radius: 3px;\n"
"    padding: 4px 12px;\n"
"    background-color: #2c4b6e; /* \345\237\272\347\241\200\350\203\214\346\231\257\350\211\262 */\n"
"    color: white; /* \347\231\275\350\211\262\346\226\207\345\255\227 */\n"
"    font-size: 13px;\n"
"    cursor: pointer; /* \351\274\240\346\240\207\346\202\254\346\265\256\346\227\266\346\230\276\347\244\272\346\214\207\351\222\210\357\274\214\346\217\220\347\244\272\345\217\257\347\202\271\345\207\273 */\n"
"}\n"
"\n"
"/* \345\257\206\347\240\201\346\214\211\351\222\256 - \346\202\254\346\265\256\347\212\266\346\200\201\357\274\210hover\357\274\211 */\n"
"#pwd_btn:hover {\n"
"    background-color: #3a6290; /* \351\242\234\350\211\262\345\217\230\346\265\205\357\274\214\346\233\264\346\230\216\344\272\256 */\n"
"    bo"
                        "rder-color: #3a6290; /* \350\276\271\346\241\206\345\220\214\346\255\245\345\217\230\350\211\262\357\274\214\344\277\235\346\214\201\344\270\200\350\207\264\346\200\247 */\n"
"}\n"
"\n"
"/* \345\257\206\347\240\201\346\214\211\351\222\256 - \346\214\211\345\216\213\347\212\266\346\200\201\357\274\210pressed\357\274\211 */\n"
"#pwd_btn:pressed {\n"
"    background-color: #223c5a; /* \351\242\234\350\211\262\345\212\240\346\267\261\357\274\214\346\233\264\346\262\211\347\250\263 */\n"
"    border-color: #223c5a; /* \350\276\271\346\241\206\345\220\214\346\255\245\345\217\230\350\211\262 */\n"
"    padding: 5px 11px 3px 13px; /* \350\275\273\345\276\256\344\275\215\347\247\273\357\274\214\346\250\241\346\213\237\346\214\211\345\216\213\345\207\271\351\231\267\346\225\210\346\236\234\357\274\210\345\217\257\351\200\211\357\274\211 */\n"
"}"));

        horizontalLayout_4->addWidget(pwd_btn);


        verticalLayout_4->addLayout(horizontalLayout_4);

        pwd_change_info = new QLabel(widget_6);
        pwd_change_info->setObjectName(QString::fromUtf8("pwd_change_info"));
        pwd_change_info->setMinimumSize(QSize(0, 37));
        pwd_change_info->setMaximumSize(QSize(16777215, 50));
        pwd_change_info->setFont(font1);
        pwd_change_info->setAlignment(Qt::AlignCenter);

        verticalLayout_4->addWidget(pwd_change_info);


        verticalLayout_9->addWidget(widget_6);

        verticalSpacer_4 = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout_9->addItem(verticalSpacer_4);


        verticalLayout_8->addWidget(widget_4);

        stackedWidget->addWidget(page_2);
        page_3 = new QWidget();
        page_3->setObjectName(QString::fromUtf8("page_3"));
        verticalLayout_10 = new QVBoxLayout(page_3);
        verticalLayout_10->setObjectName(QString::fromUtf8("verticalLayout_10"));
        widget_7 = new QWidget(page_3);
        widget_7->setObjectName(QString::fromUtf8("widget_7"));
        layoutWidget = new QWidget(widget_7);
        layoutWidget->setObjectName(QString::fromUtf8("layoutWidget"));
        layoutWidget->setGeometry(QRect(10, 10, 461, 41));
        horizontalLayout_9 = new QHBoxLayout(layoutWidget);
        horizontalLayout_9->setObjectName(QString::fromUtf8("horizontalLayout_9"));
        horizontalLayout_9->setContentsMargins(0, 0, 0, 0);
        sub_status = new QCheckBox(layoutWidget);
        sub_status->setObjectName(QString::fromUtf8("sub_status"));
        QSizePolicy sizePolicy(QSizePolicy::Minimum, QSizePolicy::Fixed);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(sub_status->sizePolicy().hasHeightForWidth());
        sub_status->setSizePolicy(sizePolicy);
        sub_status->setMinimumSize(QSize(0, 0));
        sub_status->setChecked(false);

        horizontalLayout_9->addWidget(sub_status);

        to_cloud_status = new QCheckBox(layoutWidget);
        to_cloud_status->setObjectName(QString::fromUtf8("to_cloud_status"));

        horizontalLayout_9->addWidget(to_cloud_status);

        textEdit = new QTextEdit(widget_7);
        textEdit->setObjectName(QString::fromUtf8("textEdit"));
        textEdit->setGeometry(QRect(10, 110, 461, 211));

        verticalLayout_10->addWidget(widget_7);

        stackedWidget->addWidget(page_3);

        verticalLayout_3->addWidget(stackedWidget);


        verticalLayout->addWidget(widget);


        retranslateUi(DevDetailWidget);

        stackedWidget->setCurrentIndex(0);


        QMetaObject::connectSlotsByName(DevDetailWidget);
    } // setupUi

    void retranslateUi(QWidget *DevDetailWidget)
    {
        DevDetailWidget->setWindowTitle(QApplication::translate("DevDetailWidget", "Form", nullptr));
        label->setText(QApplication::translate("DevDetailWidget", "\350\264\246\346\210\267\357\274\232", nullptr));
        dev_id->setText(QApplication::translate("DevDetailWidget", "userName", nullptr));
        self_info_btn->setText(QApplication::translate("DevDetailWidget", "\350\257\246\347\273\206\344\277\241\346\201\257\346\230\276\347\244\272", nullptr));
        pwd_change_btn->setText(QApplication::translate("DevDetailWidget", "\351\232\220\347\247\201\344\277\241\346\201\257\344\277\256\346\224\271", nullptr));
        trainsmit_info_btn->setText(QApplication::translate("DevDetailWidget", "\344\274\240\350\276\223\346\266\210\346\201\257\350\257\246\347\273\206", nullptr));
        label_2->setText(QApplication::translate("DevDetailWidget", "\350\257\246\347\273\206\344\277\241\346\201\257", nullptr));
        timeLabel->setText(QApplication::translate("DevDetailWidget", "\345\210\233\345\273\272\346\227\266\351\227\264:", nullptr));
        time_edit->setText(QString());
        label_6->setText(QApplication::translate("DevDetailWidget", "\347\212\266\346\200\201\357\274\232", nullptr));
        status_label->setText(QApplication::translate("DevDetailWidget", "TextLabel", nullptr));
        status_pic->setText(QApplication::translate("DevDetailWidget", "--", nullptr));
        label_3->setText(QApplication::translate("DevDetailWidget", "\344\272\247\345\223\201\345\220\215:", nullptr));
        product_btn->setText(QApplication::translate("DevDetailWidget", "\345\220\257\345\212\250\344\277\256\346\224\271", nullptr));
        label_4->setText(QApplication::translate("DevDetailWidget", "\350\256\276\345\244\207\345\220\215:", nullptr));
        equip_btn->setText(QApplication::translate("DevDetailWidget", "\345\220\257\345\212\250\344\277\256\346\224\271", nullptr));
        valid_btn->setText(QApplication::translate("DevDetailWidget", "\345\272\224\347\224\250", nullptr));
        label_7->setText(QApplication::translate("DevDetailWidget", "\344\277\256\346\224\271\344\277\241\346\201\257", nullptr));
        label_5->setText(QApplication::translate("DevDetailWidget", "\345\257\206\347\240\201\344\277\256\346\224\271\357\274\232", nullptr));
        pwd_btn->setText(QApplication::translate("DevDetailWidget", "\344\277\256\346\224\271\345\257\206\347\240\201", nullptr));
        pwd_change_info->setText(QString());
        sub_status->setText(QApplication::translate("DevDetailWidget", "\350\256\242\351\230\205\346\255\244\344\270\273\351\242\230", nullptr));
        to_cloud_status->setText(QApplication::translate("DevDetailWidget", "\346\225\260\346\215\256\345\255\230\345\202\250", nullptr));
    } // retranslateUi

};

namespace Ui {
    class DevDetailWidget: public Ui_DevDetailWidget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_DEVDETAILWIDGET_H
