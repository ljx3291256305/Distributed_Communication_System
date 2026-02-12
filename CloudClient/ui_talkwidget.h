/********************************************************************************
** Form generated from reading UI file 'talkwidget.ui'
**
** Created by: Qt User Interface Compiler version 5.12.8
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_TALKWIDGET_H
#define UI_TALKWIDGET_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_TalkWidget
{
public:

    void setupUi(QWidget *TalkWidget)
    {
        if (TalkWidget->objectName().isEmpty())
            TalkWidget->setObjectName(QString::fromUtf8("TalkWidget"));
        TalkWidget->resize(546, 412);

        retranslateUi(TalkWidget);

        QMetaObject::connectSlotsByName(TalkWidget);
    } // setupUi

    void retranslateUi(QWidget *TalkWidget)
    {
        TalkWidget->setWindowTitle(QApplication::translate("TalkWidget", "Form", nullptr));
    } // retranslateUi

};

namespace Ui {
    class TalkWidget: public Ui_TalkWidget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_TALKWIDGET_H
