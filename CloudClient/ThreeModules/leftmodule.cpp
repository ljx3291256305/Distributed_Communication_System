#include "leftmodule.h"
#include "ui_leftmodule.h"
#include "Core/tcpclient.h"
#include "Core/selfinfomgr.h"
leftModule::leftModule(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::leftModule)
{
    ui->setupUi(this);
    ui->DevBtn->setCheckable(true);
    ui->InfoBtn->setCheckable(true);
    ui->SelfBtn->setCheckable(true);
    ui->FriendBtn->setCheckable(true);
    ui->FileBtn->setCheckable(true);
}

leftModule::~leftModule()
{
    delete ui;
}

void leftModule::on_DevBtn_clicked()
{
    ui->DevBtn->setChecked(true);
    ui->InfoBtn->setChecked(false);
    ui->FileBtn->setChecked(false);
    ui->FriendBtn->setChecked(false);
    ui->SelfBtn->setChecked(false);
    emit sig_devBtn_click();
}

void leftModule::on_InfoBtn_clicked()
{
    ui->DevBtn->setChecked(false);
    ui->InfoBtn->setChecked(true);
    ui->FileBtn->setChecked(false);
    ui->FriendBtn->setChecked(false);
    ui->SelfBtn->setChecked(false);
    emit sig_infoBtn_click();
}

void leftModule::on_FriendBtn_clicked()
{
    ui->DevBtn->setChecked(false);
    ui->InfoBtn->setChecked(false);
    ui->FileBtn->setChecked(false);
    ui->FriendBtn->setChecked(true);
    ui->SelfBtn->setChecked(false);
    emit sig_friendBtn_click();
    QJsonObject Body;
    Body["USER"]=SelfInfoMgr::GetInstance()->Get_UserId();
    emit TcpClient::GetInstance()->Sig_SendMsg(SERV_MOD_SEARCH,MOD_SEARCH::SH_PULL_FrList_REQ,Body);
}

void leftModule::on_FileBtn_clicked()
{
    ui->DevBtn->setChecked(false);
    ui->InfoBtn->setChecked(false);
    ui->FileBtn->setChecked(true);
    ui->FriendBtn->setChecked(false);
    ui->SelfBtn->setChecked(false);
}

void leftModule::on_SelfBtn_clicked()
{
    ui->DevBtn->setChecked(false);
    ui->InfoBtn->setChecked(false);
    ui->FileBtn->setChecked(false);
    ui->FriendBtn->setChecked(false);
    ui->SelfBtn->setChecked(true);
}
