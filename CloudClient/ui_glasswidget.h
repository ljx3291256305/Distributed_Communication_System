/********************************************************************************
** Form generated from reading UI file 'glasswidget.ui'
**
** Created by: Qt User Interface Compiler version 5.12.8
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_GLASSWIDGET_H
#define UI_GLASSWIDGET_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QSlider>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_GlassWidget
{
public:
    QSlider *horizontalSliderB;
    QSlider *horizontalSliderG;
    QSlider *horizontalSliderR;
    QSlider *horizontalSliderA;
    QLabel *label;
    QLabel *label_2;
    QLabel *label_3;
    QLabel *label_4;

    void setupUi(QWidget *GlassWidget)
    {
        if (GlassWidget->objectName().isEmpty())
            GlassWidget->setObjectName(QString::fromUtf8("GlassWidget"));
        GlassWidget->resize(400, 300);
        horizontalSliderB = new QSlider(GlassWidget);
        horizontalSliderB->setObjectName(QString::fromUtf8("horizontalSliderB"));
        horizontalSliderB->setGeometry(QRect(100, 110, 160, 16));
        horizontalSliderB->setMaximum(255);
        horizontalSliderB->setOrientation(Qt::Horizontal);
        horizontalSliderG = new QSlider(GlassWidget);
        horizontalSliderG->setObjectName(QString::fromUtf8("horizontalSliderG"));
        horizontalSliderG->setGeometry(QRect(100, 170, 160, 16));
        horizontalSliderG->setMaximum(255);
        horizontalSliderG->setOrientation(Qt::Horizontal);
        horizontalSliderR = new QSlider(GlassWidget);
        horizontalSliderR->setObjectName(QString::fromUtf8("horizontalSliderR"));
        horizontalSliderR->setGeometry(QRect(100, 220, 160, 16));
        horizontalSliderR->setMaximum(255);
        horizontalSliderR->setOrientation(Qt::Horizontal);
        horizontalSliderA = new QSlider(GlassWidget);
        horizontalSliderA->setObjectName(QString::fromUtf8("horizontalSliderA"));
        horizontalSliderA->setGeometry(QRect(100, 260, 160, 16));
        horizontalSliderA->setMaximum(255);
        horizontalSliderA->setOrientation(Qt::Horizontal);
        label = new QLabel(GlassWidget);
        label->setObjectName(QString::fromUtf8("label"));
        label->setGeometry(QRect(20, 260, 54, 12));
        label_2 = new QLabel(GlassWidget);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        label_2->setGeometry(QRect(20, 220, 54, 12));
        label_3 = new QLabel(GlassWidget);
        label_3->setObjectName(QString::fromUtf8("label_3"));
        label_3->setGeometry(QRect(20, 170, 54, 12));
        label_4 = new QLabel(GlassWidget);
        label_4->setObjectName(QString::fromUtf8("label_4"));
        label_4->setGeometry(QRect(20, 110, 54, 12));

        retranslateUi(GlassWidget);

        QMetaObject::connectSlotsByName(GlassWidget);
    } // setupUi

    void retranslateUi(QWidget *GlassWidget)
    {
        GlassWidget->setWindowTitle(QApplication::translate("GlassWidget", "Form", nullptr));
        label->setText(QApplication::translate("GlassWidget", "A", nullptr));
        label_2->setText(QApplication::translate("GlassWidget", "R", nullptr));
        label_3->setText(QApplication::translate("GlassWidget", "G", nullptr));
        label_4->setText(QApplication::translate("GlassWidget", "B", nullptr));
    } // retranslateUi

};

namespace Ui {
    class GlassWidget: public Ui_GlassWidget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_GLASSWIDGET_H
