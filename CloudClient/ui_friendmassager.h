/********************************************************************************
** Form generated from reading UI file 'friendmassager.ui'
**
** Created by: Qt User Interface Compiler version 5.12.8
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_FRIENDMASSAGER_H
#define UI_FRIENDMASSAGER_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QTabWidget>
#include <QtWidgets/QTreeWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_FriendMassager
{
public:
    QVBoxLayout *verticalLayout_2;
    QPushButton *FriendMassageBtn;
    QWidget *InformWidget;
    QVBoxLayout *verticalLayout;
    QPushButton *FriendInformBtn;
    QPushButton *GroupInformBtn;
    QTabWidget *tabWidget;
    QWidget *FriendShow;
    QVBoxLayout *verticalLayout_3;
    QHBoxLayout *horizontalLayout;
    QSpacerItem *horizontalSpacer;
    QPushButton *FlashFriendBtn;
    QSpacerItem *horizontalSpacer_2;
    QTreeWidget *FriendTree;
    QWidget *ClassShow;
    QHBoxLayout *horizontalLayout_2;
    QTreeWidget *GroupTree;

    void setupUi(QWidget *FriendMassager)
    {
        if (FriendMassager->objectName().isEmpty())
            FriendMassager->setObjectName(QString::fromUtf8("FriendMassager"));
        FriendMassager->resize(490, 585);
        FriendMassager->setStyleSheet(QString::fromUtf8("#FriendMassager{\n"
"background-color:rgb(255, 255, 255);\n"
"}"));
        verticalLayout_2 = new QVBoxLayout(FriendMassager);
        verticalLayout_2->setSpacing(0);
        verticalLayout_2->setObjectName(QString::fromUtf8("verticalLayout_2"));
        verticalLayout_2->setContentsMargins(0, 0, 0, 0);
        FriendMassageBtn = new QPushButton(FriendMassager);
        FriendMassageBtn->setObjectName(QString::fromUtf8("FriendMassageBtn"));
        FriendMassageBtn->setMinimumSize(QSize(0, 40));

        verticalLayout_2->addWidget(FriendMassageBtn);

        InformWidget = new QWidget(FriendMassager);
        InformWidget->setObjectName(QString::fromUtf8("InformWidget"));
        verticalLayout = new QVBoxLayout(InformWidget);
        verticalLayout->setSpacing(1);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        verticalLayout->setContentsMargins(2, 0, 2, 0);
        FriendInformBtn = new QPushButton(InformWidget);
        FriendInformBtn->setObjectName(QString::fromUtf8("FriendInformBtn"));
        FriendInformBtn->setMinimumSize(QSize(0, 30));
        FriendInformBtn->setStyleSheet(QString::fromUtf8("\n"
"#FriendInformBtn {\n"
"        background-color: #FFFFFF; /* \347\231\275\350\211\262\350\203\214\346\231\257 */\n"
"        border: 3px solid #165DFF; /* \345\237\272\347\241\200\350\223\235\350\211\262\350\276\271\346\241\206\357\274\2102px\346\233\264\351\206\222\347\233\256\357\274\211 */\n"
"        border-radius: 6px; /* \345\234\206\350\247\222\344\274\230\345\214\226\350\247\206\350\247\211 */\n"
"        font-size: 14px; /* \345\255\227\344\275\223\345\244\247\345\260\217\351\200\202\351\205\215\346\214\211\351\222\256 */\n"
"        padding: 8px 16px; /* \345\206\205\350\276\271\350\267\235\350\256\251\346\214\211\351\222\256\346\233\264\351\245\261\346\273\241 */\n"
"        color: #333333; /* \345\255\227\344\275\223\351\242\234\350\211\262\357\274\210\346\267\261\350\211\262\346\230\223\350\257\273\357\274\211 */\n"
"    }\n"
"\n"
"    /* \346\202\254\346\265\256\347\212\266\346\200\201\357\274\232\346\267\261\350\211\262\350\276\271\346\241\206 + \346\265\205\350\223\235\350\211\262\350\203\214"
                        "\346\231\257 */\n"
"    #FriendInformBtn:hover {\n"
"        background-color: #E8F3FF; /* \346\267\241\350\223\235\350\211\262\350\203\214\346\231\257\357\274\210\346\237\224\345\222\214\344\270\215\345\210\272\347\234\274\357\274\211 */\n"
"        border-color: #0A4CD0; /* \346\267\261\350\211\262\350\276\271\346\241\206\357\274\210\346\257\224\345\237\272\347\241\200\350\211\262\346\267\2612\344\270\252\345\261\202\347\272\247\357\274\211 */\n"
"        cursor: pointer; /* \351\274\240\346\240\207\345\217\230\346\214\207\351\222\210\357\274\214\346\217\220\347\244\272\345\217\257\347\202\271\345\207\273 */\n"
"    }\n"
"\n"
"    /* \346\214\211\344\270\213\347\212\266\346\200\201\357\274\232\345\212\240\346\267\261\350\203\214\346\231\257 + \350\276\271\346\241\206\345\206\205\351\231\267\346\225\210\346\236\234 */\n"
"    #FriendInformBtn:pressed {\n"
"        background-color: #C9E0FF; /* \346\233\264\346\267\261\347\232\204\346\265\205\350\223\235\350\211\262\357\274\210\346\214\211\344\270\213\345\217\215"
                        "\351\246\210\357\274\211 */\n"
