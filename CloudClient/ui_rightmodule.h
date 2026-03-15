/********************************************************************************
** Form generated from reading UI file 'rightmodule.ui'
**
** Created by: Qt User Interface Compiler version 5.12.8
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_RIGHTMODULE_H
#define UI_RIGHTMODULE_H

#include <OtherWidget/chatarea.h>
#include <OtherWidget/informarea.h>
#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QStackedWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_rightModule
{
public:
    QVBoxLayout *verticalLayout;
    QWidget *rightwig;
    QVBoxLayout *verticalLayout_2;
    QStackedWidget *stackedWidget;
    chatArea *chats;
    informArea *informs;
    QWidget *friDetail;

    void setupUi(QWidget *rightModule)
    {
        if (rightModule->objectName().isEmpty())
            rightModule->setObjectName(QString::fromUtf8("rightModule"));
        rightModule->resize(677, 644);
        rightModule->setMinimumSize(QSize(677, 0));
        verticalLayout = new QVBoxLayout(rightModule);
        verticalLayout->setSpacing(0);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        verticalLayout->setContentsMargins(0, 0, 0, 0);
        rightwig = new QWidget(rightModule);
        rightwig->setObjectName(QString::fromUtf8("rightwig"));
        QFont font;
        font.setPointSize(10);
        rightwig->setFont(font);
        rightwig->setStyleSheet(QString::fromUtf8("\n"
"QWidget#rightwig {\n"
"    background-color: #F5F5F5; /* \344\276\247\346\240\217\350\211\262#2c3e50 \342\206\222 \346\265\205\345\214\226\345\220\216#34495e\357\274\214\345\220\214\350\211\262\347\263\273\350\277\207\346\270\241 */\n"
"    color: white; /* \346\226\207\345\255\227\347\231\275\350\211\262\357\274\214\344\277\235\346\214\201\351\253\230\345\257\271\346\257\224\345\272\246 */\n"
"	border-top-right-radius: 15px; /* \345\267\246\344\270\212\350\247\222\345\234\206\350\247\222\357\274\214\346\225\260\345\200\274\345\217\257\346\240\271\346\215\256\351\234\200\350\246\201\350\260\203\346\225\264 */\n"
"	border-bottom-right-radius: 15px;\n"
"    /* \345\217\257\351\200\211\357\274\232\345\246\202\346\236\234\351\234\200\350\246\201\350\256\251\345\234\206\350\247\222\347\224\237\346\225\210\344\270\215\345\217\227\350\203\214\346\231\257\350\243\201\345\211\252\345\275\261\345\223\215\357\274\214\345\217\257\346\267\273\345\212\240\344\273\245\344\270\213\345\261\236\346\200\247 */\n"
"    borde"
                        "r: 0px solid transparent;\n"
"}"));
        verticalLayout_2 = new QVBoxLayout(rightwig);
        verticalLayout_2->setSpacing(0);
        verticalLayout_2->setObjectName(QString::fromUtf8("verticalLayout_2"));
        verticalLayout_2->setContentsMargins(0, 0, 0, 0);
        stackedWidget = new QStackedWidget(rightwig);
        stackedWidget->setObjectName(QString::fromUtf8("stackedWidget"));
        chats = new chatArea();
        chats->setObjectName(QString::fromUtf8("chats"));
        stackedWidget->addWidget(chats);
        informs = new informArea();
        informs->setObjectName(QString::fromUtf8("informs"));
        stackedWidget->addWidget(informs);
        friDetail = new QWidget();
        friDetail->setObjectName(QString::fromUtf8("friDetail"));
        stackedWidget->addWidget(friDetail);

        verticalLayout_2->addWidget(stackedWidget);


        verticalLayout->addWidget(rightwig);


        retranslateUi(rightModule);

        QMetaObject::connectSlotsByName(rightModule);
    } // setupUi

    void retranslateUi(QWidget *rightModule)
    {
        rightModule->setWindowTitle(QApplication::translate("rightModule", "Form", nullptr));
    } // retranslateUi

};

namespace Ui {
    class rightModule: public Ui_rightModule {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_RIGHTMODULE_H
