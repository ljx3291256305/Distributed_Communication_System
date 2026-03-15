#ifndef FILEWIDGET_H
#define FILEWIDGET_H

#include <QWidget>

namespace Ui {
class FileWidget;
}

class FileWidget : public QWidget
{
    Q_OBJECT

public:
    explicit FileWidget(QWidget *parent = nullptr);
    ~FileWidget();

private slots:
    void on_file_choose_btn_clicked();

    void on_trainsmit_btn_clicked();

    void on_pushButton_clicked();

private:
    Ui::FileWidget *ui;
};

#endif // FILEWIDGET_H
