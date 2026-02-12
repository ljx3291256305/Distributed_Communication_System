/********************************************************************************
** Form generated from reading UI file 'filewidget.ui'
**
** Created by: Qt User Interface Compiler version 5.12.8
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_FILEWIDGET_H
#define UI_FILEWIDGET_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QProgressBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_FileWidget
{
public:
    QProgressBar *progressBar;
    QPushButton *trainsmit_btn;
    QWidget *widget;
    QHBoxLayout *horizontalLayout;
    QLineEdit *flie_line;
    QPushButton *file_choose_btn;

    void setupUi(QWidget *FileWidget)
    {
        if (FileWidget->objectName().isEmpty())
            FileWidget->setObjectName(QString::fromUtf8("FileWidget"));
        FileWidget->resize(455, 472);
        progressBar = new QProgressBar(FileWidget);
        progressBar->setObjectName(QString::fromUtf8("progressBar"));
        progressBar->setGeometry(QRect(17, 320, 431, 23));
        progressBar->setValue(24);
        trainsmit_btn = new QPushButton(FileWidget);
        trainsmit_btn->setObjectName(QString::fromUtf8("trainsmit_btn"));
        trainsmit_btn->setGeometry(QRect(180, 210, 111, 31));
        widget = new QWidget(FileWidget);
        widget->setObjectName(QString::fromUtf8("widget"));
        widget->setGeometry(QRect(10, 140, 431, 41));
        horizontalLayout = new QHBoxLayout(widget);
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        horizontalLayout->setContentsMargins(0, 0, 0, 0);
        flie_line = new QLineEdit(widget);
        flie_line->setObjectName(QString::fromUtf8("flie_line"));
        flie_line->setMinimumSize(QSize(0, 30));
        flie_line->setMaximumSize(QSize(16777215, 30));

        horizontalLayout->addWidget(flie_line);

        file_choose_btn = new QPushButton(widget);
        file_choose_btn->setObjectName(QString::fromUtf8("file_choose_btn"));
        file_choose_btn->setMinimumSize(QSize(70, 30));
        file_choose_btn->setMaximumSize(QSize(70, 30));

        horizontalLayout->addWidget(file_choose_btn);


        retranslateUi(FileWidget);

        QMetaObject::connectSlotsByName(FileWidget);
    } // setupUi

    void retranslateUi(QWidget *FileWidget)
    {
        FileWidget->setWindowTitle(QApplication::translate("FileWidget", "Form", nullptr));
        trainsmit_btn->setText(QApplication::translate("FileWidget", "\344\270\212\344\274\240", nullptr));
        file_choose_btn->setText(QApplication::translate("FileWidget", "\346\211\223\345\274\200", nullptr));
    } // retranslateUi

};

namespace Ui {
    class FileWidget: public Ui_FileWidget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_FILEWIDGET_H
