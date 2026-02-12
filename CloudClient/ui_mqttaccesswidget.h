/********************************************************************************
** Form generated from reading UI file 'mqttaccesswidget.ui'
**
** Created by: Qt User Interface Compiler version 5.12.8
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MQTTACCESSWIDGET_H
#define UI_MQTTACCESSWIDGET_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MqttAccessWidget
{
public:

    void setupUi(QWidget *MqttAccessWidget)
    {
        if (MqttAccessWidget->objectName().isEmpty())
            MqttAccessWidget->setObjectName(QString::fromUtf8("MqttAccessWidget"));
        MqttAccessWidget->resize(590, 469);

        retranslateUi(MqttAccessWidget);

        QMetaObject::connectSlotsByName(MqttAccessWidget);
    } // setupUi

    void retranslateUi(QWidget *MqttAccessWidget)
    {
        MqttAccessWidget->setWindowTitle(QApplication::translate("MqttAccessWidget", "Form", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MqttAccessWidget: public Ui_MqttAccessWidget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MQTTACCESSWIDGET_H
