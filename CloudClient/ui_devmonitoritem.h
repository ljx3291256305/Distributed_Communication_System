/********************************************************************************
** Form generated from reading UI file 'devmonitoritem.ui'
**
** Created by: Qt User Interface Compiler version 5.12.8
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_DEVMONITORITEM_H
#define UI_DEVMONITORITEM_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_DevMonitorItem
{
public:
    QVBoxLayout *verticalLayout;
    QWidget *widget;
    QVBoxLayout *verticalLayout_2;
    QHBoxLayout *horizontalLayout_3;
    QHBoxLayout *horizontalLayout;
    QLabel *label_2;
    QLineEdit *dev_id;
    QLabel *sig_of_new_info;
    QSpacerItem *horizontalSpacer;
    QLabel *label_5;
    QLabel *hoster_label;
    QHBoxLayout *horizontalLayout_4;
    QHBoxLayout *horizontalLayout_2;
    QLabel *label;
    QLabel *status_label;
    QSpacerItem *horizontalSpacer_2;
    QPushButton *pushButton_2;

    void setupUi(QWidget *DevMonitorItem)
    {
        if (DevMonitorItem->objectName().isEmpty())
            DevMonitorItem->setObjectName(QString::fromUtf8("DevMonitorItem"));
        DevMonitorItem->resize(658, 108);
        DevMonitorItem->setStyleSheet(QString::fromUtf8(""));
        verticalLayout = new QVBoxLayout(DevMonitorItem);
        verticalLayout->setSpacing(0);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        verticalLayout->setContentsMargins(0, 0, 0, 0);
        widget = new QWidget(DevMonitorItem);
        widget->setObjectName(QString::fromUtf8("widget"));
        widget->setStyleSheet(QString::fromUtf8("/* \350\201\224\347\263\273\344\272\272Widget\346\225\264\344\275\223\345\256\271\345\231\250 - \346\267\261\351\235\222\350\211\262\350\276\271\346\241\206 + \347\231\275\350\211\262\345\206\205\351\203\250 */\n"
"#widget {\n"
"    background-color: #FFFFFF; /* \345\206\205\351\203\250\347\231\275\350\211\262\350\203\214\346\231\257 */\n"
"    border: 3px solid #008B8B; /* \346\267\261\351\235\222\350\211\262\350\276\271\346\241\206 */\n"
"    border-radius: 6px; /* \351\200\202\345\272\246\345\234\206\350\247\222 */\n"
"    padding: 10px 12px; /* \345\206\205\350\276\271\350\267\235 */\n"
"}\n"
"\n"
"/* \351\274\240\346\240\207\346\202\254\346\265\256\346\227\266 - \347\250\215\345\276\256\346\217\220\344\272\256\351\235\222\350\211\262 + \345\276\256\351\235\222\350\203\214\346\231\257 */\n"
"#widget:hover {\n"
"    background-color: #F5FFFF; /* \347\225\245\345\270\246\351\235\222\350\260\203\347\232\204\347\231\275\350\211\262\357\274\214\350\275\273\345\276\256\344\272\244\344\272\222\345\217\215\351\246"
                        "\210 */\n"
