#include "mqttconfigwidget.h"
#include "ui_mqttconfigwidget.h"
#include "Core/mqttclient.h"
#include "Core/selfinfomgr.h"
#include <QMetaObject>
#include "Core/mqttmsgdispatcher.h"
MqttConfigWidget::MqttConfigWidget(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::MqttConfigWidget)
{
    ui->setupUi(this);
    ui->mq_down_btn->setEnabled(false);
    link_for_mqStatusSev();
}

MqttConfigWidget::~MqttConfigWidget()
{
    delete ui;
}

void MqttConfigWidget::on_mq_login_btn_clicked()
{
    QString pwd=ui->pwd_line->text();
    if(pwd==""){
        ui->textEdit->append("密码不能为空");
        return;
    }
    MqttClient::GetInstance()->mqtt_start(SelfInfoMgr::GetInstance()->Get_UserId(),pwd);


}

void MqttConfigWidget::slot_on_mqStatus_conn()
{
    ui->textEdit->append("连接成功");
    ui->mq_login_btn->setEnabled(false);
    ui->mq_down_btn->setEnabled(true);
    ui->pwd_line->setEnabled(false);
    ui->ip_line->setEnabled(false);
    ui->port_line->setEnabled(false);
    MqttClient::GetInstance()->subscribe("$SYS/brokers/emqx@127.0.0.1/clients/#");
    emit sig_mqtt_status(0);
}

void MqttConfigWidget::slot_on_mqStatus_disconn()
{
    if (this->isHidden() || !ui) {
        qDebug()<<"[ MqttConfigWidget Notify ] Windows Hide";
        return;
    }
    ui->textEdit->append("连接断开");
    ui->mq_login_btn->setEnabled(true);
    ui->mq_down_btn->setEnabled(false);
    ui->pwd_line->setEnabled(true);
    ui->ip_line->setEnabled(true);
    ui->port_line->setEnabled(true);
    emit sig_mqtt_status(1);
}

void MqttConfigWidget::slot_on_mqStatus_err()
{
    ui->textEdit->append("连接出错");
    ui->mq_down_btn->setEnabled(false);
    ui->mq_login_btn->setEnabled(true);
}

void MqttConfigWidget::link_for_mqStatusSev()
{
    connect((MqttMyStatusService*)MqttMsgDispatcher::GetInstance()->get_work("/MyStatus").get(),
            &MqttMyStatusService::sig_conn,
            this,&MqttConfigWidget::slot_on_mqStatus_conn,Qt::QueuedConnection);
    connect((MqttMyStatusService*)MqttMsgDispatcher::GetInstance()->get_work("/MyStatus").get(),
            &MqttMyStatusService::sig_disconn,
            this,&MqttConfigWidget::slot_on_mqStatus_disconn,Qt::QueuedConnection);
    connect((MqttMyStatusService*)MqttMsgDispatcher::GetInstance()->get_work("/MyStatus").get(),
            &MqttMyStatusService::sig_err,
            this,&MqttConfigWidget::slot_on_mqStatus_err,Qt::QueuedConnection);

}

void MqttConfigWidget::on_mq_down_btn_clicked()
{
    MqttClient::GetInstance()->mqtt_close();
}
