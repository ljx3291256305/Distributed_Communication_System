/********************************************************************************
** Form generated from reading UI file 'devregwidget.ui'
**
** Created by: Qt User Interface Compiler version 5.12.8
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_DEVREGWIDGET_H
#define UI_DEVREGWIDGET_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QFrame>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_DevRegWidget
{
public:
    QVBoxLayout *verticalLayout_3;
    QLabel *label_4;
    QFrame *line;
    QSpacerItem *verticalSpacer;
    QHBoxLayout *horizontalLayout_4;
    QSpacerItem *horizontalSpacer_2;
    QWidget *widget;
    QVBoxLayout *verticalLayout_2;
    QVBoxLayout *verticalLayout;
    QHBoxLayout *horizontalLayout_6;
    QLabel *label_5;
    QLineEdit *proname;
    QSpacerItem *verticalSpacer_2;
    QHBoxLayout *horizontalLayout;
    QLabel *label;
    QLineEdit *dev_id;
    QSpacerItem *verticalSpacer_4;
    QHBoxLayout *horizontalLayout_2;
    QLabel *label_2;
    QLineEdit *pwd;
    QSpacerItem *verticalSpacer_5;
    QHBoxLayout *horizontalLayout_3;
    QLabel *label_3;
    QLineEdit *repwd;
    QSpacerItem *horizontalSpacer;
    QSpacerItem *verticalSpacer_6;
    QHBoxLayout *horizontalLayout_5;
    QSpacerItem *horizontalSpacer_3;
    QPushButton *reg_btn;
    QSpacerItem *horizontalSpacer_5;
    QPushButton *equip_btn;
    QSpacerItem *horizontalSpacer_4;
    QSpacerItem *verticalSpacer_3;

    void setupUi(QWidget *DevRegWidget)
    {
        if (DevRegWidget->objectName().isEmpty())
            DevRegWidget->setObjectName(QString::fromUtf8("DevRegWidget"));
        DevRegWidget->resize(769, 515);
        DevRegWidget->setStyleSheet(QString::fromUtf8("#DevRegWidget{\n"
"	background-color:rgb(255, 255, 255)\n"
"}"));
        verticalLayout_3 = new QVBoxLayout(DevRegWidget);
        verticalLayout_3->setObjectName(QString::fromUtf8("verticalLayout_3"));
        verticalLayout_3->setContentsMargins(0, -1, 0, 9);
        label_4 = new QLabel(DevRegWidget);
        label_4->setObjectName(QString::fromUtf8("label_4"));
        label_4->setMinimumSize(QSize(0, 55));
        QFont font;
        font.setPointSize(17);
        label_4->setFont(font);
        label_4->setAlignment(Qt::AlignCenter);

        verticalLayout_3->addWidget(label_4);

        line = new QFrame(DevRegWidget);
        line->setObjectName(QString::fromUtf8("line"));
        line->setFrameShape(QFrame::HLine);
        line->setFrameShadow(QFrame::Sunken);

        verticalLayout_3->addWidget(line);

        verticalSpacer = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout_3->addItem(verticalSpacer);

        horizontalLayout_4 = new QHBoxLayout();
        horizontalLayout_4->setObjectName(QString::fromUtf8("horizontalLayout_4"));
        horizontalSpacer_2 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_4->addItem(horizontalSpacer_2);

        widget = new QWidget(DevRegWidget);
        widget->setObjectName(QString::fromUtf8("widget"));
        widget->setMinimumSize(QSize(443, 161));
        verticalLayout_2 = new QVBoxLayout(widget);
        verticalLayout_2->setSpacing(0);
        verticalLayout_2->setObjectName(QString::fromUtf8("verticalLayout_2"));
        verticalLayout_2->setContentsMargins(0, 0, 0, 0);
        verticalLayout = new QVBoxLayout();
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        horizontalLayout_6 = new QHBoxLayout();
        horizontalLayout_6->setSpacing(6);
        horizontalLayout_6->setObjectName(QString::fromUtf8("horizontalLayout_6"));
        horizontalLayout_6->setContentsMargins(-1, -1, 20, -1);
        label_5 = new QLabel(widget);
        label_5->setObjectName(QString::fromUtf8("label_5"));
        label_5->setMinimumSize(QSize(120, 30));
        label_5->setMaximumSize(QSize(120, 30));
        label_5->setStyleSheet(QString::fromUtf8("QLabel {\n"
"    color: #2c3e50; /* \344\270\216\344\276\247\346\240\217\344\270\200\350\207\264\347\232\204\346\267\261\347\201\260\350\223\235\350\211\262\346\226\207\345\255\227 */\n"
"    font-weight: 500; /* \350\275\273\345\276\256\345\212\240\347\262\227\357\274\214\346\217\220\345\215\207\345\217\257\350\257\273\346\200\247 */\n"
"}"));

        horizontalLayout_6->addWidget(label_5);

        proname = new QLineEdit(widget);
        proname->setObjectName(QString::fromUtf8("proname"));
        proname->setMinimumSize(QSize(294, 35));
        proname->setMaximumSize(QSize(400, 45));
        proname->setStyleSheet(QString::fromUtf8("#proname {\n"
"    border: 1px solid #3a516a; /* \344\270\216\344\276\247\346\240\217\345\220\214\350\211\262\347\263\273\350\276\271\346\241\206 */\n"
"    border-radius: 4px; /* \350\275\273\345\276\256\345\234\206\350\247\222\357\274\214\345\242\236\345\274\272\350\264\250\346\204\237 */\n"
"    padding: 6px 10px; /* \345\206\205\350\276\271\350\267\235\357\274\214\344\274\230\345\214\226\350\276\223\345\205\245\344\275\223\351\252\214 */\n"
"    background-color: white;\n"
"    color: #2c3e50; /* \346\226\207\345\255\227\351\242\234\350\211\262\344\270\216\344\276\247\346\240\217\345\215\217\350\260\203 */\n"
"}"));

        horizontalLayout_6->addWidget(proname);


        verticalLayout->addLayout(horizontalLayout_6);

        verticalSpacer_2 = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout->addItem(verticalSpacer_2);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        horizontalLayout->setContentsMargins(-1, -1, 20, -1);
        label = new QLabel(widget);
        label->setObjectName(QString::fromUtf8("label"));
        label->setMinimumSize(QSize(120, 30));
        label->setMaximumSize(QSize(120, 30));
        QFont font1;
        font1.setPointSize(9);
        font1.setBold(true);
        font1.setWeight(62);
        label->setFont(font1);
        label->setStyleSheet(QString::fromUtf8("QLabel {\n"
"    color: #2c3e50; /* \344\270\216\344\276\247\346\240\217\344\270\200\350\207\264\347\232\204\346\267\261\347\201\260\350\223\235\350\211\262\346\226\207\345\255\227 */\n"
"    font-weight: 500; /* \350\275\273\345\276\256\345\212\240\347\262\227\357\274\214\346\217\220\345\215\207\345\217\257\350\257\273\346\200\247 */\n"
"}"));

        horizontalLayout->addWidget(label);

        dev_id = new QLineEdit(widget);
        dev_id->setObjectName(QString::fromUtf8("dev_id"));
        dev_id->setMinimumSize(QSize(294, 35));
        dev_id->setMaximumSize(QSize(400, 45));
        QFont font2;
        font2.setPointSize(10);
        dev_id->setFont(font2);
        dev_id->setStyleSheet(QString::fromUtf8("#dev_id {\n"
"    border: 1px solid #3a516a; /* \344\270\216\344\276\247\346\240\217\345\220\214\350\211\262\347\263\273\350\276\271\346\241\206 */\n"
"    border-radius: 4px; /* \350\275\273\345\276\256\345\234\206\350\247\222\357\274\214\345\242\236\345\274\272\350\264\250\346\204\237 */\n"
"    padding: 6px 10px; /* \345\206\205\350\276\271\350\267\235\357\274\214\344\274\230\345\214\226\350\276\223\345\205\245\344\275\223\351\252\214 */\n"
"    background-color: white;\n"
"    color: #2c3e50; /* \346\226\207\345\255\227\351\242\234\350\211\262\344\270\216\344\276\247\346\240\217\345\215\217\350\260\203 */\n"
"}"));

        horizontalLayout->addWidget(dev_id);


        verticalLayout->addLayout(horizontalLayout);

        verticalSpacer_4 = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout->addItem(verticalSpacer_4);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        horizontalLayout_2->setContentsMargins(0, -1, 20, -1);
        label_2 = new QLabel(widget);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        label_2->setMinimumSize(QSize(120, 30));
        label_2->setMaximumSize(QSize(120, 30));
        label_2->setFont(font1);
        label_2->setStyleSheet(QString::fromUtf8("QLabel {\n"
"    color: #2c3e50; /* \344\270\216\344\276\247\346\240\217\344\270\200\350\207\264\347\232\204\346\267\261\347\201\260\350\223\235\350\211\262\346\226\207\345\255\227 */\n"
"    font-weight: 500; /* \350\275\273\345\276\256\345\212\240\347\262\227\357\274\214\346\217\220\345\215\207\345\217\257\350\257\273\346\200\247 */\n"
"}"));

        horizontalLayout_2->addWidget(label_2);

        pwd = new QLineEdit(widget);
        pwd->setObjectName(QString::fromUtf8("pwd"));
        pwd->setMinimumSize(QSize(294, 35));
        pwd->setMaximumSize(QSize(400, 45));
        pwd->setFont(font2);
        pwd->setStyleSheet(QString::fromUtf8("#pwd {\n"
"    border: 1px solid #3a516a; /* \344\270\216\344\276\247\346\240\217\345\220\214\350\211\262\347\263\273\350\276\271\346\241\206 */\n"
"    border-radius: 4px; /* \350\275\273\345\276\256\345\234\206\350\247\222\357\274\214\345\242\236\345\274\272\350\264\250\346\204\237 */\n"
"    padding: 6px 10px; /* \345\206\205\350\276\271\350\267\235\357\274\214\344\274\230\345\214\226\350\276\223\345\205\245\344\275\223\351\252\214 */\n"
"    background-color: white;\n"
"    color: #2c3e50; /* \346\226\207\345\255\227\351\242\234\350\211\262\344\270\216\344\276\247\346\240\217\345\215\217\350\260\203 */\n"
"}"));

        horizontalLayout_2->addWidget(pwd);


        verticalLayout->addLayout(horizontalLayout_2);

        verticalSpacer_5 = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout->addItem(verticalSpacer_5);

        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setObjectName(QString::fromUtf8("horizontalLayout_3"));
        horizontalLayout_3->setContentsMargins(-1, -1, 20, -1);
        label_3 = new QLabel(widget);
        label_3->setObjectName(QString::fromUtf8("label_3"));
        label_3->setMinimumSize(QSize(120, 30));
        label_3->setMaximumSize(QSize(120, 30));
        label_3->setFont(font1);
        label_3->setStyleSheet(QString::fromUtf8("QLabel {\n"
"    color: #2c3e50; /* \344\270\216\344\276\247\346\240\217\344\270\200\350\207\264\347\232\204\346\267\261\347\201\260\350\223\235\350\211\262\346\226\207\345\255\227 */\n"
"    font-weight: 500; /* \350\275\273\345\276\256\345\212\240\347\262\227\357\274\214\346\217\220\345\215\207\345\217\257\350\257\273\346\200\247 */\n"
"}"));
        label_3->setMidLineWidth(0);

        horizontalLayout_3->addWidget(label_3);

        repwd = new QLineEdit(widget);
        repwd->setObjectName(QString::fromUtf8("repwd"));
        repwd->setMinimumSize(QSize(294, 35));
        repwd->setMaximumSize(QSize(400, 45));
        repwd->setFont(font2);
        repwd->setStyleSheet(QString::fromUtf8("#repwd {\n"
"    border: 1px solid #3a516a; /* \344\270\216\344\276\247\346\240\217\345\220\214\350\211\262\347\263\273\350\276\271\346\241\206 */\n"
"    border-radius: 4px; /* \350\275\273\345\276\256\345\234\206\350\247\222\357\274\214\345\242\236\345\274\272\350\264\250\346\204\237 */\n"
"    padding: 6px 10px; /* \345\206\205\350\276\271\350\267\235\357\274\214\344\274\230\345\214\226\350\276\223\345\205\245\344\275\223\351\252\214 */\n"
"    background-color: white;\n"
"    color: #2c3e50; /* \346\226\207\345\255\227\351\242\234\350\211\262\344\270\216\344\276\247\346\240\217\345\215\217\350\260\203 */\n"
"}"));

        horizontalLayout_3->addWidget(repwd);


        verticalLayout->addLayout(horizontalLayout_3);


        verticalLayout_2->addLayout(verticalLayout);


        horizontalLayout_4->addWidget(widget);

        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_4->addItem(horizontalSpacer);


        verticalLayout_3->addLayout(horizontalLayout_4);

        verticalSpacer_6 = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout_3->addItem(verticalSpacer_6);

        horizontalLayout_5 = new QHBoxLayout();
        horizontalLayout_5->setObjectName(QString::fromUtf8("horizontalLayout_5"));
        horizontalSpacer_3 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_5->addItem(horizontalSpacer_3);

        reg_btn = new QPushButton(DevRegWidget);
        reg_btn->setObjectName(QString::fromUtf8("reg_btn"));
        reg_btn->setMinimumSize(QSize(170, 46));
        reg_btn->setMaximumSize(QSize(200, 46));
        QFont font3;
        font3.setPointSize(14);
        reg_btn->setFont(font3);
        reg_btn->setStyleSheet(QString::fromUtf8("#reg_btn {\n"
"    background-color: #3a516a; /* \344\270\216\344\276\247\346\240\217\345\220\214\350\211\262\347\263\273\350\203\214\346\231\257 */\n"
"    color: white; /* \347\231\275\350\211\262\346\226\207\345\255\227\357\274\214\345\257\271\346\257\224\346\270\205\346\231\260 */\n"
"    border: none;\n"
"    border-radius: 4px;\n"
"    padding: 8px 24px; /* \351\200\202\344\270\255\347\232\204\346\214\211\351\222\256\345\244\247\345\260\217 */\n"
"}\n"
"\n"
"#reg_btn:hover {\n"
"    background-color: #4a6585; /*  hover\346\227\266\351\242\234\350\211\262\345\212\240\346\267\261\357\274\214\345\217\215\351\246\210\346\230\216\347\241\256 */\n"
"}\n"
"\n"
"#reg_btn:pressed {\n"
"    background-color: #2c3e50; /* \347\202\271\345\207\273\346\227\266\351\242\234\350\211\262\350\277\233\344\270\200\346\255\245\345\212\240\346\267\261 */\n"
"}"));

        horizontalLayout_5->addWidget(reg_btn);

        horizontalSpacer_5 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_5->addItem(horizontalSpacer_5);

        equip_btn = new QPushButton(DevRegWidget);
        equip_btn->setObjectName(QString::fromUtf8("equip_btn"));
        equip_btn->setEnabled(false);
        equip_btn->setMinimumSize(QSize(170, 46));
        equip_btn->setMaximumSize(QSize(200, 46));
        equip_btn->setFont(font3);
        equip_btn->setStyleSheet(QString::fromUtf8("#equip_btn {\n"
"    background-color: #3a516a; /* \344\270\216\344\276\247\346\240\217\345\220\214\350\211\262\347\263\273\350\203\214\346\231\257 */\n"
"    color: white; /* \347\231\275\350\211\262\346\226\207\345\255\227\357\274\214\345\257\271\346\257\224\346\270\205\346\231\260 */\n"
"    border: none;\n"
"    border-radius: 4px;\n"
"    padding: 8px 24px; /* \351\200\202\344\270\255\347\232\204\346\214\211\351\222\256\345\244\247\345\260\217 */\n"
"}\n"
"\n"
"#equip_btn:hover {\n"
"    background-color: #4a6585; /*  hover\346\227\266\351\242\234\350\211\262\345\212\240\346\267\261\357\274\214\345\217\215\351\246\210\346\230\216\347\241\256 */\n"
"}\n"
"\n"
"#equip_btn:pressed {\n"
"    background-color: #2c3e50; /* \347\202\271\345\207\273\346\227\266\351\242\234\350\211\262\350\277\233\344\270\200\346\255\245\345\212\240\346\267\261 */\n"
"}\n"
"#equip_btn:disabled {\n"
"    background-color: #b3bcc7; /* \346\265\205\347\201\260\350\211\262\350\203\214\346\231\257\357\274\214\345\274\261\345\214\226\346"
                        "\230\276\347\244\272 */\n"
"    color: #e0e0e0; /* \346\265\205\347\231\275\350\211\262\346\226\207\345\255\227\357\274\214\351\231\215\344\275\216\345\257\271\346\257\224\345\272\246 */\n"
"    cursor: not-allowed; /* \351\274\240\346\240\207\346\214\207\351\222\210\345\217\230\344\270\272\"\347\246\201\346\255\242\"\346\240\267\345\274\217\357\274\214\346\217\220\347\244\272\344\270\215\345\217\257\347\202\271\345\207\273 */\n"
"    opacity: 0.8; /* \350\275\273\345\276\256\351\200\217\346\230\216\357\274\214\345\242\236\345\274\272\347\246\201\347\224\250\350\247\206\350\247\211\346\204\237\347\237\245 */\n"
"}"));

        horizontalLayout_5->addWidget(equip_btn);

        horizontalSpacer_4 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_5->addItem(horizontalSpacer_4);


        verticalLayout_3->addLayout(horizontalLayout_5);

        verticalSpacer_3 = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout_3->addItem(verticalSpacer_3);


        retranslateUi(DevRegWidget);

        QMetaObject::connectSlotsByName(DevRegWidget);
    } // setupUi

    void retranslateUi(QWidget *DevRegWidget)
    {
        DevRegWidget->setWindowTitle(QApplication::translate("DevRegWidget", "Form", nullptr));
        label_4->setText(QApplication::translate("DevRegWidget", "\350\256\276\345\244\207\346\263\250\345\206\214\346\234\215\345\212\241", nullptr));
        label_5->setText(QApplication::translate("DevRegWidget", "\344\272\247\345\223\201\345\220\215:", nullptr));
        label->setText(QApplication::translate("DevRegWidget", "\350\256\276\345\244\207id", nullptr));
        label_2->setText(QApplication::translate("DevRegWidget", "\345\257\206\347\240\201", nullptr));
        label_3->setText(QApplication::translate("DevRegWidget", "\345\206\215\346\254\241\347\241\256\350\256\244\345\257\206\347\240\201", nullptr));
        reg_btn->setText(QApplication::translate("DevRegWidget", "\346\263\250\345\206\214\350\264\246\346\210\267", nullptr));
        equip_btn->setText(QApplication::translate("DevRegWidget", "\346\267\273\345\212\240\350\256\276\345\244\207", nullptr));
    } // retranslateUi

};

namespace Ui {
    class DevRegWidget: public Ui_DevRegWidget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_DEVREGWIDGET_H