"        border-color: #083AA8; /* \346\236\201\346\267\261\350\276\271\346\241\206\357\274\210\345\274\272\345\214\226\346\214\211\344\270\213\346\204\237\357\274\211 */\n"
"        border-style: inset; /* \350\276\271\346\241\206\345\206\205\351\231\267\357\274\210\346\250\241\346\213\237\346\214\211\345\216\213\345\207\271\351\231\267\357\274\211 */\n"
"        padding: 9px 15px 7px 17px; /* \345\276\256\350\260\203\345\206\205\350\276\271\350\267\235\357\274\214\345\242\236\345\274\272\346\214\211\345\216\213\344\275\215\347\247\273\346\204\237 */\n"
"    }"));

        verticalLayout->addWidget(FriendInformBtn);

        GroupInformBtn = new QPushButton(InformWidget);
        GroupInformBtn->setObjectName(QString::fromUtf8("GroupInformBtn"));
        GroupInformBtn->setMinimumSize(QSize(0, 30));
        GroupInformBtn->setStyleSheet(QString::fromUtf8("\n"
"#GroupInformBtn {\n"
"        background-color: #FFFFFF; /* \347\231\275\350\211\262\350\203\214\346\231\257 */\n"
"        border: 3px solid #165DFF; /* \345\237\272\347\241\200\350\223\235\350\211\262\350\276\271\346\241\206\357\274\2102px\346\233\264\351\206\222\347\233\256\357\274\211 */\n"
"        border-radius: 6px; /* \345\234\206\350\247\222\344\274\230\345\214\226\350\247\206\350\247\211 */\n"
"        font-size: 14px; /* \345\255\227\344\275\223\345\244\247\345\260\217\351\200\202\351\205\215\346\214\211\351\222\256 */\n"
"        padding: 8px 16px; /* \345\206\205\350\276\271\350\267\235\350\256\251\346\214\211\351\222\256\346\233\264\351\245\261\346\273\241 */\n"
"        color: #333333; /* \345\255\227\344\275\223\351\242\234\350\211\262\357\274\210\346\267\261\350\211\262\346\230\223\350\257\273\357\274\211 */\n"
"    }\n"
"\n"
"    /* \346\202\254\346\265\256\347\212\266\346\200\201\357\274\232\346\267\261\350\211\262\350\276\271\346\241\206 + \346\265\205\350\223\235\350\211\262\350\203\214"
                        "\346\231\257 */\n"
"    #GroupInformBtn:hover {\n"
"        background-color: #E8F3FF; /* \346\267\241\350\223\235\350\211\262\350\203\214\346\231\257\357\274\210\346\237\224\345\222\214\344\270\215\345\210\272\347\234\274\357\274\211 */\n"
"        border-color: #0A4CD0; /* \346\267\261\350\211\262\350\276\271\346\241\206\357\274\210\346\257\224\345\237\272\347\241\200\350\211\262\346\267\2612\344\270\252\345\261\202\347\272\247\357\274\211 */\n"
"        cursor: pointer; /* \351\274\240\346\240\207\345\217\230\346\214\207\351\222\210\357\274\214\346\217\220\347\244\272\345\217\257\347\202\271\345\207\273 */\n"
"    }\n"
"\n"
"    /* \346\214\211\344\270\213\347\212\266\346\200\201\357\274\232\345\212\240\346\267\261\350\203\214\346\231\257 + \350\276\271\346\241\206\345\206\205\351\231\267\346\225\210\346\236\234 */\n"
"    #GroupInformBtn:pressed {\n"
"        background-color: #C9E0FF; /* \346\233\264\346\267\261\347\232\204\346\265\205\350\223\235\350\211\262\357\274\210\346\214\211\344\270\213\345\217\215"
                        "\351\246\210\357\274\211 */\n"
"        border-color: #083AA8; /* \346\236\201\346\267\261\350\276\271\346\241\206\357\274\210\345\274\272\345\214\226\346\214\211\344\270\213\346\204\237\357\274\211 */\n"
"        border-style: inset; /* \350\276\271\346\241\206\345\206\205\351\231\267\357\274\210\346\250\241\346\213\237\346\214\211\345\216\213\345\207\271\351\231\267\357\274\211 */\n"
"        padding: 9px 15px 7px 17px; /* \345\276\256\350\260\203\345\206\205\350\276\271\350\267\235\357\274\214\345\242\236\345\274\272\346\214\211\345\216\213\344\275\215\347\247\273\346\204\237 */\n"
"    }\n"
""));

        verticalLayout->addWidget(GroupInformBtn);


        verticalLayout_2->addWidget(InformWidget);

        tabWidget = new QTabWidget(FriendMassager);
        tabWidget->setObjectName(QString::fromUtf8("tabWidget"));
        tabWidget->setMinimumSize(QSize(0, 323));
        FriendShow = new QWidget();
        FriendShow->setObjectName(QString::fromUtf8("FriendShow"));
        verticalLayout_3 = new QVBoxLayout(FriendShow);
        verticalLayout_3->setObjectName(QString::fromUtf8("verticalLayout_3"));
        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer);

        FlashFriendBtn = new QPushButton(FriendShow);
        FlashFriendBtn->setObjectName(QString::fromUtf8("FlashFriendBtn"));

        horizontalLayout->addWidget(FlashFriendBtn);

        horizontalSpacer_2 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer_2);


        verticalLayout_3->addLayout(horizontalLayout);

        FriendTree = new QTreeWidget(FriendShow);
        new QTreeWidgetItem(FriendTree);
        new QTreeWidgetItem(FriendTree);
        new QTreeWidgetItem(FriendTree);
        FriendTree->setObjectName(QString::fromUtf8("FriendTree"));

        verticalLayout_3->addWidget(FriendTree);

        tabWidget->addTab(FriendShow, QString());
        ClassShow = new QWidget();
        ClassShow->setObjectName(QString::fromUtf8("ClassShow"));
        horizontalLayout_2 = new QHBoxLayout(ClassShow);
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        GroupTree = new QTreeWidget(ClassShow);
        new QTreeWidgetItem(GroupTree);
        GroupTree->setObjectName(QString::fromUtf8("GroupTree"));

        horizontalLayout_2->addWidget(GroupTree);

        tabWidget->addTab(ClassShow, QString());

        verticalLayout_2->addWidget(tabWidget);


        retranslateUi(FriendMassager);

        tabWidget->setCurrentIndex(0);


        QMetaObject::connectSlotsByName(FriendMassager);
    } // setupUi

    void retranslateUi(QWidget *FriendMassager)
    {
        FriendMassager->setWindowTitle(QApplication::translate("FriendMassager", "Form", nullptr));
        FriendMassageBtn->setText(QApplication::translate("FriendMassager", "\345\245\275\345\217\213\347\256\241\347\220\206\345\231\250", nullptr));
        FriendInformBtn->setText(QApplication::translate("FriendMassager", "\345\245\275\345\217\213\351\200\232\347\237\245", nullptr));
        GroupInformBtn->setText(QApplication::translate("FriendMassager", "\347\276\244\351\200\232\347\237\245", nullptr));
        FlashFriendBtn->setText(QApplication::translate("FriendMassager", "\345\210\267\346\226\260\345\245\275\345\217\213\345\210\227\350\241\250", nullptr));
        QTreeWidgetItem *___qtreewidgetitem = FriendTree->headerItem();
        ___qtreewidgetitem->setText(0, QApplication::translate("FriendMassager", "\345\210\206\347\261\273", nullptr));

        const bool __sortingEnabled = FriendTree->isSortingEnabled();
        FriendTree->setSortingEnabled(false);
        QTreeWidgetItem *___qtreewidgetitem1 = FriendTree->topLevelItem(0);
        ___qtreewidgetitem1->setText(0, QApplication::translate("FriendMassager", "\345\245\275\345\217\213", nullptr));
        QTreeWidgetItem *___qtreewidgetitem2 = FriendTree->topLevelItem(1);
        ___qtreewidgetitem2->setText(0, QApplication::translate("FriendMassager", "\344\272\262\344\272\272", nullptr));
        QTreeWidgetItem *___qtreewidgetitem3 = FriendTree->topLevelItem(2);
        ___qtreewidgetitem3->setText(0, QApplication::translate("FriendMassager", "\345\220\214\345\255\246", nullptr));
        FriendTree->setSortingEnabled(__sortingEnabled);

        tabWidget->setTabText(tabWidget->indexOf(FriendShow), QApplication::translate("FriendMassager", "\345\245\275\345\217\213", nullptr));
        QTreeWidgetItem *___qtreewidgetitem4 = GroupTree->headerItem();
        ___qtreewidgetitem4->setText(0, QApplication::translate("FriendMassager", "\345\210\206\347\261\273", nullptr));

        const bool __sortingEnabled1 = GroupTree->isSortingEnabled();
        GroupTree->setSortingEnabled(false);
        QTreeWidgetItem *___qtreewidgetitem5 = GroupTree->topLevelItem(0);
        ___qtreewidgetitem5->setText(0, QApplication::translate("FriendMassager", "\347\276\244\350\201\212", nullptr));
        GroupTree->setSortingEnabled(__sortingEnabled1);

        tabWidget->setTabText(tabWidget->indexOf(ClassShow), QApplication::translate("FriendMassager", "\347\276\244\350\201\212", nullptr));
    } // retranslateUi

};

namespace Ui {
    class FriendMassager: public Ui_FriendMassager {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_FRIENDMASSAGER_H
