#include "friendmassager.h"
#include "ui_friendmassager.h"
#include "someItem/frienditem.h"
#include "Core/messagedispatcher.h"
#include "Core/tcpclient.h"
#include "Core/selfinfomgr.h"
#include "WorkServe/csearchservice.h"
#include "InnerWorkComponent/informwidget.h"
#include <QDebug>
#include <thread>
#include "InnerWorkComponent/chatwidget.h"
#include "Core/innerdynamicinfo.h"
#include <QMenu>
FriendMassager::FriendMassager(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::FriendMassager)
{
    ui->setupUi(this);
    InitForUi();
    InitHandler();
    linkTcpServiceSignalAndSlot();
}

FriendMassager::~FriendMassager()
{
    delete ui;
}

void FriendMassager::InitForUi()
{
    ui->FriendTree->setHeaderHidden(true);

    ui->GroupTree->setHeaderHidden(true);

    ui->FriendTree->clear();

    ui->GroupTree->clear();

    ui->FriendTree->setIndentation(6);

    ui->GroupTree->setIndentation(6);

    ui->FriendTree->setContextMenuPolicy(Qt::CustomContextMenu);
}

void FriendMassager::InitHandler()
{
    QTreeWidgetItem *Friend=new QTreeWidgetItem(ui->FriendTree);
    Friend->setText(0,"朋友");

    FriendDivideHandler[FRIEND_FREIND]=Friend;


    QTreeWidgetItem *Parent=new QTreeWidgetItem(ui->FriendTree);
    Parent->setText(0,"家人");
    FriendDivideHandler[FRIEND_PARENT]=Parent;

}

void FriendMassager::linkTcpServiceSignalAndSlot()
{

    connect((CSearchService*)MessageDispatcher::GetInstance()->get_worker(SERV_MOD_SEARCH),
            &CSearchService::EmitFriendList,
            this,&FriendMassager::ActFriendListRespond);
}


void FriendMassager::SetFriendItem(QString HeadPic,QString id,QString Name,int Div)
{
    QTreeWidgetItem *GetTypeItem=FriendDivideHandler[Div];
    if(GetTypeItem==nullptr){
        qDebug()<<" < FriendMassager Error > SetFriendItem: No The Relation";
        return ;
    }
    QTreeWidgetItem *item=new QTreeWidgetItem(GetTypeItem);
    FriendItem* itemWidget = new FriendItem();
    itemWidget->set_info(HeadPic,id,Name,Div);
    ui->FriendTree->setItemWidget(item,0,itemWidget);
}
void FriendMassager::on_FriendInformBtn_clicked()
{
    emit sig_inform_show(0);
}

void FriendMassager::on_FlashFriendBtn_clicked()
{
    ReSetFriendTree();
    QJsonObject Body;
    Body["USER"]=SelfInfoMgr::GetInstance()->Get_UserId();
    emit TcpClient::GetInstance()->Sig_SendMsg(SERV_MOD_SEARCH,MOD_SEARCH::SH_PULL_FrList_REQ,Body);
}

void FriendMassager::ActFriendListRespond(QJsonArray list)
{
    for(int i=0;i<list.size();i++){
        QJsonObject one=list[i].toObject();
        SetFriendItem("头像",one["FID"].toString(),one["NAME"].toString(),one["RELATE"].toInt());
    }

}

void FriendMassager::ReSetFriendTree()
{
    FriendDivideHandler.clear();
    ui->FriendTree->clear();
    InitHandler();

}

void FriendMassager::on_FriendTree_itemClicked(QTreeWidgetItem *item, int column)
{
    QWidget* w = ui->FriendTree->itemWidget(item, column);
    if (!w || column >= ui->FriendTree->columnCount()){
        return;
    }
    QString id=qobject_cast<FriendItem*>(w)->id();
    QString name=qobject_cast<FriendItem*>(w)->name();
    if(!InnerDynamicInfo::GetInstance()->find_list_item(id)){
        emit sig_add_list_item(id,name,GroupChatItem::FRIEND);
    }
    std::shared_ptr<ChatWidget> cw=InnerDynamicInfo::GetInstance()->get_chat_window(id);
    if(cw!=nullptr){
        cw->set_head(id,name);
        cw->show();
        return;
    }
    std::shared_ptr<ChatWidget> one=InnerDynamicInfo::GetInstance()
            ->create_friend_chat_widget(id,name,"");
    one->show();
}

void FriendMassager::on_FriendTree_customContextMenuRequested(const QPoint &pos)
{
    QTreeWidgetItem* item = ui->FriendTree->itemAt(pos);
    QTreeWidget *Fr=ui->FriendTree;
    QWidget * w=Fr->itemWidget(item,0);
    QMenu menu;
    if(item){
        menu.addAction("删除好友",[Fr,item,w](){
            QJsonObject info;
            info["FROM"]=SelfInfoMgr::GetInstance()->Get_UserId();
            info["TAG"]=qobject_cast<FriendItem*>(w)->id();
            emit TcpClient::GetInstance()->Sig_SendMsg(SERV_MOD_FRIND,FR_DEL_Friend_REQ,info);
            Fr->removeItemWidget(item,0);
            delete item;
        });
        menu.exec(Fr->mapToGlobal(pos));
    }
}

void FriendMassager::on_GroupInformBtn_clicked()
{
    emit sig_inform_show(1);
}
