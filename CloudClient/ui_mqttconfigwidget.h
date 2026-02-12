/********************************************************************************
** Form generated from reading UI file 'mqttconfigwidget.ui'
**
** Created by: Qt User Interface Compiler version 5.12.8
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MQTTCONFIGWIDGET_H
#define UI_MQTTCONFIGWIDGET_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QFrame>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MqttConfigWidget
{
public:
    QVBoxLayout *verticalLayout_2;
    QSpacerItem *verticalSpacer;
    QLabel *label_3;
    QFrame *line;
    QWidget *widget;
    QVBoxLayout *verticalLayout;
    QHBoxLayout *horizontalLayout;
    QLabel *label;
    QLineEdit *ip_line;
    QHBoxLayout *horizontalLayout_2;
    QLabel *label_2;
    QLineEdit *port_line;
    QSpacerItem *verticalSpacer_2;
    QHBoxLayout *horizontalLayout_3;
    QLabel *pwd_label;
    QLineEdit *pwd_line;
    QPushButton *mq_down_btn;
    QPushButton *mq_login_btn;
    QSpacerItem *verticalSpacer_3;
    QWidget *widget_2;
    QVBoxLayout *verticalLayout_3;
    QTextEdit *textEdit;

    void setupUi(QWidget *MqttConfigWidget)
    {
        if (MqttConfigWidget->objectName().isEmpty())
            MqttConfigWidget->setObjectName(QString::fromUtf8("MqttConfigWidget"));
        MqttConfigWidget->resize(566, 447);
        verticalLayout_2 = new QVBoxLayout(MqttConfigWidget);
        verticalLayout_2->setObjectName(QString::fromUtf8("verticalLayout_2"));
        verticalSpacer = new QSpacerItem(20, 18, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout_2->addItem(verticalSpacer);

        label_3 = new QLabel(MqttConfigWidget);
        label_3->setObjectName(QString::fromUtf8("label_3"));
        QFont font;
        font.setPointSize(15);
        font.setBold(true);
        font.setWeight(75);
        label_3->setFont(font);
        label_3->setAlignment(Qt::AlignCenter);

        verticalLayout_2->addWidget(label_3);

        line = new QFrame(MqttConfigWidget);
        line->setObjectName(QString::fromUtf8("line"));
        line->setFrameShape(QFrame::HLine);
        line->setFrameShadow(QFrame::Sunken);

        verticalLayout_2->addWidget(line);

        widget = new QWidget(MqttConfigWidget);
        widget->setObjectName(QString::fromUtf8("widget"));
        verticalLayout = new QVBoxLayout(widget);
        verticalLayout->setSpacing(11);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        verticalLayout->setContentsMargins(0, 0, 0, 0);
        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        label = new QLabel(widget);
        label->setObjectName(QString::fromUtf8("label"));
        label->setMinimumSize(QSize(60, 0));
        QFont font1;
        font1.setPointSize(10);
        font1.setBold(true);
        font1.setWeight(75);
        label->setFont(font1);
        label->setContextMenuPolicy(Qt::NoContextMenu);
        label->setAlignment(Qt::AlignCenter);

        horizontalLayout->addWidget(label);

        ip_line = new QLineEdit(widget);
        ip_line->setObjectName(QString::fromUtf8("ip_line"));
        ip_line->setMinimumSize(QSize(0, 28));
        QFont font2;
        font2.setPointSize(10);
        ip_line->setFont(font2);
        ip_line->setStyleSheet(QString::fromUtf8("#ip_line {\n"
"    border: 2px solid #3a516a; /* \344\270\216\344\276\247\346\240\217\345\220\214\350\211\262\347\263\273\350\276\271\346\241\206 */\n"
"    border-radius: 4px; /* \350\275\273\345\276\256\345\234\206\350\247\222\357\274\214\345\242\236\345\274\272\350\264\250\346\204\237 */\n"
"    padding: 6px 10px; /* \345\206\205\350\276\271\350\267\235\357\274\214\344\274\230\345\214\226\350\276\223\345\205\245\344\275\223\351\252\214 */\n"
"    background-color: white;\n"
"    color: #2c3e50; /* \346\226\207\345\255\227\351\242\234\350\211\262\344\270\216\344\276\247\346\240\217\345\215\217\350\260\203 */\n"
"}\n"
"#ip_line:disabled {\n"
"        /* \350\203\214\346\231\257\350\211\262\357\274\232\346\265\205\347\201\260\357\274\214\345\214\272\345\210\206\345\217\257\347\224\250\347\212\266\346\200\201 */\n"
"        background-color: #f0f0f0;\n"
"        /* \346\226\207\345\255\227\350\211\262\357\274\232\346\232\227\347\201\260\357\274\214\351\231\215\344\275\216\345\257\271\346\257\224\345\272\246 */\n"
""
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

        horizontalLayout->addWidget(ip_line);


        verticalLayout->addLayout(horizontalLayout);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        label_2 = new QLabel(widget);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        label_2->setMinimumSize(QSize(60, 0));
        label_2->setFont(font1);
        label_2->setAlignment(Qt::AlignCenter);

        horizontalLayout_2->addWidget(label_2);

        port_line = new QLineEdit(widget);
        port_line->setObjectName(QString::fromUtf8("port_line"));
        port_line->setMinimumSize(QSize(0, 28));
        port_line->setFont(font2);
        port_line->setStyleSheet(QString::fromUtf8("#port_line {\n"
"    border: 2px solid #3a516a; /* \344\270\216\344\276\247\346\240\217\345\220\214\350\211\262\347\263\273\350\276\271\346\241\206 */\n"
"    border-radius: 4px; /* \350\275\273\345\276\256\345\234\206\350\247\222\357\274\214\345\242\236\345\274\272\350\264\250\346\204\237 */\n"
"    padding: 6px 10px; /* \345\206\205\350\276\271\350\267\235\357\274\214\344\274\230\345\214\226\350\276\223\345\205\245\344\275\223\351\252\214 */\n"
"    background-color: white;\n"
"    color: #2c3e50; /* \346\226\207\345\255\227\351\242\234\350\211\262\344\270\216\344\276\247\346\240\217\345\215\217\350\260\203 */\n"
"}\n"
"#port_line:disabled {\n"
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

        horizontalLayout_2->addWidget(port_line);


        verticalLayout->addLayout(horizontalLayout_2);


        verticalLayout_2->addWidget(widget);

        verticalSpacer_2 = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout_2->addItem(verticalSpacer_2);

        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setObjectName(QString::fromUtf8("horizontalLayout_3"));
        pwd_label = new QLabel(MqttConfigWidget);
        pwd_label->setObjectName(QString::fromUtf8("pwd_label"));
        pwd_label->setMinimumSize(QSize(79, 43));
        pwd_label->setFont(font1);
        pwd_label->setAlignment(Qt::AlignCenter);

        horizontalLayout_3->addWidget(pwd_label);

        pwd_line = new QLineEdit(MqttConfigWidget);
        pwd_line->setObjectName(QString::fromUtf8("pwd_line"));
        pwd_line->setMinimumSize(QSize(0, 34));
        pwd_line->setFont(font2);
        pwd_line->setStyleSheet(QString::fromUtf8("#pwd_line {\n"
"    border: 2px solid #3a516a; /* \344\270\216\344\276\247\346\240\217\345\220\214\350\211\262\347\263\273\350\276\271\346\241\206 */\n"
"    border-radius: 4px; /* \350\275\273\345\276\256\345\234\206\350\247\222\357\274\214\345\242\236\345\274\272\350\264\250\346\204\237 */\n"
"    padding: 6px 10px; /* \345\206\205\350\276\271\350\267\235\357\274\214\344\274\230\345\214\226\350\276\223\345\205\245\344\275\223\351\252\214 */\n"
"    background-color: white;\n"
"    color: #2c3e50; /* \346\226\207\345\255\227\351\242\234\350\211\262\344\270\216\344\276\247\346\240\217\345\215\217\350\260\203 */\n"
"}\n"
"#pwd_line:disabled {\n"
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

        horizontalLayout_3->addWidget(pwd_line);

        mq_down_btn = new QPushButton(MqttConfigWidget);
        mq_down_btn->setObjectName(QString::fromUtf8("mq_down_btn"));
        mq_down_btn->setMinimumSize(QSize(77, 0));
        QFont font3;
        font3.setPointSize(11);
        mq_down_btn->setFont(font3);
        mq_down_btn->setStyleSheet(QString::fromUtf8("QPushButton {\n"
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

        horizontalLayout_3->addWidget(mq_down_btn);

        mq_login_btn = new QPushButton(MqttConfigWidget);
        mq_login_btn->setObjectName(QString::fromUtf8("mq_login_btn"));
        mq_login_btn->setMinimumSize(QSize(77, 0));
        mq_login_btn->setFont(font3);
        mq_login_btn->setStyleSheet(QString::fromUtf8("QPushButton {\n"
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

        horizontalLayout_3->addWidget(mq_login_btn);


        verticalLayout_2->addLayout(horizontalLayout_3);

        verticalSpacer_3 = new QSpacerItem(20, 18, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout_2->addItem(verticalSpacer_3);

        widget_2 = new QWidget(MqttConfigWidget);
        widget_2->setObjectName(QString::fromUtf8("widget_2"));
        widget_2->setMinimumSize(QSize(0, 238));
        verticalLayout_3 = new QVBoxLayout(widget_2);
        verticalLayout_3->setObjectName(QString::fromUtf8("verticalLayout_3"));
        textEdit = new QTextEdit(widget_2);
        textEdit->setObjectName(QString::fromUtf8("textEdit"));
        textEdit->setFont(font2);
        textEdit->setLineWidth(1);

        verticalLayout_3->addWidget(textEdit);


        verticalLayout_2->addWidget(widget_2);


        retranslateUi(MqttConfigWidget);

        QMetaObject::connectSlotsByName(MqttConfigWidget);
    } // setupUi

    void retranslateUi(QWidget *MqttConfigWidget)
    {
        MqttConfigWidget->setWindowTitle(QApplication::translate("MqttConfigWidget", "Form", nullptr));
        label_3->setText(QApplication::translate("MqttConfigWidget", "Mqtt\347\256\241\347\220\206\345\221\230\350\272\253\344\273\275\351\252\214\350\257\201", nullptr));
        label->setText(QApplication::translate("MqttConfigWidget", "ip:", nullptr));
        ip_line->setText(QApplication::translate("MqttConfigWidget", "127.0.0.1", nullptr));
        label_2->setText(QApplication::translate("MqttConfigWidget", "port:", nullptr));
        port_line->setText(QApplication::translate("MqttConfigWidget", "1883", nullptr));
        pwd_label->setText(QApplication::translate("MqttConfigWidget", "\350\272\253\344\273\275\350\256\244\350\257\201\357\274\232", nullptr));
        mq_down_btn->setText(QApplication::translate("MqttConfigWidget", "\346\263\250\351\224\200", nullptr));
        mq_login_btn->setText(QApplication::translate("MqttConfigWidget", "\347\231\273\345\275\225", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MqttConfigWidget: public Ui_MqttConfigWidget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MQTTCONFIGWIDGET_H
