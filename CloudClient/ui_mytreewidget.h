/********************************************************************************
** Form generated from reading UI file 'mytreewidget.ui'
**
** Created by: Qt User Interface Compiler version 5.12.8
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MYTREEWIDGET_H
#define UI_MYTREEWIDGET_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QTreeWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MyTreeWidget
{
public:
    QVBoxLayout *verticalLayout;
    QTreeWidget *treeWidget;

    void setupUi(QWidget *MyTreeWidget)
    {
        if (MyTreeWidget->objectName().isEmpty())
            MyTreeWidget->setObjectName(QString::fromUtf8("MyTreeWidget"));
        MyTreeWidget->resize(449, 416);
        verticalLayout = new QVBoxLayout(MyTreeWidget);
        verticalLayout->setSpacing(0);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        verticalLayout->setContentsMargins(0, 0, 0, 0);
        treeWidget = new QTreeWidget(MyTreeWidget);
        QTreeWidgetItem *__qtreewidgetitem = new QTreeWidgetItem();
        __qtreewidgetitem->setText(0, QString::fromUtf8("1"));
        treeWidget->setHeaderItem(__qtreewidgetitem);
        treeWidget->setObjectName(QString::fromUtf8("treeWidget"));
        QFont font;
        font.setPointSize(8);
        treeWidget->setFont(font);
        treeWidget->setStyleSheet(QString::fromUtf8("QTreeWidget {\n"
"                background-color: #F5F6F7;\n"
"                border: none;\n"
"            }\n"
"            QTreeWidget::item {\n"
"                height: 48px;\n"
"                border: none;\n"
"                background-color: transparent;\n"
"            }\n"
"            QTreeWidget::item:hover {\n"
"                background-color: #EDEFF2;\n"
"            }\n"
"            QTreeWidget::item:selected {\n"
"                background-color: #EDEFF2;\n"
"            }\n"
"            QTreeWidget::branch {\n"
"                background-color: transparent;\n"
"            }\n"
"            QScrollBar:vertical {\n"
"                width: 6px;\n"
"                background: transparent;\n"
"                margin: 0;\n"
"            }\n"
"            QScrollBar::handle:vertical {\n"
"                background: #C9CDD4;\n"
"                border-radius: 3px;\n"
"                min-height: 30px;\n"
"            }\n"
"        "));

        verticalLayout->addWidget(treeWidget);


        retranslateUi(MyTreeWidget);

        QMetaObject::connectSlotsByName(MyTreeWidget);
    } // setupUi

    void retranslateUi(QWidget *MyTreeWidget)
    {
        MyTreeWidget->setWindowTitle(QApplication::translate("MyTreeWidget", "Form", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MyTreeWidget: public Ui_MyTreeWidget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MYTREEWIDGET_H
