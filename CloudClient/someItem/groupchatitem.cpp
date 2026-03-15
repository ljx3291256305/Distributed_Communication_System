#include "groupchatitem.h"
#include "ui_groupchatitem.h"
#include <QStyleOption>
#include <QDebug>
#include "Core/selfinfomgr.h"
GroupChatItem::GroupChatItem(QWidget* parent) :
    QWidget(parent),
    ui(new Ui::GroupChatItem)
{
    ui->setupUi(this);
    ui->notify->setVisible(false);
}

void GroupChatItem::paintEvent(QPaintEvent* event) {
    QWidget::paintEvent(event);
    // 绘制 hover 效果（鼠标悬浮时背景变色）
    QStyleOption opt;
    opt.initFrom(this);
    QPainter p(this);
    style()->drawPrimitive(QStyle::PE_Widget, &opt, &p, this);
}
GroupChatItem::~GroupChatItem()
{
    delete ui;
}

void GroupChatItem::id(QString id)
{
    obj_id=id;
}

QString GroupChatItem::id()
{
    return obj_id;
}

QString GroupChatItem::name()
{
    return ui->name->text();
}

void GroupChatItem::set_info(GroupChatItem::TYPE type, QString id, QString name)
{
    ui->name->setText(name);
    this->type=type;
    obj_id=id;
    QIcon btnIcon(SelfInfoMgr::GetInstance()->get_FriHeadpicTrial(id));
    ui->HeadPic->setIcon(btnIcon);
    ui->HeadPic->setIconSize(QSize(60, 60));
}

void GroupChatItem::new_info_coming(QString name, QString text)
{
    ui->now_info->setText(name+":"+text);
    ui->notify->setVisible(true);
}

void GroupChatItem::already_see()
{
    ui->notify->setVisible(false);
}
