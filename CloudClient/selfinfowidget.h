#ifndef SELFINFOWIDGET_H
#define SELFINFOWIDGET_H

#include <QWidget>

namespace Ui {
class SelfInfoWidget;
}

class SelfInfoWidget : public QWidget
{
    Q_OBJECT

public:
    explicit SelfInfoWidget(QWidget *parent = nullptr);
    ~SelfInfoWidget();

private slots:

private:
    Ui::SelfInfoWidget *ui;
};

#endif // SELFINFOWIDGET_H
