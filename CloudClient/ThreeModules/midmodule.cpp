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
}

midModule::~midModule()
{
    delete ui;
}

void midModule::initForUi()
{
    QList<QWidget*> pages = ui->UserAction_2->findChildren<QWidget*>();
    for (QWidget* page : pages) {
        ui->UserAction_2->removeWidget(page);
        page->deleteLater();
    }
    FriendMsg=new FriendMassager;
    ChatWidget=new ChatListWidget;
    FindWMsg=new FindWidget;
    ScanWMsg=new ScanWidget;

    ui->UserAction_2->addWidget(ChatWidget);
    ui->UserAction_2->addWidget(FriendMsg);
    ui->UserAction_2->addWidget(FindWMsg);
    ui->UserAction_2->addWidget(ScanWMsg);
}

void midModule::slot_Leadto(int Act)
{
    if(Act>=ui->UserAction_2->count()){
        qDebug()<<"No this Action";
        return;
    }
    ui->UserAction_2->setCurrentIndex(Act);
}
