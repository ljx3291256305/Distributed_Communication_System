#ifndef MONITORWIDGET_H
#define MONITORWIDGET_H

#include <QWidget>
#include "Global/Global.h"
#include <QListWidgetItem>
namespace Ui {
class MonitorWidget;
}

class MonitorWidget : public QWidget
{
    Q_OBJECT

public:
    explicit MonitorWidget(QWidget *parent = nullptr);
    ~MonitorWidget();
public slots:
//    void set_dev_monitor_item(QJsonArray monitor_list);

    void slot_dev_del_ack(QJsonObject inf);

    void slot_for_pull_list(QJsonArray info);

    void slot_dev_change_pwd_ack(QJsonObject inf);

    void slot_dev_status_change(QString username,int status);

    void slot_dev_trainsmit(QJsonObject body,QString dev_id);

    void slot_equip_detail_ack(QJsonObject body);

private slots:

    void on_scan_edit_textChanged(const QString &arg1);

    void on_item_btn_clicked();

    void on_detail_btn_clicked();

private:
    Ui::MonitorWidget *ui;

private:
    void link_to_DevServer();
    void link_to_mqDevStatusSev();

    void link_to_mqDevTrainsSev();

    void link_mod_to_mod();
};

#endif // MONITORWIDGET_H
