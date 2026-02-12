/********************************************************************************
** Form generated from reading UI file 'allnetscanwidget.ui'
**
** Created by: Qt User Interface Compiler version 5.12.8
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_ALLNETSCANWIDGET_H
#define UI_ALLNETSCANWIDGET_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QListWidget>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_AllNetScanWidget
{
public:
    QVBoxLayout *verticalLayout_2;
    QWidget *HeadWidget;
    QVBoxLayout *verticalLayout;
    QLabel *Label;
    QHBoxLayout *horizontalLayout;
    QLineEdit *lineEdit;
    QPushButton *AllNetScanBtn;
    QHBoxLayout *horizontalLayout_2;
    QPushButton *AllBtn;
    QSpacerItem *horizontalSpacer;
    QPushButton *UserBtn;
    QSpacerItem *horizontalSpacer_2;
    QPushButton *GroupBtn;
    QListWidget *ScanlistWidget;

    void setupUi(QWidget *AllNetScanWidget)
    {
        if (AllNetScanWidget->objectName().isEmpty())
            AllNetScanWidget->setObjectName(QString::fromUtf8("AllNetScanWidget"));
        AllNetScanWidget->resize(500, 547);
        AllNetScanWidget->setMinimumSize(QSize(500, 547));
        AllNetScanWidget->setMaximumSize(QSize(500, 547));
        verticalLayout_2 = new QVBoxLayout(AllNetScanWidget);
        verticalLayout_2->setObjectName(QString::fromUtf8("verticalLayout_2"));
        HeadWidget = new QWidget(AllNetScanWidget);
        HeadWidget->setObjectName(QString::fromUtf8("HeadWidget"));
        verticalLayout = new QVBoxLayout(HeadWidget);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        Label = new QLabel(HeadWidget);
        Label->setObjectName(QString::fromUtf8("Label"));
        QFont font;
        font.setPointSize(11);
        font.setBold(false);
        font.setWeight(50);
        Label->setFont(font);
        Label->setAlignment(Qt::AlignCenter);

        verticalLayout->addWidget(Label);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        lineEdit = new QLineEdit(HeadWidget);
        lineEdit->setObjectName(QString::fromUtf8("lineEdit"));

        horizontalLayout->addWidget(lineEdit);

        AllNetScanBtn = new QPushButton(HeadWidget);
        AllNetScanBtn->setObjectName(QString::fromUtf8("AllNetScanBtn"));

        horizontalLayout->addWidget(AllNetScanBtn);


        verticalLayout->addLayout(horizontalLayout);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        AllBtn = new QPushButton(HeadWidget);
        AllBtn->setObjectName(QString::fromUtf8("AllBtn"));

        horizontalLayout_2->addWidget(AllBtn);

        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_2->addItem(horizontalSpacer);

        UserBtn = new QPushButton(HeadWidget);
        UserBtn->setObjectName(QString::fromUtf8("UserBtn"));

        horizontalLayout_2->addWidget(UserBtn);

        horizontalSpacer_2 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_2->addItem(horizontalSpacer_2);

        GroupBtn = new QPushButton(HeadWidget);
        GroupBtn->setObjectName(QString::fromUtf8("GroupBtn"));

        horizontalLayout_2->addWidget(GroupBtn);


        verticalLayout->addLayout(horizontalLayout_2);


        verticalLayout_2->addWidget(HeadWidget);

        ScanlistWidget = new QListWidget(AllNetScanWidget);
        ScanlistWidget->setObjectName(QString::fromUtf8("ScanlistWidget"));

        verticalLayout_2->addWidget(ScanlistWidget);


        retranslateUi(AllNetScanWidget);

        QMetaObject::connectSlotsByName(AllNetScanWidget);
    } // setupUi

    void retranslateUi(QWidget *AllNetScanWidget)
    {
        AllNetScanWidget->setWindowTitle(QApplication::translate("AllNetScanWidget", "Form", nullptr));
        Label->setText(QApplication::translate("AllNetScanWidget", "\345\205\250\347\275\221\346\220\234\347\264\242", nullptr));
        AllNetScanBtn->setText(QApplication::translate("AllNetScanWidget", "\346\220\234\347\264\242", nullptr));
        AllBtn->setText(QApplication::translate("AllNetScanWidget", "\345\205\250\351\203\250", nullptr));
        UserBtn->setText(QApplication::translate("AllNetScanWidget", "\347\224\250\346\210\267", nullptr));
        GroupBtn->setText(QApplication::translate("AllNetScanWidget", "\347\276\244\350\201\212", nullptr));
    } // retranslateUi

};

namespace Ui {
    class AllNetScanWidget: public Ui_AllNetScanWidget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_ALLNETSCANWIDGET_H
