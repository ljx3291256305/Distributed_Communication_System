/********************************************************************************
** Form generated from reading UI file 'informarea.ui'
**
** Created by: Qt User Interface Compiler version 5.12.8
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_INFORMAREA_H
#define UI_INFORMAREA_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QStackedWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_informArea
{
public:
    QVBoxLayout *verticalLayout;
    QStackedWidget *stackedWidget;

    void setupUi(QWidget *informArea)
    {
        if (informArea->objectName().isEmpty())
            informArea->setObjectName(QString::fromUtf8("informArea"));
        informArea->resize(432, 434);
        verticalLayout = new QVBoxLayout(informArea);
        verticalLayout->setSpacing(0);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        verticalLayout->setContentsMargins(0, 0, 0, 0);
        stackedWidget = new QStackedWidget(informArea);
        stackedWidget->setObjectName(QString::fromUtf8("stackedWidget"));

        verticalLayout->addWidget(stackedWidget);


        retranslateUi(informArea);

        QMetaObject::connectSlotsByName(informArea);
    } // setupUi

    void retranslateUi(QWidget *informArea)
    {
        informArea->setWindowTitle(QApplication::translate("informArea", "Form", nullptr));
    } // retranslateUi

};

namespace Ui {
    class informArea: public Ui_informArea {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_INFORMAREA_H
