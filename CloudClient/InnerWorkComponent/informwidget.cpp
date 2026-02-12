#include "informwidget.h"
#include "ui_informwidget.h"
#include <QDebug>
#include "Core/selfinfomgr.h"
#include "Core/messagedispatcher.h"
#include "Core/tcpclient.h"

InformWidget::InformWidget(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::InformWidget)
{
    ui->setupUi(this);
}

InformWidget::~InformWidget()
{
    delete ui;
}

void InformWidget::Set(TYPE Label)
{
    if(Label==FRIEND){
        ui->label->setText("好友通知");
        connect((CSearchService*)MessageDispatcher::GetInstance()->get_worker(SERV_MOD_SEARCH),
                &CSearchService::EmitFriendInformList,
                this,&InformWidget::recv_req_list);
    }else{
        ui->label->setText("群通知");

    }
    refresh_listwidget();
    type=Label;
}

void InformWidget::add_list_item(QString head_pic, QString user_id, QString name)
{
    QListWidgetItem * it=new QListWidgetItem(ui->listWidget);

    FriendReqItem * item= new FriendReqItem();

    QSize hint;

    hint.setWidth(0);

    hint.setHeight(78);

    it->setSizeHint(hint);

    item->id(user_id);

    item->set_surface(head_pic,name);

    ui->listWidget->setItemWidget(it,item);
}

void InformWidget::refresh_listwidget()
{
    ui->listWidget->clear();

    QJsonObject body;

    body["USER"]=SelfInfoMgr::GetInstance()->Get_UserId();
    if(type==FRIEND){
        emit TcpClient::GetInstance()->Sig_SendMsg(SERV_MOD_SEARCH,MOD_SEARCH::SH_PULL_FrInform_REQ,body);
    }else{
//        emit TcpClient::GetInstance()->Sig_SendMsg(SERV_MOD_GROUP,)
    }
}

void InformWidget::recv_req_list(QJsonArray list)
{
    for(int i=0;i<list.size();i++){
        QJsonObject one = list[i].toObject();

        add_list_item("",one["FROM"].toString(),one["FROMNAME"].toString());
    }
}


void InformWidget::on_pushButton_clicked()
{
    refresh_listwidget();
}
