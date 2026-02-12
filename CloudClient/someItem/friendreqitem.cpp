#include "friendreqitem.h"
#include "ui_friendreqitem.h"
#include <QAbstractScrollArea>
#include "Core/selfinfomgr.h"
#include "Core/tcpclient.h"
FriendReqItem::FriendReqItem(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::FriendReqItem)
{
    ui->setupUi(this);
}

FriendReqItem::~FriendReqItem()
{
    delete ui;
}

QString FriendReqItem::id()
{
    return user_id;
}

void FriendReqItem::id(QString id)
{
    user_id=id;
}

void FriendReqItem::set_surface(QString head_pic,QString name)
{
    ui->head_pic->setText(head_pic);
    ui->name->setText(name);
}

void FriendReqItem::on_agree_btn_clicked()
{
    QJsonObject info;

    info["TAG"]=SelfInfoMgr::GetInstance()->Get_UserId();
    info["FROM"]=id();
    info["STATUS"]=FRIEND_REQUEST_STATUS::FRIEND_REQUEST_STATUS_AGREE;
    emit TcpClient::GetInstance()->Sig_SendMsg(SERV_MOD_FRIND,FR_ADD_Friend_RES,info);
}

void FriendReqItem::on_refuse_btn_clicked()
{
    QJsonObject info;

    info["TAG"]=SelfInfoMgr::GetInstance()->Get_UserId();
    info["FROM"]=id();
    info["STATUS"]=FRIEND_REQUEST_STATUS::FRIEND_REQUEST_STATUS_RUFUSE;
    emit TcpClient::GetInstance()->Sig_SendMsg(SERV_MOD_FRIND,FR_ADD_Friend_RES,info);

}
