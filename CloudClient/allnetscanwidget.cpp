#include "allnetscanwidget.h"
#include "ui_allnetscanwidget.h"
#include "widget.h"
#include "protocol.h"
#include "Core/tcpclient.h"
#include "friendrequestwidget.h"
#include "Core/messagedispatcher.h"
AllNetScanWidget::AllNetScanWidget(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::AllNetScanWidget)
{
    ui->setupUi(this);
    LinkTcpSignalAndSlot();
}

AllNetScanWidget::~AllNetScanWidget()
{
    delete ui;
}

QListWidget *AllNetScanWidget::GetScanListWidget()
{
    return ui->ScanlistWidget;
}

void AllNetScanWidget::on_AllNetScanBtn_clicked()
{
    QJsonObject Body;
    QString ScanText=ui->lineEdit->text();
    Body["USER"]=ScanText;

    emit TcpClient::GetInstance()->Slot_sendMsg(SERV_MOD_SEARCH,MOD_SEARCH::SH_SCAN_NetAll_REQ,Body);

}

void AllNetScanWidget::on_ScanlistWidget_itemClicked(QListWidgetItem *item)
{
    FriendRequestWidget* FriendReqW=new FriendRequestWidget;
    FriendReqW->SetUserName(item->text());
    FriendReqW->show();
    FriendReqW->setAttribute(Qt::WA_DeleteOnClose, true);
}

void AllNetScanWidget::ActForShowAllNetScanAll(QJsonArray scan_list)
{
    GetScanListWidget()->clear();
    for(int i=0;i<scan_list.size();i++){
        QJsonObject one=scan_list[i].toObject();
        GetScanListWidget()->addItem(one["USER"].toString());
    }
}

void AllNetScanWidget::LinkTcpSignalAndSlot()
{
    connect((CSearchService*)MessageDispatcher::GetInstance()->get_worker(SERV_MOD_SEARCH),
            &CSearchService::EmitAllNetScanAll,
            this,&AllNetScanWidget::ActForShowAllNetScanAll);

    connect(this,&AllNetScanWidget::Sig_AllNetFindAll,
            TcpClient::GetInstance().get(),&TcpClient::SendMsgs);
}

