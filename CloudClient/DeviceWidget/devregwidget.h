#ifndef DEVREGWIDGET_H
#define DEVREGWIDGET_H

#include <QWidget>
#include "Global/Global.h"

namespace Ui {
class DevRegWidget;
}

class DevRegWidget : public QWidget
{
    Q_OBJECT

public:
    explicit DevRegWidget(QWidget *parent = nullptr);
    ~DevRegWidget();

private slots:
    void on_reg_btn_clicked();
    void on_equip_btn_clicked();

public slots:
    void Slot_for_DevReg(QJsonObject info);

    void Slot_for_EquipAdd(QJsonObject info);

private:
    Ui::DevRegWidget *ui;
    void LinkToDevServer();
};

#endif // DEVREGWIDGET_H
