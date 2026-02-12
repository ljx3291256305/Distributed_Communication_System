#include "findwidget.h"
#include "ui_findwidget.h"
#include "widget.h"
#include "Core/tcpclient.h"
#include "Core/messagedispatcher.h"
#include "Core/selfinfomgr.h"
FindWidget::FindWidget(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::FindWidget)
{
    ui->setupUi(this);
    LinkTcpSignalAndSlot();
}

FindWidget::~FindWidget()
{
    delete ui;
}

void FindWidget::LinkTcpSignalAndSlot()
{
    connect((CSearchService*)MessageDispatcher::GetInstance()->get_worker(SERV_MOD_SEARCH),&CSearchService::EmitOnlineFindResult,
            this,&FindWidget::ActForOnlineFind);
}

QListWidget *FindWidget::GetFindListWidget()
{
    return ui->FindList;
}


void FindWidget::ActForOnlineFind(QJsonArray online_list)
{
    if(GetFindListWidget()==nullptr)return;
    GetFindListWidget()->clear();
    for(int i=0;i<online_list.size();i++){
        QJsonObject one=online_list[i].toObject();
        GetFindListWidget()->addItem(one["USER"].toString());
    }
}

void FindWidget::on_OnlineBtn_clicked()
{
    QJsonObject Body;
    Body["USER"]=SelfInfoMgr::GetInstance()->Get_UserId();
    emit TcpClient::GetInstance()->Sig_SendMsg(SERV_MOD_SEARCH,MOD_SEARCH::SH_FIND_Online_REQ,Body);
}
