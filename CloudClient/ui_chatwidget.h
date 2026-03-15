/********************************************************************************
** Form generated from reading UI file 'chatwidget.ui'
**
** Created by: Qt User Interface Compiler version 5.12.8
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_CHATWIDGET_H
#define UI_CHATWIDGET_H

#include <InnerWorkComponent\chattophead.h>
#include <InnerWorkComponent\chatview.h>
#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_ChatWidget
{
public:
    QHBoxLayout *horizontalLayout;
    QWidget *ChatWidget_2;
    QVBoxLayout *verticalLayout_2;
    ChatTopHead *ChatTop;
    ChatView *ChatMid;
    QWidget *ChatLow;
    QVBoxLayout *verticalLayout_4;
    QWidget *ChatLowTop;
    QHBoxLayout *horizontalLayout_2;
    QPushButton *emojBtn;
    QPushButton *fileBtn;
    QSpacerItem *horizontalSpacer;
    QTextEdit *ChatEdit;
    QHBoxLayout *horizontalLayout_3;
    QSpacerItem *horizontalSpacer_3;
    QPushButton *ChatSendBtn;

    void setupUi(QWidget *ChatWidget)
    {
        if (ChatWidget->objectName().isEmpty())
            ChatWidget->setObjectName(QString::fromUtf8("ChatWidget"));
        ChatWidget->resize(462, 555);
        horizontalLayout = new QHBoxLayout(ChatWidget);
        horizontalLayout->setSpacing(0);
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        horizontalLayout->setContentsMargins(0, 0, 0, 0);
        ChatWidget_2 = new QWidget(ChatWidget);
        ChatWidget_2->setObjectName(QString::fromUtf8("ChatWidget_2"));
        ChatWidget_2->setMinimumSize(QSize(350, 0));
        verticalLayout_2 = new QVBoxLayout(ChatWidget_2);
        verticalLayout_2->setSpacing(0);
        verticalLayout_2->setObjectName(QString::fromUtf8("verticalLayout_2"));
        verticalLayout_2->setContentsMargins(0, 0, 0, 0);
        ChatTop = new ChatTopHead(ChatWidget_2);
        ChatTop->setObjectName(QString::fromUtf8("ChatTop"));
        ChatTop->setMinimumSize(QSize(0, 60));
        ChatTop->setMaximumSize(QSize(16777215, 60));

        verticalLayout_2->addWidget(ChatTop);

        ChatMid = new ChatView(ChatWidget_2);
        ChatMid->setObjectName(QString::fromUtf8("ChatMid"));
        ChatMid->setMinimumSize(QSize(0, 500));

        verticalLayout_2->addWidget(ChatMid);

        ChatLow = new QWidget(ChatWidget_2);
        ChatLow->setObjectName(QString::fromUtf8("ChatLow"));
        ChatLow->setMinimumSize(QSize(0, 225));
        ChatLow->setMaximumSize(QSize(16777215, 325));
        ChatLow->setStyleSheet(QString::fromUtf8("QWidget#ChatLow {\n"
"    /* \345\216\237\346\234\211\346\240\267\345\274\217\344\277\235\347\225\231 */\n"
"    border-top: 1px solid #E0E0E0;\n"
"    background-color: #F5F5F5;\n"
"    padding-top: 8px;\n"
"\n"
"    /* \346\226\260\345\242\236\357\274\232\344\273\205\345\217\263\344\270\213\350\247\222\345\234\206\350\247\222\357\274\210\345\205\263\351\224\256\357\274\211 */\n"
"    border-bottom-right-radius: 12px; /* \345\234\206\350\247\222\345\215\212\345\276\204\357\274\214\345\217\257\346\240\271\346\215\256\351\234\200\346\261\202\350\260\203\346\225\264\357\274\210\345\246\2028px/16px\357\274\211 */\n"
"    \n"
"    /* \345\217\257\351\200\211\357\274\232\351\230\262\346\255\242\350\203\214\346\231\257\350\211\262\346\272\242\345\207\272\345\234\206\350\247\222\357\274\210\345\246\202\346\236\234\346\216\247\344\273\266\346\234\211\345\255\220\346\216\247\344\273\266\357\274\211 */\n"
"    background-clip: padding-box;\n"
"}"));
        verticalLayout_4 = new QVBoxLayout(ChatLow);
        verticalLayout_4->setSpacing(5);
        verticalLayout_4->setObjectName(QString::fromUtf8("verticalLayout_4"));
        verticalLayout_4->setContentsMargins(0, 2, 10, 20);
        ChatLowTop = new QWidget(ChatLow);
        ChatLowTop->setObjectName(QString::fromUtf8("ChatLowTop"));
        ChatLowTop->setMinimumSize(QSize(0, 45));
        ChatLowTop->setMaximumSize(QSize(16777215, 45));
        horizontalLayout_2 = new QHBoxLayout(ChatLowTop);
        horizontalLayout_2->setSpacing(7);
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        horizontalLayout_2->setContentsMargins(9, 0, 9, 0);
        emojBtn = new QPushButton(ChatLowTop);
        emojBtn->setObjectName(QString::fromUtf8("emojBtn"));
        emojBtn->setMinimumSize(QSize(38, 38));
        emojBtn->setMaximumSize(QSize(38, 38));
        emojBtn->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"            /* \351\273\230\350\256\244\346\200\201 */\n"
