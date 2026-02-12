#include "devicemainwidget.h"
#include "ui_devicemainwidget.h"
#include "Core/tcpclient.h"
#include "Core/selfinfomgr.h"
#include "Core/innerdynamicinfo.h"
DeviceMainWidget::DeviceMainWidget(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::DeviceMainWidget)
{
    ui->setupUi(this);
    ui->dev_monitor_btn->setEnabled(false);
    initUi();
    link_mod_to_self();
}

DeviceMainWidget::~DeviceMainWidget()
{
    delete ui;
}

void DeviceMainWidget::on_dev_reg_btn_clicked()
{
    ui->stackedWidget->setCurrentIndex(0);
}

void DeviceMainWidget::on_dev_monitor_btn_clicked()
{
    QJsonObject body;
    body["HOSTER"]=SelfInfoMgr::GetInstance()->Get_UserId();
    emit TcpClient::GetInstance()->Sig_SendMsg(SERV_MOD_DEV,MSG_DEV_LIST_PULL_REQ,body);
    ui->stackedWidget->setCurrentIndex(2);
}

void DeviceMainWidget::dev_set_host_name(QString host_name)
{
    ui->nameLabel->setText(host_name);
}

void DeviceMainWidget::slot_mqtt_status(int st)
{
    if(st){
        ui->dev_monitor_btn->setEnabled(false);
        return;
    }
    ui->dev_monitor_btn->setEnabled(true);
}

void DeviceMainWidget::initUi()
{
    QList<QWidget*> pages = ui->stackedWidget->findChildren<QWidget*>();
    for (QWidget* page : pages) {
        ui->stackedWidget->removeWidget(page);
        page->deleteLater();
    }
    dev_reg_widget=new DevRegWidget;
    mqtt_config_widget=new MqttConfigWidget;
    dev_monitor_widget=new MonitorWidget;
    ui->stackedWidget->addWidget(dev_reg_widget);
    ui->stackedWidget->addWidget(mqtt_config_widget);
    ui->stackedWidget->addWidget(dev_monitor_widget);
}

void DeviceMainWidget::link_mod_to_self()
{
    connect(mqtt_config_widget,&MqttConfigWidget::sig_mqtt_status,
            this,&DeviceMainWidget::slot_mqtt_status);
}

void DeviceMainWidget::on_log_btn_clicked()
{

}

void DeviceMainWidget::on_mqtt_config_btn_clicked()
{
    ui->stackedWidget->setCurrentIndex(1);
}
