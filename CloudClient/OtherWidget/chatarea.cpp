#include "chatarea.h"
#include "ui_chatarea.h"
#include "Core/tcpclient.h"
#include "WorkServe/friendservice.h"
#include "Core/messagedispatcher.h"
chatArea::chatArea(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::chatArea)
{
    ui->setupUi(this);
    linkTcp();
}

chatArea::~chatArea()
{
    delete ui;
}

void chatArea::showChatWidget(QString id, QString name)
{
    if(!identityReflectChat.count(id)){
        createChatWidget(id,name);
    }
    ui->stackedWidget->setCurrentWidget(identityReflectChat[id]);
}

void chatArea::slotGetFriInfomation(QString id, QString name, QString Text)
{
    if(!identityReflectChat.count(id)){
        createChatWidget(id,name);
    }
    identityReflectChat[id]->set_friend_info(id,name,Text);
}



void chatArea::createChatWidget(QString id, QString name)
{
    ChatWidget* w=new ChatWidget(ui->stackedWidget);
    identityReflectChat[id]=w;
    w->set_head(id,name);
    ui->stackedWidget->addWidget(w);
}

void chatArea::linkTcp()
{
    connect((FriendService*)MessageDispatcher::GetInstance()->get_worker(SERV_MOD_FRIND),
            &FriendService::sigFriendInfomation,
            this,&chatArea::slotGetFriInfomation);
}