"            background-color: transparent; /* \351\200\217\346\230\216\350\203\214\346\231\257 */\n"
"            border: none; /* \346\227\240\350\276\271\346\241\206 */\n"
"            border-radius: 18px; /* \345\234\206\345\275\242\346\214\211\351\222\256\357\274\210\345\256\275\351\253\23036\345\210\231\345\215\212\345\276\20418\357\274\211 */\n"
"        }\n"
"        QPushButton:hover {\n"
"            /* \346\202\254\346\265\256\346\200\201\357\274\232\346\265\205\347\201\260\350\211\262\350\203\214\346\231\257 */\n"
"            background-color: rgba(230, 230, 230, 0.8);\n"
"        }\n"
"        QPushButton:pressed {\n"
"            /* \346\214\211\344\270\213\346\200\201\357\274\232\346\267\261\347\201\260\350\211\262\350\203\214\346\231\257 */\n"
"            background-color: rgba(200, 200, 200, 0.8);\n"
"        }\n"
"        QPushButton:disabled {\n"
"            /* \347\246\201\347\224\250\346\200\201\357\274\232\345\215"
                        "\212\351\200\217\346\230\216\345\233\276\346\240\207 */\n"
"            opacity: 0.5;\n"
"        }"));
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/Pic_icon/emoji.svg"), QSize(), QIcon::Normal, QIcon::Off);
        emojBtn->setIcon(icon);
        emojBtn->setIconSize(QSize(35, 35));

        horizontalLayout_2->addWidget(emojBtn);

        fileBtn = new QPushButton(ChatLowTop);
        fileBtn->setObjectName(QString::fromUtf8("fileBtn"));
        fileBtn->setMinimumSize(QSize(38, 38));
        fileBtn->setMaximumSize(QSize(38, 38));
        fileBtn->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"            /* \351\273\230\350\256\244\346\200\201 */\n"
"            background-color: transparent; /* \351\200\217\346\230\216\350\203\214\346\231\257 */\n"
"            border: none; /* \346\227\240\350\276\271\346\241\206 */\n"
"            border-radius: 18px; /* \345\234\206\345\275\242\346\214\211\351\222\256\357\274\210\345\256\275\351\253\23036\345\210\231\345\215\212\345\276\20418\357\274\211 */\n"
"        }\n"
"        QPushButton:hover {\n"
"            /* \346\202\254\346\265\256\346\200\201\357\274\232\346\265\205\347\201\260\350\211\262\350\203\214\346\231\257 */\n"
"            background-color: rgba(230, 230, 230, 0.8);\n"
"        }\n"
"        QPushButton:pressed {\n"
"            /* \346\214\211\344\270\213\346\200\201\357\274\232\346\267\261\347\201\260\350\211\262\350\203\214\346\231\257 */\n"
"            background-color: rgba(200, 200, 200, 0.8);\n"
"        }\n"
"        QPushButton:disabled {\n"
"            /* \347\246\201\347\224\250\346\200\201\357\274\232\345\215"
                        "\212\351\200\217\346\230\216\345\233\276\346\240\207 */\n"
