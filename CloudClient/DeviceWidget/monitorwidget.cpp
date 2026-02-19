#include "monitorwidget.h"
#include "ui_monitorwidget.h"
#include "DeviceWidget/devmonitoritem.h"
#include <QListWidgetItem>
#include <QListWidget>
#include "Core/selfinfomgr.h"
#include "Core/messagedispatcher.h"
#include <QMenu>
#include "Core/tcpclient.h"
#include <QMessageBox>
//#include "Core/innerdynamicinfo.h"
#include "Core/mqttmsgdispatcher.h"
#include "WorkServe/mqdevtrainsservice.h"
MonitorWidget::MonitorWidget(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::MonitorWidget)
{
    ui->setupUi(this);
    link_to_DevServer();
    link_to_mqDevStatusSev();
    link_to_mqDevTrainsSev();
    link_mod_to_mod();

}

MonitorWidget::~MonitorWidget()
{
    delete ui;
}


void MonitorWidget::slot_dev_del_ack(QJsonObject inf)
{
    if(inf["ERR"].toInt()==1){
      QMessageBox::warning(this,"出错:",inf["ERRMSG"].toString(),QMessageBox::Ok, QMessageBox::Ok);
      QJsonObject body;
      body["HOSTER"]=SelfInfoMgr::GetInstance()->Get_UserId();
      emit TcpClient::GetInstance()->Sig_SendMsg(SERV_MOD_DEV,MSG_DEV_LIST_PULL_REQ,body);
      return;
    }
    QMessageBox::information(this,"成功:","删除成功");
    return;
}

void MonitorWidget::slot_for_pull_list(QJsonArray info)
{
    ui->page->set_dev_monitor_item(info);
    ui->page_2->set_detial_widget(info);
}

void MonitorWidget::slot_dev_change_pwd_ack(QJsonObject inf)
{
    QString dev_id;
    if(!inf["DEV_ID"].isString()){
        qDebug()<<"< MonitorWidget Error > slot_dev_change_pwd_ack : Accident Error";
    }
    dev_id=inf["DEV_ID"].toString();
    auto dev_detail=ui->page_2->get_dev_detail_wg(dev_id);
    if(inf["ERR"].toInt()!=0){
        dev_detail->set_pwd_change_info("密码修改失败原因:"+inf["ERRMSG"].toString());
    }else{
        dev_detail->set_pwd_change_info("密码修改成功");
    }
}

void MonitorWidget::slot_dev_status_change(QString username, int status)
{
    ui->page->set_status_change(username,status);
    ui->page_2->set_status_change(username,status);
    QJsonObject body;
    body["DEV_ID"]=username;
    body["ONLINE_STATUS"]=status;
    emit TcpClient::GetInstance()->Sig_SendMsg(SERV_MOD_DEV,MSG_DEV_UP_STATUS_REQ,body);
}

void MonitorWidget::slot_dev_trainsmit(QJsonObject body, QString dev_id)
{
    ui->page_2->exhibit_trainsmit_info(body,dev_id);
}

void MonitorWidget::slot_equip_detail_ack(QJsonObject body)
{
    ui->page_2->set_detail_info(body);
}

void MonitorWidget::link_to_DevServer()
{
    connect((DeviceService*)MessageDispatcher::GetInstance()->get_worker(SERV_MOD_DEV),
            &DeviceService::Sig_Dev_Pull_list_Ack,
            this,&MonitorWidget::slot_for_pull_list);
    connect((DeviceService*)MessageDispatcher::GetInstance()->get_worker(SERV_MOD_DEV),
            &DeviceService::Sig_Dev_Del_Ack,
            this,&MonitorWidget::slot_dev_del_ack);
    connect((DeviceService*)MessageDispatcher::GetInstance()->get_worker(SERV_MOD_DEV),
            &DeviceService::Sig_Dev_Change_Pwd_Ack,
            this,&MonitorWidget::slot_dev_change_pwd_ack);
    connect((DeviceService*)MessageDispatcher::GetInstance()->get_worker(SERV_MOD_DEV),
            &DeviceService::Sig_Equip_Detail_Ack,
            this,&MonitorWidget::slot_equip_detail_ack);

}

void MonitorWidget::link_to_mqDevStatusSev()
{
    connect((MqDevStatusService*)MqttMsgDispatcher::GetInstance()->get_work("/$SYS/brokers/emqx@127.0.0.1/clients").get(),
            &MqDevStatusService::sig_dev_status,
            this,&MonitorWidget::slot_dev_status_change);

}

void MonitorWidget::link_to_mqDevTrainsSev()
{
    connect((MqDevTrainsService*)MqttMsgDispatcher::GetInstance()->get_work("/Dev").get(),
            &MqDevTrainsService::sig_to_cloud,
            this,&MonitorWidget::slot_dev_trainsmit);
}

void MonitorWidget::link_mod_to_mod()
{
    connect(ui->page,&MonItemWidget::sig_inform_detail_remove,
            ui->page_2,&AllDetailWidget::slot_for_remove);
}


void MonitorWidget::on_scan_edit_textChanged(const QString &arg1)
{
    QJsonObject body;
    body["HOSTER"]=SelfInfoMgr::GetInstance()->Get_UserId();
    if(arg1==""){
        emit TcpClient::GetInstance()->Sig_SendMsg(SERV_MOD_DEV,MSG_DEV_LIST_PULL_REQ,body);
        return;
    }
    body["COND"]=arg1;
    emit TcpClient::GetInstance()->Sig_SendMsg(SERV_MOD_DEV,MSG_DEV_LIST_COND_REQ,body);
}

void MonitorWidget::on_item_btn_clicked()
{
    ui->stackedWidget->setCurrentIndex(0);
}

void MonitorWidget::on_detail_btn_clicked()
{
    ui->stackedWidget->setCurrentIndex(1);
}
