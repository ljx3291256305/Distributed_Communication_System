#include "rightmodule.h"
#include "ui_rightmodule.h"

rightModule::rightModule(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::rightModule)
{
    ui->setupUi(this);
    initForUi();
}

rightModule::~rightModule()
{
    delete ui;
}

void rightModule::initForUi()
{

}

void rightModule::linkInner()
{
}

void rightModule::slot_show_friend_inform()
{
    ui->stackedWidget->setCurrentIndex(1);
    ui->informs->slotFriendInformShow();
}

void rightModule::slot_show_group_inform()
{
    ui->stackedWidget->setCurrentIndex(1);
    ui->informs->slotGroupInformShow();
}

void rightModule::slot_FChatShow(QString id, QString name)
{
    ui->stackedWidget->setCurrentIndex(0);
    ui->chats->showChatWidget(id,name);
}
