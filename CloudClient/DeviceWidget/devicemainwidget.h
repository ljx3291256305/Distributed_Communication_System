#ifndef DEVICEMAINWIDGET_H
#define DEVICEMAINWIDGET_H

#include <QWidget>
#include "devregwidget.h"
#include <QVBoxLayout>
#include "monitorwidget.h"
#include "Global/Global.h"
#include "DeviceWidget/mqttconfigwidget.h"
#include "protocol.h"
namespace Ui {
class DeviceMainWidget;
}

class DeviceMainWidget : public QWidget
{
    Q_OBJECT

public:
    explicit DeviceMainWidget(QWidget *parent = nullptr);
    ~DeviceMainWidget();
    QVBoxLayout *Mlayout;

private slots:
    void on_dev_reg_btn_clicked();

    void on_dev_monitor_btn_clicked();

    void on_log_btn_clicked();

    void on_mqtt_config_btn_clicked();

public slots:
    void dev_set_host_name(QString host_name);

    void slot_mqtt_status(int st);
private:
    Ui::DeviceMainWidget *ui;

    DevRegWidget * dev_reg_widget;

    MqttConfigWidget * mqtt_config_widget;

    MonitorWidget * dev_monitor_widget;

//    LogWidget *log_widget;
private:
    void initUi();

    void link_mod_to_self();

};

#endif // DEVICEMAINWIDGET_H
