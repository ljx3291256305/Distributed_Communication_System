#include "leftmodule.h"
#include "ui_leftmodule.h"
#include "Core/tcpclient.h"
#include "Core/selfinfomgr.h"
leftModule::leftModule(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::leftModule)
{
    ui->setupUi(this);
}

leftModule::~leftModule()
{
    delete ui;
}

void leftModule::on_DevBtn_clicked()
{
    emit sig_devBtn_click();
}

void leftModule::on_InfoBtn_clicked()
{
    emit sig_infoBtn_click();
}

void leftModule::on_FriendBtn_clicked()
{
    emit sig_friendBtn_click();
    QJsonObject Body;
    Body["USER"]=SelfInfoMgr::GetInstance()->Get_UserId();
    emit TcpClient::GetInstance()->Sig_SendMsg(SERV_MOD_SEARCH,MOD_SEARCH::SH_PULL_FrList_REQ,Body);
}

void leftModule::on_pushButton_clicked()
{
}
