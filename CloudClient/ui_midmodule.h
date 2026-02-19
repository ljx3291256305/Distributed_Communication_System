/********************************************************************************
** Form generated from reading UI file 'midmodule.ui'
**
** Created by: Qt User Interface Compiler version 5.12.8
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MIDMODULE_H
#define UI_MIDMODULE_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStackedWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>
#include "myscanlineedit.h"

QT_BEGIN_NAMESPACE

class Ui_midModule
{
public:
    QHBoxLayout *horizontalLayout_2;
    QWidget *widget_2;
    QVBoxLayout *verticalLayout_3;
    QWidget *HeadSearch;
    QHBoxLayout *horizontalLayout;
    MyScanLineEdit *HSearchEdit;
    QPushButton *ScanBtn;
    QPushButton *FindBtn;
    QStackedWidget *UserAction_2;

    void setupUi(QWidget *midModule)
    {
        if (midModule->objectName().isEmpty())
            midModule->setObjectName(QString::fromUtf8("midModule"));
        midModule->resize(442, 564);
        midModule->setMinimumSize(QSize(442, 0));
        midModule->setMaximumSize(QSize(475, 16777215));
        horizontalLayout_2 = new QHBoxLayout(midModule);
        horizontalLayout_2->setSpacing(0);
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        horizontalLayout_2->setContentsMargins(0, 0, 0, 0);
        widget_2 = new QWidget(midModule);
        widget_2->setObjectName(QString::fromUtf8("widget_2"));
        widget_2->setMinimumSize(QSize(442, 0));
        widget_2->setMaximumSize(QSize(522, 16777215));
        verticalLayout_3 = new QVBoxLayout(widget_2);
        verticalLayout_3->setSpacing(0);
        verticalLayout_3->setObjectName(QString::fromUtf8("verticalLayout_3"));
        verticalLayout_3->setContentsMargins(0, 0, 0, 0);
        HeadSearch = new QWidget(widget_2);
        HeadSearch->setObjectName(QString::fromUtf8("HeadSearch"));
        HeadSearch->setMinimumSize(QSize(442, 0));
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
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/Pic_icon/scan.svg"), QSize(), QIcon::Normal, QIcon::Off);
        ScanBtn->setIcon(icon);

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
        QIcon icon1;
        icon1.addFile(QString::fromUtf8(":/Pic_icon/find.svg"), QSize(), QIcon::Normal, QIcon::Off);
        FindBtn->setIcon(icon1);

        horizontalLayout->addWidget(FindBtn);


        verticalLayout_3->addWidget(HeadSearch);

        UserAction_2 = new QStackedWidget(widget_2);
        UserAction_2->setObjectName(QString::fromUtf8("UserAction_2"));
        UserAction_2->setMinimumSize(QSize(442, 0));
        UserAction_2->setMaximumSize(QSize(16777215, 16777215));
        UserAction_2->setStyleSheet(QString::fromUtf8("\n"
"#UserAction {\n"
"    background-color: #F6F6F6;\n"
"}"));

        verticalLayout_3->addWidget(UserAction_2);


        horizontalLayout_2->addWidget(widget_2);


        retranslateUi(midModule);

        UserAction_2->setCurrentIndex(-1);


        QMetaObject::connectSlotsByName(midModule);
    } // setupUi

    void retranslateUi(QWidget *midModule)
    {
        midModule->setWindowTitle(QApplication::translate("midModule", "Form", nullptr));
        HSearchEdit->setText(QString());
        ScanBtn->setText(QString());
        FindBtn->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class midModule: public Ui_midModule {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MIDMODULE_H
