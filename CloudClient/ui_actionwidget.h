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
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>
#include <ThreeModules/Form.h>

QT_BEGIN_NAMESPACE

class Ui_ActionWidget
{
public:
    QVBoxLayout *verticalLayout_4;
    QWidget *titlewidget;
    QVBoxLayout *verticalLayout;
    QHBoxLayout *horizontalLayout_4;
    QPushButton *title;
    QLabel *label;
    QLabel *label_2;
    QPushButton *HeadPicBtn;
    QLabel *label_3;
    QLabel *UserName;
    QSpacerItem *horizontalSpacer;
    QPushButton *miniBtn;
    QPushButton *maxiBtn;
    QPushButton *closeBtn;
    Form *widget;

    void setupUi(QWidget *ActionWidget)
    {
        if (ActionWidget->objectName().isEmpty())
            ActionWidget->setObjectName(QString::fromUtf8("ActionWidget"));
        ActionWidget->resize(1336, 1087);
        ActionWidget->setMinimumSize(QSize(1336, 1087));
        ActionWidget->setMaximumSize(QSize(66666, 16777215));
        ActionWidget->setStyleSheet(QString::fromUtf8(""));
        verticalLayout_4 = new QVBoxLayout(ActionWidget);
        verticalLayout_4->setSpacing(0);
        verticalLayout_4->setObjectName(QString::fromUtf8("verticalLayout_4"));
        verticalLayout_4->setContentsMargins(0, 0, 0, 0);
        titlewidget = new QWidget(ActionWidget);
        titlewidget->setObjectName(QString::fromUtf8("titlewidget"));
        titlewidget->setStyleSheet(QString::fromUtf8("#titlewidget\n"
"{\n"
"	background-color: transparent;\n"
"	border-radius: 13px;\n"
"	border: 2px solid rgb(85, 170, 255); /* 2px\345\256\275\347\232\204\346\265\205\347\201\260\350\211\262\345\256\236\347\272\277\350\276\271\346\241\206 */\n"
"	padding: 1px;\n"
"}"));
        verticalLayout = new QVBoxLayout(titlewidget);
        verticalLayout->setSpacing(0);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        verticalLayout->setContentsMargins(15, -1, 15, 15);
        horizontalLayout_4 = new QHBoxLayout();
        horizontalLayout_4->setObjectName(QString::fromUtf8("horizontalLayout_4"));
        title = new QPushButton(titlewidget);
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

        label = new QLabel(titlewidget);
        label->setObjectName(QString::fromUtf8("label"));

        horizontalLayout_4->addWidget(label);

        label_2 = new QLabel(titlewidget);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        label_2->setMinimumSize(QSize(47, 0));

        horizontalLayout_4->addWidget(label_2);

        HeadPicBtn = new QPushButton(titlewidget);
        HeadPicBtn->setObjectName(QString::fromUtf8("HeadPicBtn"));
        HeadPicBtn->setMinimumSize(QSize(65, 65));
        HeadPicBtn->setMaximumSize(QSize(65, 65));
        HeadPicBtn->setLayoutDirection(Qt::LeftToRight);
        HeadPicBtn->setStyleSheet(QString::fromUtf8("/* \345\244\264\345\203\217\346\214\211\351\222\256\357\274\210QPushButton#HeadPicBtn\357\274\211\357\274\232\346\250\241\346\213\237\345\234\206\345\275\242\345\244\264\345\203\217\345\256\271\345\231\250 */\n"
"QPushButton#HeadPicBtn {\n"
"    border: 2px solid #3498DB; /* \350\223\235\350\211\262\350\276\271\346\241\206\345\274\272\350\260\203\345\244\264\345\203\217\345\214\272 */\n"
"    border-radius: 30px;        /* \345\234\206\345\275\242\350\276\271\346\241\206\357\274\214\347\254\246\345\220\210\345\244\264\345\203\217\350\247\206\350\247\211\344\271\240\346\203\257 */\n"
"    padding: 2px;              /* \350\276\271\346\241\206\344\270\216\345\206\205\351\203\250\345\244\264\345\203\217\347\232\204\351\227\264\350\267\235 */\n"
"}"));

        horizontalLayout_4->addWidget(HeadPicBtn);

        label_3 = new QLabel(titlewidget);
        label_3->setObjectName(QString::fromUtf8("label_3"));
        label_3->setMinimumSize(QSize(32, 0));

        horizontalLayout_4->addWidget(label_3);

        UserName = new QLabel(titlewidget);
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

        miniBtn = new QPushButton(titlewidget);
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

        maxiBtn = new QPushButton(titlewidget);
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

        closeBtn = new QPushButton(titlewidget);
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


        verticalLayout->addLayout(horizontalLayout_4);

        widget = new Form(titlewidget);
        widget->setObjectName(QString::fromUtf8("widget"));
        widget->setMinimumSize(QSize(0, 999));

        verticalLayout->addWidget(widget);


        verticalLayout_4->addWidget(titlewidget);


        retranslateUi(ActionWidget);

        QMetaObject::connectSlotsByName(ActionWidget);
    } // setupUi

    void retranslateUi(QWidget *ActionWidget)
    {
        ActionWidget->setWindowTitle(QApplication::translate("ActionWidget", "Form", nullptr));
        title->setText(QApplication::translate("ActionWidget", "Q\345\270\201", nullptr));
        label->setText(QString());
        label_2->setText(QString());
        HeadPicBtn->setText(QApplication::translate("ActionWidget", "\345\244\264\345\203\217", nullptr));
        label_3->setText(QString());
        UserName->setText(QApplication::translate("ActionWidget", "\347\224\250\346\210\267\345\220\215", nullptr));
        miniBtn->setText(QString());
        maxiBtn->setText(QString());
        closeBtn->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class ActionWidget: public Ui_ActionWidget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_ACTIONWIDGET_H
