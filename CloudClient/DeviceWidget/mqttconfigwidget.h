#ifndef MQTTCONFIGWIDGET_H
#define MQTTCONFIGWIDGET_H

#include <QWidget>

namespace Ui {
class MqttConfigWidget;
}

class MqttConfigWidget : public QWidget
{
    Q_OBJECT

public:
    explicit MqttConfigWidget(QWidget *parent = nullptr);
    ~MqttConfigWidget();

private slots:
    void on_mq_login_btn_clicked();
    void slot_on_mqStatus_conn();
    void slot_on_mqStatus_disconn();
    void slot_on_mqStatus_err();

    void on_mq_down_btn_clicked();

private:
    Ui::MqttConfigWidget *ui;
private:
    void link_for_mqStatusSev();
signals:
    void sig_mqtt_status(int st);
};

#endif // MQTTCONFIGWIDGET_H
