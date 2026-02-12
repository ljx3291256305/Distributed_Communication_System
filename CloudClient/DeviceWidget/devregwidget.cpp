#include "devregwidget.h"
#include "ui_devregwidget.h"
#include <QMessageBox>
#include "Core/tcpclient.h"
#include "Core/selfinfomgr.h"
#include "Core/messagedispatcher.h"
DevRegWidget::DevRegWidget(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::DevRegWidget)
{
    ui->setupUi(this);
    LinkToDevServer();
}

DevRegWidget::~DevRegWidget()
{
    delete ui;
}

void DevRegWidget::on_reg_btn_clicked()
{
    QString pro_id=ui->proname->text();
    QString equip_id=ui->dev_id->text();
    QString pwd=ui->pwd->text();
    QString repwd=ui->repwd->text();
    if(pro_id==""||equip_id==""||pwd==""||repwd==""){
        QMessageBox::warning(this,tr("警告"), tr("product_ID,equip_ID、密码、确认密码不能为空！"), QMessageBox::Ok, QMessageBox::Ok);
        return;
    }
    if(pwd!=repwd){
        QMessageBox::warning(this,tr("警告"), tr("密码不匹配"), QMessageBox::Ok, QMessageBox::Ok);
        ui->pwd->clear();
        ui->repwd->clear();
        return;
    }
    QJsonObject info;
    QString dev_id=pro_id+":"+equip_id;
    info["DEV_ID"]=dev_id;
    info["DEV_PWD"]=pwd;
    info["HOSTER"]=SelfInfoMgr::GetInstance()->Get_UserId();
    emit TcpClient::GetInstance()->Sig_SendMsg(SERV_MOD_DEV,MSG_DEV_REG_REQ,info);
}

void DevRegWidget::Slot_for_DevReg(QJsonObject info)
{
    if(info["ERR"].toInt()==1){
        QMessageBox::warning(this,"账户警告",info["ERRMSG"].toString(),QMessageBox::Ok, QMessageBox::Ok);
        return;
    }
    QMessageBox::information(this,"账户通知",info["MSG"].toString());
    ui->equip_btn->setEnabled(true);
    return;
}

void DevRegWidget::Slot_for_EquipAdd(QJsonObject info)
{
    if(info["ERR"].toInt()==1){
        QMessageBox::warning(this,"设备警告",info["ERRMSG"].toString(),QMessageBox::Ok, QMessageBox::Ok);
        return;
    }
    QMessageBox::information(this,"设备通知","OK");
    ui->equip_btn->setEnabled(false);
    return;
}

void DevRegWidget::LinkToDevServer()
{
    connect((DeviceService*)MessageDispatcher::GetInstance()->get_worker(SERV_MOD_DEV),&DeviceService::Sig_Dev_Reg_Ack,
            this,&DevRegWidget::Slot_for_DevReg);
    connect((DeviceService*)MessageDispatcher::GetInstance()->get_worker(SERV_MOD_DEV),&DeviceService::Sig_Equip_Add_Ack,
            this,&DevRegWidget::Slot_for_EquipAdd);
}

void DevRegWidget::on_equip_btn_clicked()
{
    QJsonObject info;
    QString pro_id=ui->proname->text();
    QString equip_id=ui->dev_id->text();
    QString dev_id=pro_id+":"+equip_id;
    info["DEV_ID"]=dev_id;
    info["PNAME"]=pro_id;
    info["ENAME"]=equip_id;
    emit TcpClient::GetInstance()->Sig_SendMsg(SERV_MOD_DEV,MSG_EQUIP_ADD_REQ,info);

}
