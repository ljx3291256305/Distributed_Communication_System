/********************************************************************************
** Form generated from reading UI file 'devicemainwidget.ui'
**
** Created by: Qt User Interface Compiler version 5.12.8
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_DEVICEMAINWIDGET_H
#define UI_DEVICEMAINWIDGET_H

#include <DeviceWidget/devregwidget.h>
#include <DeviceWidget/monitorwidget.h>
#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QStackedWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_DeviceMainWidget
{
public:
    QHBoxLayout *horizontalLayout_2;
    QVBoxLayout *verticalLayout;
    QWidget *top_widget;
    QHBoxLayout *horizontalLayout_3;
    QLabel *label;
    QLabel *nameLabel;
    QSpacerItem *horizontalSpacer;
    QHBoxLayout *horizontalLayout;
    QWidget *side_widget;
    QVBoxLayout *verticalLayout_2;
    QPushButton *dev_reg_btn;
    QPushButton *mqtt_config_btn;
    QPushButton *dev_monitor_btn;
    QPushButton *log_btn;
    QSpacerItem *verticalSpacer;
    QWidget *body_widget;
    QVBoxLayout *verticalLayout_3;
    QStackedWidget *stackedWidget;
    DevRegWidget *dev_reg;
    MonitorWidget *dev_monitor;

    void setupUi(QWidget *DeviceMainWidget)
    {
        if (DeviceMainWidget->objectName().isEmpty())
            DeviceMainWidget->setObjectName(QString::fromUtf8("DeviceMainWidget"));
        DeviceMainWidget->resize(2036, 1167);
        horizontalLayout_2 = new QHBoxLayout(DeviceMainWidget);
        horizontalLayout_2->setSpacing(0);
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        horizontalLayout_2->setContentsMargins(0, 0, 0, 0);
        verticalLayout = new QVBoxLayout();
        verticalLayout->setSpacing(0);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        top_widget = new QWidget(DeviceMainWidget);
        top_widget->setObjectName(QString::fromUtf8("top_widget"));
        top_widget->setMinimumSize(QSize(0, 65));
        top_widget->setMaximumSize(QSize(16777215, 136));
        QFont font;
        font.setPointSize(9);
        top_widget->setFont(font);
        top_widget->setStyleSheet(QString::fromUtf8("QWidget#top_widget {\n"
"    background: #3a516a; /* \346\257\224\345\216\237\346\235\245\346\265\205\347\232\204\350\223\235\347\201\260\350\211\262\357\274\214\346\233\264\350\264\264\345\220\210\345\275\223\345\211\215\347\225\214\351\235\242 */\n"
"\n"
"    border: 2px solid #4a6585; /* \350\276\271\346\241\206\351\242\234\350\211\262\345\220\214\346\255\245\345\217\230\346\265\205\357\274\214\344\277\235\346\214\201\350\264\250\346\204\237 */\n"
"}"));
        horizontalLayout_3 = new QHBoxLayout(top_widget);
        horizontalLayout_3->setObjectName(QString::fromUtf8("horizontalLayout_3"));
        label = new QLabel(top_widget);
        label->setObjectName(QString::fromUtf8("label"));
        QFont font1;
        font1.setPointSize(15);
        font1.setBold(true);
        font1.setWeight(62);
        label->setFont(font1);
        label->setStyleSheet(QString::fromUtf8("QLabel#label {\n"
"    color: white; /* \345\255\227\344\275\223\351\242\234\350\211\262\347\231\275\350\211\262 */\n"
"    font-weight: 500; /* \345\217\257\351\200\211\357\274\232\345\255\227\344\275\223\345\212\240\347\262\227\357\274\210500=\345\215\212\347\262\227\357\274\214700=\345\205\250\347\262\227\357\274\211 */\n"
"}"));

        horizontalLayout_3->addWidget(label);

        nameLabel = new QLabel(top_widget);
        nameLabel->setObjectName(QString::fromUtf8("nameLabel"));
        nameLabel->setFont(font1);
        nameLabel->setStyleSheet(QString::fromUtf8("QLabel#nameLabel {\n"
"    color: white; /* \345\255\227\344\275\223\351\242\234\350\211\262\347\231\275\350\211\262 */\n"
"    font-weight: 500; /* \345\217\257\351\200\211\357\274\232\345\255\227\344\275\223\345\212\240\347\262\227\357\274\210500=\345\215\212\347\262\227\357\274\214700=\345\205\250\347\262\227\357\274\211 */\n"
"}"));

        horizontalLayout_3->addWidget(nameLabel);

        horizontalSpacer = new QSpacerItem(1012, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_3->addItem(horizontalSpacer);


        verticalLayout->addWidget(top_widget);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setSpacing(0);
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        side_widget = new QWidget(DeviceMainWidget);
        side_widget->setObjectName(QString::fromUtf8("side_widget"));
        side_widget->setMinimumSize(QSize(166, 0));
        side_widget->setMaximumSize(QSize(150, 16777215));
        side_widget->setStyleSheet(QString::fromUtf8("#side_widget{\n"
"    background: qlineargradient(x1:0, y1:0, x2:0, y2:1,\n"
"                                stop:0 #34495e,\n"
"                                stop:1 #2c3e50);\n"
"    color: white; /* \345\205\250\345\261\200\346\226\207\345\255\227\351\273\230\350\256\244\347\231\275\350\211\262 */\n"
"}"));
        verticalLayout_2 = new QVBoxLayout(side_widget);
        verticalLayout_2->setSpacing(0);
        verticalLayout_2->setObjectName(QString::fromUtf8("verticalLayout_2"));
        verticalLayout_2->setContentsMargins(0, 0, 0, 0);
        dev_reg_btn = new QPushButton(side_widget);
        dev_reg_btn->setObjectName(QString::fromUtf8("dev_reg_btn"));
        dev_reg_btn->setMinimumSize(QSize(0, 60));
        dev_reg_btn->setMaximumSize(QSize(16777215, 60));
        QFont font2;
        font2.setPointSize(13);
        dev_reg_btn->setFont(font2);
        dev_reg_btn->setStyleSheet(QString::fromUtf8("#dev_reg_btn{\n"
"    background-color: transparent;\n"
"    border: none;\n"
"    color: rgb(255, 255, 255); /* \346\214\211\351\222\256\346\226\207\345\255\227\351\242\234\350\211\262 */\n"
"    padding: 10px;\n"
"}\n"
"#dev_reg_btn:hover{\n"
"    background-color: rgba(200, 200, 200, 100); /* \346\265\205\347\201\260\350\211\262\345\215\212\351\200\217\346\230\216\357\274\214\344\270\216\350\203\214\346\231\257\350\236\215\345\220\210\344\270\224\345\212\240\346\267\261 */\n"
"}\n"
"#dev_reg_btn:pressed {\n"
"    background-color: #2c3e50; /* \347\202\271\345\207\273\346\227\266\351\242\234\350\211\262\350\277\233\344\270\200\346\255\245\345\212\240\346\267\261 */\n"
"}"));

        verticalLayout_2->addWidget(dev_reg_btn);

        mqtt_config_btn = new QPushButton(side_widget);
        mqtt_config_btn->setObjectName(QString::fromUtf8("mqtt_config_btn"));
        mqtt_config_btn->setMinimumSize(QSize(150, 60));
        mqtt_config_btn->setMaximumSize(QSize(16777215, 60));
        mqtt_config_btn->setFont(font2);
        mqtt_config_btn->setStyleSheet(QString::fromUtf8("#mqtt_config_btn{\n"
"    background-color: transparent;\n"
"    border: none;\n"
"    color: rgb(255, 255, 255); /* \346\214\211\351\222\256\346\226\207\345\255\227\351\242\234\350\211\262 */\n"
"    padding: 10px;\n"
"}\n"
"#mqtt_config_btn:hover{\n"
"    background-color: rgba(200, 200, 200, 100); /* \346\265\205\347\201\260\350\211\262\345\215\212\351\200\217\346\230\216\357\274\214\344\270\216\350\203\214\346\231\257\350\236\215\345\220\210\344\270\224\345\212\240\346\267\261 */\n"
"}\n"
"#mqtt_config_btn:pressed {\n"
"    background-color: #2c3e50; /* \347\202\271\345\207\273\346\227\266\351\242\234\350\211\262\350\277\233\344\270\200\346\255\245\345\212\240\346\267\261 */\n"
"}"));

        verticalLayout_2->addWidget(mqtt_config_btn);

        dev_monitor_btn = new QPushButton(side_widget);
        dev_monitor_btn->setObjectName(QString::fromUtf8("dev_monitor_btn"));
        dev_monitor_btn->setMinimumSize(QSize(0, 60));
        dev_monitor_btn->setMaximumSize(QSize(16777215, 60));
        dev_monitor_btn->setFont(font2);
        dev_monitor_btn->setStyleSheet(QString::fromUtf8("#dev_monitor_btn{\n"
"    background-color: transparent;\n"
"    border: none;\n"
"    color: rgb(255, 255, 255); /* \346\214\211\351\222\256\346\226\207\345\255\227\351\242\234\350\211\262 */\n"
"    padding: 10px;\n"
"}\n"
"#dev_monitor_btn:hover{\n"
"    background-color: rgba(200, 200, 200, 100); /* \346\265\205\347\201\260\350\211\262\345\215\212\351\200\217\346\230\216\357\274\214\344\270\216\350\203\214\346\231\257\350\236\215\345\220\210\344\270\224\345\212\240\346\267\261 */\n"
"}\n"
"#dev_monitor_btn:pressed {\n"
"    background-color: #2c3e50; /* \347\202\271\345\207\273\346\227\266\351\242\234\350\211\262\350\277\233\344\270\200\346\255\245\345\212\240\346\267\261 */\n"
"}\n"
"#dev_monitor_btn:disabled {\n"
"        background-color: #1E293B;  /* \346\216\245\350\277\221\347\225\214\351\235\242\350\203\214\346\231\257\347\232\204\346\232\227\350\223\235\357\274\210\345\207\240\344\271\216\350\236\215\345\220\210\357\274\211 */\n"
"        color: #94A3B8;             /* \346\265\205\347\201\260\350\223"
                        "\235\346\226\207\345\255\227\357\274\210\345\274\261\345\214\226\357\274\214\344\270\215\345\210\272\347\234\274\357\274\211 */\n"
"        border: 1px solid #334155;  /* \346\232\227\350\276\271\346\241\206\357\274\210\344\270\216\350\203\214\346\231\257\345\214\272\345\210\206\357\274\214\351\201\277\345\205\215\345\256\214\345\205\250\351\232\220\345\275\242\357\274\211 */\n"
"        opacity: 0.9;               /* \347\225\245\351\231\215\344\275\216\351\200\217\346\230\216\345\272\246\357\274\214\344\275\223\347\216\260\347\246\201\347\224\250 */\n"
"    }"));

        verticalLayout_2->addWidget(dev_monitor_btn);

        log_btn = new QPushButton(side_widget);
        log_btn->setObjectName(QString::fromUtf8("log_btn"));
        log_btn->setMinimumSize(QSize(0, 60));
        log_btn->setMaximumSize(QSize(16777215, 60));
        log_btn->setFont(font2);
        log_btn->setStyleSheet(QString::fromUtf8("#log_btn{\n"
"    background-color: transparent;\n"
"    border: none;\n"
"    color: rgb(255, 255, 255); /* \346\214\211\351\222\256\346\226\207\345\255\227\351\242\234\350\211\262 */\n"
"    padding: 10px;\n"
"}\n"
"#log_btn:hover{\n"
"    background-color: rgba(200, 200, 200, 100); /* \346\265\205\347\201\260\350\211\262\345\215\212\351\200\217\346\230\216\357\274\214\344\270\216\350\203\214\346\231\257\350\236\215\345\220\210\344\270\224\345\212\240\346\267\261 */\n"
"}\n"
"#log_btn:pressed {\n"
"    background-color: #2c3e50; /* \347\202\271\345\207\273\346\227\266\351\242\234\350\211\262\350\277\233\344\270\200\346\255\245\345\212\240\346\267\261 */\n"
"}"));

        verticalLayout_2->addWidget(log_btn);

        verticalSpacer = new QSpacerItem(20, 504, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout_2->addItem(verticalSpacer);


        horizontalLayout->addWidget(side_widget);

        body_widget = new QWidget(DeviceMainWidget);
        body_widget->setObjectName(QString::fromUtf8("body_widget"));
        QFont font3;
        font3.setPointSize(1);
        body_widget->setFont(font3);
        body_widget->setStyleSheet(QString::fromUtf8(""));
        verticalLayout_3 = new QVBoxLayout(body_widget);
        verticalLayout_3->setSpacing(0);
        verticalLayout_3->setObjectName(QString::fromUtf8("verticalLayout_3"));
        verticalLayout_3->setContentsMargins(0, 0, 0, 0);
        stackedWidget = new QStackedWidget(body_widget);
        stackedWidget->setObjectName(QString::fromUtf8("stackedWidget"));
        stackedWidget->setStyleSheet(QString::fromUtf8(""));
        dev_reg = new DevRegWidget();
        dev_reg->setObjectName(QString::fromUtf8("dev_reg"));
        stackedWidget->addWidget(dev_reg);
        dev_monitor = new MonitorWidget();
        dev_monitor->setObjectName(QString::fromUtf8("dev_monitor"));
        stackedWidget->addWidget(dev_monitor);

        verticalLayout_3->addWidget(stackedWidget);


        horizontalLayout->addWidget(body_widget);


        verticalLayout->addLayout(horizontalLayout);


        horizontalLayout_2->addLayout(verticalLayout);


        retranslateUi(DeviceMainWidget);

        QMetaObject::connectSlotsByName(DeviceMainWidget);
    } // setupUi

    void retranslateUi(QWidget *DeviceMainWidget)
    {
        DeviceMainWidget->setWindowTitle(QApplication::translate("DeviceMainWidget", "Form", nullptr));
        label->setText(QApplication::translate("DeviceMainWidget", "\345\267\245\344\275\234\350\200\205\357\274\232", nullptr));
        nameLabel->setText(QApplication::translate("DeviceMainWidget", "\347\224\250\346\210\267\345\220\215", nullptr));
        dev_reg_btn->setText(QApplication::translate("DeviceMainWidget", "\350\256\276\345\244\207\346\263\250\345\206\214", nullptr));
        mqtt_config_btn->setText(QApplication::translate("DeviceMainWidget", "MQTT\351\205\215\347\275\256", nullptr));
        dev_monitor_btn->setText(QApplication::translate("DeviceMainWidget", "\347\256\241\347\220\206\350\256\276\345\244\207", nullptr));
        log_btn->setText(QApplication::translate("DeviceMainWidget", "\346\264\273\345\212\250\346\227\245\345\277\227", nullptr));
    } // retranslateUi

};

namespace Ui {
    class DeviceMainWidget: public Ui_DeviceMainWidget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_DEVICEMAINWIDGET_H
