#include "devdetailwidget.h"
#include "ui_devdetailwidget.h"
#include "Core/tcpclient.h"
#include "Core/messagedispatcher.h"
#include <QMessageBox>
#include "protocol.h"
#include "Core/selfinfomgr.h"
#include "Core/mqttclient.h"
//#include "Core/innerdynamicinfo.h"
#include "Core/tcpclient.h"
#include <QDateTime>
#include <QJsonObject>
DevDetailWidget::DevDetailWidget(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::DevDetailWidget)
{
    ui->setupUi(this);

    product_line_status=0;
    equip_line_status=0;
    ui->product_name->setEnabled(product_line_status);
    ui->equip_name->setEnabled(equip_line_status);
}

DevDetailWidget::~DevDetailWidget()
{
    delete ui;
}

void DevDetailWidget::set_detail_info(QString user_id)
{
    ui->dev_id->setText(user_id);
    req_Detail_info();
}

void DevDetailWidget::set_online_status(int Status)
{
    if(Status){
        ui->status_label->setText("在线");
        ui->status_label->setProperty("state","ON");
        repolish(ui->status_label);
        return;
    }
    ui->status_label->setText("离线");
    ui->status_label->setProperty("state","OFF");
    repolish(ui->status_label);
}

void DevDetailWidget::set_pwd_change_info(QString info)
{
    ui->pwd_change_info->setText(info);
}

bool DevDetailWidget::is_to_cloud()
{
    return ui->to_cloud_status->isChecked();
}

void DevDetailWidget::control_info(QJsonObject body)
{
    QDateTime currentTime = QDateTime::currentDateTime();
    ui->textEdit->append(currentTime.toString("yyyy-MM-dd HH:mm:ss.zzz"));
    QJsonObject::const_iterator iter;  // 只读迭代器（无需修改值时用）
    for (iter = body.constBegin(); iter != body.constEnd(); ++iter) {
        QString key = iter.key();          // 获取键
        QJsonValue value = iter.value();   // 获取值
//        qDebug() << "键：" << key << "，值：" << value.toVariant();
        ui->textEdit->append(key+" : "+value.toString());
    }


    if(ui->to_cloud_status->isChecked()){
        //上云
        QJsonObject body;
        body["DEV_ID"]=ui->dev_id->text();
        QJsonDocument doc(body);
        body["INFO"]=QString(doc.toJson());
        emit TcpClient::GetInstance()->Sig_SendMsg(SERV_MOD_DEV,MSG_DEV_STORE_INFO_REQ,body);
        ui->textEdit->append("该数据已同步到云端");
    }
}

void DevDetailWidget::slot_equip_detail_ack(QJsonObject info)
{
    if(info["ERR"].toInt()==1){
        QMessageBox::warning(this,"错误",info["ERRMSG"].toString());
        return;
    }
    ui->product_name->setText(info["PNAME"].toString());
    ui->equip_name->setText(info["ENAME"].toString());
    ui->time_edit->setText(info["CREATE_TIME"].toString());
    int sub_status=info["SUB_STATUS"].toInt();
    int to_cloud=info["TO_CLOUD"].toInt();
    ui->sub_status->setChecked(sub_status);
    ui->to_cloud_status->setChecked(to_cloud);

}

void DevDetailWidget::on_product_btn_clicked()
{
    if(!product_line_status){
        //启动修改
        ui->product_btn->setText("确认修改");
    }else{
        //修改好后
        ui->product_btn->setText("启动修改");
    }


    (product_line_status+=1)%=2;
    ui->product_name->setEnabled(product_line_status);
}

void DevDetailWidget::on_equip_btn_clicked()
{
    if(!equip_line_status){
        //启动修改
        ui->equip_btn->setText("确认修改");
    }else{
        //修改好后
        ui->equip_btn->setText("启动修改");
    }


    (equip_line_status+=1)%=2;
    ui->equip_name->setEnabled(equip_line_status);
}

void DevDetailWidget::on_valid_btn_clicked()
{

}


void DevDetailWidget::req_Detail_info()
{
    QJsonObject body;
    body["DEV_ID"]=ui->dev_id->text();

    TcpClient::GetInstance()->Sig_SendMsg(SERV_MOD_DEV,MSG_EQUIP_DETAIL_REQ,body);
}


void DevDetailWidget::on_pwd_btn_clicked()
{
    QString pwd=ui->pwd_edit->text();
    if(pwd==""){
        QMessageBox::warning(this,"警告","密码不能为空");
        return;
    }
    QJsonObject info;
    info["DEV_ID"]=ui->dev_id->text();
    info["DEV_PWD"]=pwd;
    info["HOSTER"]=SelfInfoMgr::GetInstance()->Get_UserId();
    emit TcpClient::GetInstance()->Sig_SendMsg(SERV_MOD_DEV,MSG_DEV_CHANGE_PWD_REQ,info);
}

void DevDetailWidget::on_self_info_btn_clicked()
{
    ui->stackedWidget->setCurrentIndex(0);
}

void DevDetailWidget::on_pwd_change_btn_clicked()
{
    ui->stackedWidget->setCurrentIndex(1);
}

void DevDetailWidget::on_trainsmit_info_btn_clicked()
{
    ui->stackedWidget->setCurrentIndex(2);
}

void DevDetailWidget::on_sub_status_stateChanged(int arg1)
{
    QJsonObject body;
    body["DEV_ID"]=ui->dev_id->text();
    //qDebug()<<arg1;
    if(arg1==0){
        MqttClient::GetInstance()->unsubscribe("/Dev/ToCloud/"+ui->dev_id->text());
        body["SUB_STATUS"]=0;
        emit TcpClient::GetInstance()->Sig_SendMsg(SERV_MOD_DEV,MSG_DEV_UP_SUB_STATUS_REQ,body);
        return;
    }
    MqttClient::GetInstance()->subscribe("/Dev/ToCloud/"+ui->dev_id->text());
    body["SUB_STATUS"]=1;
    emit TcpClient::GetInstance()->Sig_SendMsg(SERV_MOD_DEV,MSG_DEV_UP_SUB_STATUS_REQ,body);

}

void DevDetailWidget::on_to_cloud_status_stateChanged(int arg1)
{
    QJsonObject body;
    body["DEV_ID"]=ui->dev_id->text();
    if(arg1==0){
        body["TO_CLOUD"]=0;
        emit TcpClient::GetInstance()->Sig_SendMsg(SERV_MOD_DEV,MSG_DEV_UP_TO_CLOUD_REQ,body);
        return;
    }
    body["TO_CLOUD"]=1;
    emit TcpClient::GetInstance()->Sig_SendMsg(SERV_MOD_DEV,MSG_DEV_UP_TO_CLOUD_REQ,body);
}