"            opacity: 0.5;\n"
"        }"));
        QIcon icon1;
        icon1.addFile(QString::fromUtf8(":/Pic_icon/chat_file.svg"), QSize(), QIcon::Normal, QIcon::Off);
        fileBtn->setIcon(icon1);
        fileBtn->setIconSize(QSize(24, 24));

        horizontalLayout_2->addWidget(fileBtn);

        horizontalSpacer = new QSpacerItem(341, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_2->addItem(horizontalSpacer);


        verticalLayout_4->addWidget(ChatLowTop);

        ChatEdit = new QTextEdit(ChatLow);
        ChatEdit->setObjectName(QString::fromUtf8("ChatEdit"));
        ChatEdit->setStyleSheet(QString::fromUtf8(" QTextEdit#ChatEdit {\n"
"            /* \346\265\205\347\201\260\350\203\214\346\231\257\357\274\214\346\216\245\350\277\221 QQ \347\232\204\350\276\223\345\205\245\346\241\206\350\203\214\346\231\257 */\n"
"            background-color: #F5F5F5;\n"
"            /* \345\234\206\350\247\222\357\274\210QQ \350\276\223\345\205\245\346\241\206\345\234\206\350\247\222\347\272\246 6px\357\274\211 */\n"
"            border-radius: 6px;\n"
"            /* \347\273\206\350\276\271\346\241\206\357\274\214\351\273\230\350\256\244\346\265\205\347\201\260\350\211\262\357\274\210\345\244\261\347\204\246\347\212\266\346\200\201\357\274\211 */\n"
"            border: 1px solid #E0E0E0;\n"
"            /* \345\206\205\350\276\271\350\267\235\357\274\214\350\256\251\346\226\207\345\255\227\344\270\216\350\276\271\346\241\206\346\234\211\351\227\264\350\267\235 */\n"
"            padding: 8px 10px;\n"
"            /* \345\255\227\344\275\223\345\244\247\345\260\217\357\274\214\345\214\271\351\205\215 QQ \350\201\212\345\244\251"
                        "\345\255\227\344\275\223 */\n"
"            font-size: 14px;\n"
"            /* \345\205\211\346\240\207\351\242\234\350\211\262\357\274\210QQ \345\205\211\346\240\207\344\270\272\350\223\235\350\211\262\357\274\211 */\n"
"            caret-color: #2196F3;\n"
"            /* \351\200\211\344\270\255\346\226\207\345\255\227\350\203\214\346\231\257\350\211\262 */\n"
"            selection-background-color: #E3F2FD;\n"
"        }\n"
"\n"
"        /* \351\274\240\346\240\207\346\202\254\346\265\256\347\212\266\346\200\201\357\274\210\350\203\214\346\231\257\347\225\245\346\267\261\357\274\211 */\n"
"        QTextEdit#ChatEdit:hover {\n"
"            border: 1px solid #CCCCCC;\n"
"            background-color: #F5F5F5;\n"
"        }\n"
"\n"
"        /* \350\201\232\347\204\246\347\212\266\346\200\201\357\274\210\350\276\271\346\241\206\351\253\230\344\272\256\357\274\214QQ \350\201\232\347\204\246\346\227\266\347\232\204\350\223\235\350\211\262\350\276\271\346\241\206\357\274\211 */\n"
"        QTextEdit#ChatEdit:f"
                        "ocus {\n"
"            border: 1px solid #2196F3;\n"
"            outline: none; /* \345\216\273\346\216\211\351\273\230\350\256\244\347\232\204\350\201\232\347\204\246\345\244\226\346\241\206 */\n"
"        }\n"
"\n"
"        /* \347\246\201\347\224\250\347\212\266\346\200\201\357\274\210\347\201\260\345\214\226\357\274\211 */\n"
"        QTextEdit#ChatEdit:disabled {\n"
"            background-color: #F9F9F9;\n"
"            border: 1px solid #F0F0F0;\n"
"            color: #999999;\n"
"        }\n"
"\n"
"        /* \345\215\240\344\275\215\346\217\220\347\244\272\346\226\207\345\255\227\346\240\267\345\274\217\357\274\210Qt 5.2+ \346\224\257\346\214\201\357\274\211 */\n"
"        QTextEdit#ChatEdit QPlaceholderText {\n"
"            color: #999999;\n"
"            font-size: 14px;\n"
"        }"));

        verticalLayout_4->addWidget(ChatEdit);

        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setObjectName(QString::fromUtf8("horizontalLayout_3"));
        horizontalSpacer_3 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_3->addItem(horizontalSpacer_3);

        ChatSendBtn = new QPushButton(ChatLow);
        ChatSendBtn->setObjectName(QString::fromUtf8("ChatSendBtn"));
        ChatSendBtn->setMinimumSize(QSize(96, 35));
        ChatSendBtn->setStyleSheet(QString::fromUtf8("QPushButton#ChatSendBtn {\n"
"        background-color: #2196F3; /* \344\270\273\350\223\235\350\211\262\357\274\214\344\270\216\347\244\272\344\276\213\344\270\200\350\207\264 */\n"
"        color: #FFFFFF;           /* \347\231\275\350\211\262\346\226\207\345\255\227 */\n"
"        border: none;             /* \345\216\273\346\216\211\351\273\230\350\256\244\350\276\271\346\241\206 */\n"
"        border-radius: 10px;      /* \345\234\206\350\247\222\345\215\212\345\276\204\357\274\214\346\240\271\346\215\256\346\214\211\351\222\256\351\253\230\345\272\246\350\260\203\346\225\264\357\274\210\347\244\272\344\276\213\347\272\246\344\270\272\351\253\230\345\272\246\347\232\204\344\270\200\345\215\212\357\274\211 */\n"
"        padding: 8px 16px;        /* \345\206\205\350\276\271\350\267\235\357\274\214\346\216\247\345\210\266\346\214\211\351\222\256\345\244\247\345\260\217 */\n"
"    }\n"
"\n"
"    /* \351\274\240\346\240\207\346\202\254\346\265\256\347\212\266\346\200\201 */\n"
"    QPushButton#ChatSendBtn:hov"
                        "er {\n"
"        background-color: #1976D2; /* \347\250\215\346\267\261\347\232\204\350\223\235\350\211\262\357\274\214\345\242\236\345\274\272\344\272\244\344\272\222\345\217\215\351\246\210 */\n"
"    }\n"
"\n"
"    /* \351\274\240\346\240\207\346\214\211\344\270\213\347\212\266\346\200\201 */\n"
"    QPushButton#ChatSendBtn:pressed {\n"
"        background-color: #1565C0; /* \346\233\264\346\267\261\347\232\204\350\223\235\350\211\262\357\274\214\346\250\241\346\213\237\346\214\211\344\270\213\346\225\210\346\236\234 */\n"
"    }"));

        horizontalLayout_3->addWidget(ChatSendBtn);


        verticalLayout_4->addLayout(horizontalLayout_3);


        verticalLayout_2->addWidget(ChatLow);


        horizontalLayout->addWidget(ChatWidget_2);


        retranslateUi(ChatWidget);

        QMetaObject::connectSlotsByName(ChatWidget);
    } // setupUi

    void retranslateUi(QWidget *ChatWidget)
    {
        ChatWidget->setWindowTitle(QApplication::translate("ChatWidget", "Form", nullptr));
        emojBtn->setText(QString());
        fileBtn->setText(QString());
        ChatSendBtn->setText(QApplication::translate("ChatWidget", "\345\217\221\351\200\201", nullptr));
    } // retranslateUi

};

namespace Ui {
    class ChatWidget: public Ui_ChatWidget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_CHATWIDGET_H
