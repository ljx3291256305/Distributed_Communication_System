#ifndef DEVDETAILWIDGET_H
#define DEVDETAILWIDGET_H

#include <QWidget>
#include "Global/Global.h"
namespace Ui {
class DevDetailWidget;
}

class DevDetailWidget : public QWidget
{
    Q_OBJECT

public:
    explicit DevDetailWidget(QWidget *parent = nullptr);
    ~DevDetailWidget();

    int product_line_status;
    int equip_line_status;

    void set_detail_info(QString user_id);

    void set_online_status(int Status);

    void set_pwd_change_info(QString info);

    bool is_to_cloud();

    void control_info(QJsonObject body);
public slots:
    void slot_equip_detail_ack(QJsonObject info);
private slots:

    void on_product_btn_clicked();

    void on_equip_btn_clicked();

    void on_valid_btn_clicked();

    void on_pwd_btn_clicked();

    void on_self_info_btn_clicked();

    void on_pwd_change_btn_clicked();

    void on_trainsmit_info_btn_clicked();

    void on_sub_status_stateChanged(int arg1);

    void on_to_cloud_status_stateChanged(int arg1);

private:
    Ui::DevDetailWidget *ui;
private:
    void req_Detail_info();
};

#endif // DEVDETAILWIDGET_H
