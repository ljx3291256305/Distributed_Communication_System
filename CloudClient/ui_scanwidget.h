/********************************************************************************
** Form generated from reading UI file 'scanwidget.ui'
**
** Created by: Qt User Interface Compiler version 5.12.8
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_SCANWIDGET_H
#define UI_SCANWIDGET_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QTreeWidget>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_ScanWidget
{
public:
    QHBoxLayout *horizontalLayout;
    QTreeWidget *treeWidget;

    void setupUi(QWidget *ScanWidget)
    {
        if (ScanWidget->objectName().isEmpty())
            ScanWidget->setObjectName(QString::fromUtf8("ScanWidget"));
        ScanWidget->resize(408, 432);
        horizontalLayout = new QHBoxLayout(ScanWidget);
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        treeWidget = new QTreeWidget(ScanWidget);
        treeWidget->setObjectName(QString::fromUtf8("treeWidget"));

        horizontalLayout->addWidget(treeWidget);


        retranslateUi(ScanWidget);

        QMetaObject::connectSlotsByName(ScanWidget);
    } // setupUi

    void retranslateUi(QWidget *ScanWidget)
    {
        ScanWidget->setWindowTitle(QApplication::translate("ScanWidget", "Form", nullptr));
        QTreeWidgetItem *___qtreewidgetitem = treeWidget->headerItem();
        ___qtreewidgetitem->setText(0, QApplication::translate("ScanWidget", "\346\220\234\347\264\242", nullptr));
    } // retranslateUi

};

namespace Ui {
    class ScanWidget: public Ui_ScanWidget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_SCANWIDGET_H
