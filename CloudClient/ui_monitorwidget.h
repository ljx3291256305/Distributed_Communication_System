/********************************************************************************
** Form generated from reading UI file 'monitorwidget.ui'
**
** Created by: Qt User Interface Compiler version 5.12.8
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MONITORWIDGET_H
#define UI_MONITORWIDGET_H

#include <DeviceWidget/alldetailwidget.h>
#include <DeviceWidget/monitemwidget.h>
#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QFrame>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStackedWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MonitorWidget
{
public:
    QVBoxLayout *verticalLayout_2;
    QVBoxLayout *verticalLayout;
    QWidget *widget;
    QVBoxLayout *verticalLayout_3;
    QLabel *label;
    QFrame *line;
    QHBoxLayout *horizontalLayout;
    QLabel *label_2;
    QLineEdit *scan_edit;
    QPushButton *pushButton;
    QPushButton *item_btn;
    QPushButton *detail_btn;
    QStackedWidget *stackedWidget;
    MonItemWidget *page;
    AllDetailWidget *page_2;

    void setupUi(QWidget *MonitorWidget)
    {
        if (MonitorWidget->objectName().isEmpty())
            MonitorWidget->setObjectName(QString::fromUtf8("MonitorWidget"));
        MonitorWidget->resize(716, 583);
        MonitorWidget->setStyleSheet(QString::fromUtf8(""));
        verticalLayout_2 = new QVBoxLayout(MonitorWidget);
        verticalLayout_2->setObjectName(QString::fromUtf8("verticalLayout_2"));
        verticalLayout = new QVBoxLayout();
        verticalLayout->setSpacing(0);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        widget = new QWidget(MonitorWidget);
        widget->setObjectName(QString::fromUtf8("widget"));
        widget->setMinimumSize(QSize(0, 100));
        widget->setMaximumSize(QSize(16777215, 187));
        widget->setStyleSheet(QString::fromUtf8(""));
        verticalLayout_3 = new QVBoxLayout(widget);
        verticalLayout_3->setObjectName(QString::fromUtf8("verticalLayout_3"));
        label = new QLabel(widget);
        label->setObjectName(QString::fromUtf8("label"));
        QFont font;
        font.setPointSize(15);
        font.setBold(true);
        font.setWeight(75);
        label->setFont(font);
        label->setAlignment(Qt::AlignCenter);

        verticalLayout_3->addWidget(label);

        line = new QFrame(widget);
        line->setObjectName(QString::fromUtf8("line"));
        line->setFrameShape(QFrame::HLine);
        line->setFrameShadow(QFrame::Sunken);

        verticalLayout_3->addWidget(line);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setSpacing(6);
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        label_2 = new QLabel(widget);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        label_2->setMinimumSize(QSize(0, 44));
        QFont font1;
        font1.setPointSize(12);
        label_2->setFont(font1);

        horizontalLayout->addWidget(label_2);

        scan_edit = new QLineEdit(widget);
        scan_edit->setObjectName(QString::fromUtf8("scan_edit"));
        scan_edit->setMinimumSize(QSize(0, 49));
        scan_edit->setStyleSheet(QString::fromUtf8("#scan_edit {\n"
"    border: 2px solid #3a516a; /* \344\270\216\344\276\247\346\240\217\345\220\214\350\211\262\347\263\273\350\276\271\346\241\206 */\n"
"    border-radius: 4px; /* \350\275\273\345\276\256\345\234\206\350\247\222\357\274\214\345\242\236\345\274\272\350\264\250\346\204\237 */\n"
"    padding: 6px 10px; /* \345\206\205\350\276\271\350\267\235\357\274\214\344\274\230\345\214\226\350\276\223\345\205\245\344\275\223\351\252\214 */\n"
"    background-color: white;\n"
"    color: #2c3e50; /* \346\226\207\345\255\227\351\242\234\350\211\262\344\270\216\344\276\247\346\240\217\345\215\217\350\260\203 */\n"
"}"));

        horizontalLayout->addWidget(scan_edit);

        pushButton = new QPushButton(widget);
        pushButton->setObjectName(QString::fromUtf8("pushButton"));
        pushButton->setMinimumSize(QSize(61, 40));
        pushButton->setMaximumSize(QSize(70, 45));
        QFont font2;
        font2.setPointSize(11);
        pushButton->setFont(font2);
        pushButton->setStyleSheet(QString::fromUtf8("QPushButton {\n"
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

        horizontalLayout->addWidget(pushButton);

        item_btn = new QPushButton(widget);
        item_btn->setObjectName(QString::fromUtf8("item_btn"));
        item_btn->setMinimumSize(QSize(90, 40));
        QFont font3;
        font3.setPointSize(13);
        item_btn->setFont(font3);
        item_btn->setStyleSheet(QString::fromUtf8("QPushButton {\n"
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

        horizontalLayout->addWidget(item_btn);

        detail_btn = new QPushButton(widget);
        detail_btn->setObjectName(QString::fromUtf8("detail_btn"));
        detail_btn->setMinimumSize(QSize(90, 40));
        detail_btn->setFont(font3);
        detail_btn->setStyleSheet(QString::fromUtf8("QPushButton {\n"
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

        horizontalLayout->addWidget(detail_btn);


        verticalLayout_3->addLayout(horizontalLayout);


        verticalLayout->addWidget(widget);

        stackedWidget = new QStackedWidget(MonitorWidget);
        stackedWidget->setObjectName(QString::fromUtf8("stackedWidget"));
        page = new MonItemWidget();
        page->setObjectName(QString::fromUtf8("page"));
        stackedWidget->addWidget(page);
        page_2 = new AllDetailWidget();
        page_2->setObjectName(QString::fromUtf8("page_2"));
        stackedWidget->addWidget(page_2);

        verticalLayout->addWidget(stackedWidget);


        verticalLayout_2->addLayout(verticalLayout);


        retranslateUi(MonitorWidget);

        stackedWidget->setCurrentIndex(1);


        QMetaObject::connectSlotsByName(MonitorWidget);
    } // setupUi

    void retranslateUi(QWidget *MonitorWidget)
    {
        MonitorWidget->setWindowTitle(QApplication::translate("MonitorWidget", "Form", nullptr));
        label->setText(QApplication::translate("MonitorWidget", "\350\256\276\345\244\207\347\233\221\346\216\247", nullptr));
        label_2->setText(QApplication::translate("MonitorWidget", "\350\276\223\345\205\245\346\220\234\347\264\242\350\257\215:", nullptr));
        pushButton->setText(QApplication::translate("MonitorWidget", "\346\237\245\350\257\242", nullptr));
        item_btn->setText(QApplication::translate("MonitorWidget", "\350\257\215\346\235\241", nullptr));
        detail_btn->setText(QApplication::translate("MonitorWidget", "\350\257\246\347\273\206", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MonitorWidget: public Ui_MonitorWidget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MONITORWIDGET_H
