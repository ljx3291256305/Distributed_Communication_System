#include "midmodule.h"
#include "ui_midmodule.h"
#include <QDebug>
#include "InnerWorkComponent/findwidget.h"
#include "InnerWorkComponent/friendmassager.h"
#include "InnerWorkComponent/scanwidget.h"
#include "myscanlineedit.h"
#include "widget.h"
#include "allnetscanwidget.h"
#include "friendrequestwidget.h"
#include "Core/tcpclient.h"
#include "someItem/textbubble.h"
#include "someItem/chatitembase.h"
#include "Core/selfinfomgr.h"
#include "InnerWorkComponent/informwidget.h"
#include <QPropertyAnimation>
#include <QParallelAnimationGroup>
midModule::midModule(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::midModule)
{
    ui->setupUi(this);
    init_Ui();
    init_SigSlot();
}

midModule::~midModule()
{
    delete ui;
}

void midModule::init_Ui()
{
//    QList<QWidget*> pages = ui->UserAction_2->findChildren<QWidget*>();
//    for (QWidget* page : pages) {
//        ui->UserAction_2->removeWidget(page);
//        page->deleteLater();
//    }
    FriendMsg=new FriendMassager(ui->UserAction_2);
    ChatWidget=new ChatListWidget(ui->UserAction_2);
    FindWMsg=new FindWidget(ui->UserAction_2);
    ScanWMsg=new ScanWidget(ui->UserAction_2);

    ui->UserAction_2->addWidget(ChatWidget);
    ui->UserAction_2->addWidget(FriendMsg);
    ui->UserAction_2->addWidget(FindWMsg);
    ui->UserAction_2->addWidget(ScanWMsg);

}

void midModule::init_SigSlot()
{
    connect(ui->HSearchEdit,&MyScanLineEdit::GetFocus,
            this,&midModule::slot_scanLine_show);
    connect(FriendMsg,&FriendMassager::sig_Friendinform_show,
            this,&midModule::slot_friendInform_show);
    connect(FriendMsg,&FriendMassager::sig_groupinform_show,
            this,&midModule::slot_groupInform_show);
    connect(FriendMsg,&FriendMassager::sig_FChatShow,
            this,&midModule::slot_for_frindMsg);
    connect(ChatWidget,&ChatListWidget::sigShowFchat,
            this,&midModule::slot_for_frindMsg);

    connect(FriendMsg,&FriendMassager::sig_FChatShow,
            ChatWidget,&ChatListWidget::createChatFitem);

}

void midModule::slot_info_show()
{
    ui->UserAction_2->setCurrentIndex(0);
}

void midModule::slot_friend_show()
{
    ui->UserAction_2->setCurrentIndex(1);
}

void midModule::slot_scanLine_show()
{
    if(ui->UserAction_2->currentIndex()==3) return;
    ui->UserAction_2->setCurrentIndex(3);
}

void midModule::slot_for_frindMsg(QString id, QString name)
{
    emit sig_FChatShow(id,name);
}

void midModule::slot_friendInform_show()
{
    emit sig_friendInform_exhibit();
}

void midModule::slot_groupInform_show()
{
    emit sig_groupInform_exhibit();
}



void midModule::on_ScanBtn_clicked()
{
    ui->UserAction_2->setCurrentIndex(2);
}

void midModule::on_FindBtn_clicked()
{
    emit sig_scanBtn_exhibit();
}