"    border-color: #006D6D; /* \346\233\264\346\267\261\347\232\204\351\235\222\350\211\262\357\274\214\345\242\236\345\274\272\346\202\254\346\265\256\345\257\271\346\257\224 */\n"
"}\n"
"\n"
"/* \345\247\223\345\220\215\346\240\207\347\255\276 - \350\203\214\346\231\257\351\200\217\346\230\216 */\n"
"QLabel {\n"
"    background: transparent;\n"
"}"));
        verticalLayout_2 = new QVBoxLayout(widget);
        verticalLayout_2->setSpacing(0);
        verticalLayout_2->setObjectName(QString::fromUtf8("verticalLayout_2"));
        verticalLayout_2->setContentsMargins(8, 8, 8, 8);
        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setObjectName(QString::fromUtf8("horizontalLayout_3"));
        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setSpacing(0);
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        label_2 = new QLabel(widget);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        label_2->setMinimumSize(QSize(63, 0));
        label_2->setMaximumSize(QSize(100, 16777215));

        horizontalLayout->addWidget(label_2);

        dev_id = new QLineEdit(widget);
        dev_id->setObjectName(QString::fromUtf8("dev_id"));
        dev_id->setEnabled(false);
        dev_id->setMinimumSize(QSize(102, 31));
        dev_id->setMaximumSize(QSize(200, 16777215));
        dev_id->setStyleSheet(QString::fromUtf8("QLineEdit {\n"
"    background-color: white;\n"
"    border: 2px solid #a0b3c5; /* \347\201\260\350\223\235\350\211\262\345\244\226\346\241\206\357\274\214\351\242\234\350\211\262\345\217\257\346\240\271\346\215\256\351\234\200\346\261\202\350\260\203\346\225\264 */\n"
"    border-radius: 3px; /* \345\217\257\351\200\211\357\274\214\346\267\273\345\212\240\345\234\206\350\247\222\350\256\251\345\244\226\350\247\202\346\233\264\346\237\224\345\222\214 */\n"
"    padding: 5px; /* \345\217\257\351\200\211\357\274\214\350\260\203\346\225\264\345\206\205\351\203\250\346\226\207\345\255\227\344\270\216\350\276\271\346\241\206\347\232\204\351\227\264\350\267\235 */\n"
"}"));

        horizontalLayout->addWidget(dev_id);


        horizontalLayout_3->addLayout(horizontalLayout);

        sig_of_new_info = new QLabel(widget);
        sig_of_new_info->setObjectName(QString::fromUtf8("sig_of_new_info"));
        sig_of_new_info->setMinimumSize(QSize(20, 20));
        sig_of_new_info->setMaximumSize(QSize(20, 20));
        sig_of_new_info->setStyleSheet(QString::fromUtf8("QLabel {\n"
"            background-color: #ff3b30; /* \344\272\256\347\272\242\350\211\262 */\n"
"            border-radius: 10px; /* \346\255\243\345\234\206\345\275\242 */\n"
"            border: 2px solid white; /* \347\231\275\350\211\262\350\276\271\346\241\206 */\n"
"            \n"
"        }"));

        horizontalLayout_3->addWidget(sig_of_new_info);

        horizontalSpacer = new QSpacerItem(459, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_3->addItem(horizontalSpacer);

        label_5 = new QLabel(widget);
        label_5->setObjectName(QString::fromUtf8("label_5"));

        horizontalLayout_3->addWidget(label_5);

        hoster_label = new QLabel(widget);
        hoster_label->setObjectName(QString::fromUtf8("hoster_label"));
        hoster_label->setMinimumSize(QSize(44, 0));
        hoster_label->setMaximumSize(QSize(44, 16777215));
        hoster_label->setAlignment(Qt::AlignCenter);

        horizontalLayout_3->addWidget(hoster_label);


        verticalLayout_2->addLayout(horizontalLayout_3);

        horizontalLayout_4 = new QHBoxLayout();
        horizontalLayout_4->setObjectName(QString::fromUtf8("horizontalLayout_4"));
        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        label = new QLabel(widget);
        label->setObjectName(QString::fromUtf8("label"));
        label->setAlignment(Qt::AlignCenter);

        horizontalLayout_2->addWidget(label);

        status_label = new QLabel(widget);
        status_label->setObjectName(QString::fromUtf8("status_label"));
        status_label->setMinimumSize(QSize(52, 30));
        status_label->setMaximumSize(QSize(52, 30));
        QFont font;
        font.setPointSize(11);
        status_label->setFont(font);
        status_label->setStyleSheet(QString::fromUtf8("#status_label[state='ON']{\n"
"    color: green;\n"
"}\n"
"#status_label[state='OFF']{\n"
"    color: red;\n"
"}"));
        status_label->setAlignment(Qt::AlignCenter);

        horizontalLayout_2->addWidget(status_label);


        horizontalLayout_4->addLayout(horizontalLayout_2);

        horizontalSpacer_2 = new QSpacerItem(554, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_4->addItem(horizontalSpacer_2);

        pushButton_2 = new QPushButton(widget);
        pushButton_2->setObjectName(QString::fromUtf8("pushButton_2"));
        pushButton_2->setMinimumSize(QSize(44, 44));
        pushButton_2->setMaximumSize(QSize(44, 16777215));
        pushButton_2->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color: #FFFFFF;      /* \347\231\275\350\211\262\345\206\205\351\203\250 */\n"
"    color: #000000;                /* \351\273\221\350\211\262\345\255\227\344\275\223 */\n"
"    border: 2px solid #314558;     /* \346\267\261\350\223\235\347\201\260\351\235\222\350\276\271\346\241\206 */\n"
"    border-radius: 6px;            /* \345\234\206\350\247\222 */\n"
"}\n"
"\n"
"/* \346\202\254\346\265\256\346\227\266\347\250\215\345\212\240\344\272\256\350\276\271\346\241\206 */\n"
"QPushButton:hover {\n"
"    background-color: #F8FBFF;     /* \347\225\245\345\270\246\350\223\235\350\260\203\347\232\204\347\231\275\350\211\262 */\n"
"    border-color: #3E5870;         /* \347\250\215\344\272\256\344\270\200\347\202\271\347\232\204\346\267\261\351\235\222\350\223\235 */\n"
"}\n"
"\n"
"/* \346\214\211\344\270\213\346\227\266\347\250\215\345\276\256\345\212\240\346\267\261\350\276\271\346\241\206 */\n"
"QPushButton:pressed {\n"
"    background-color: #F0F5F8;\n"
"    border-color: #263847"
                        ";         /* \346\233\264\346\267\261\347\232\204\351\235\222\350\223\235\347\201\260 */\n"
"}"));

        horizontalLayout_4->addWidget(pushButton_2);


        verticalLayout_2->addLayout(horizontalLayout_4);


        verticalLayout->addWidget(widget);


        retranslateUi(DevMonitorItem);

        QMetaObject::connectSlotsByName(DevMonitorItem);
    } // setupUi

    void retranslateUi(QWidget *DevMonitorItem)
    {
        DevMonitorItem->setWindowTitle(QApplication::translate("DevMonitorItem", "Form", nullptr));
        label_2->setText(QApplication::translate("DevMonitorItem", "\345\255\220\350\264\246\346\210\267:", nullptr));
        sig_of_new_info->setText(QString());
        label_5->setText(QApplication::translate("DevMonitorItem", "hoster\357\274\232", nullptr));
        hoster_label->setText(QApplication::translate("DevMonitorItem", "\350\256\276\345\244\207", nullptr));
        label->setText(QApplication::translate("DevMonitorItem", "\347\212\266\346\200\201\357\274\232 ", nullptr));
        status_label->setText(QApplication::translate("DevMonitorItem", "T", nullptr));
        pushButton_2->setText(QApplication::translate("DevMonitorItem", "\350\257\246\347\273\206", nullptr));
    } // retranslateUi

};

namespace Ui {
    class DevMonitorItem: public Ui_DevMonitorItem {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_DEVMONITORITEM_H
