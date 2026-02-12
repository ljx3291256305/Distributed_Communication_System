#include "frienditem.h"
#include "ui_frienditem.h"
#include <QPainter>
FriendItem::FriendItem(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::FriendItem)
{
    ui->setupUi(this);
}

FriendItem::~FriendItem()
{
    delete ui;
}

void FriendItem::set_info(QString HeadPic,QString id,QString Name,int relation)
{
    div=relation;
    obj_id=id;
    ui->Headpic->setText(HeadPic);
    ui->Name->setText(Name);

}

int FriendItem::getDiv()
{
    return div;
}

QString FriendItem::name()
{
    return ui->Name->text();
}

void FriendItem::id(QString id)
{
    obj_id=id;
}

QString FriendItem::id()
{
    return obj_id;
}


void FriendItem::paintEvent(QPaintEvent* event) {
    QWidget::paintEvent(event);
    // 绘制 hover 效果（鼠标悬浮时背景变色）
    QStyleOption opt;
    opt.initFrom(this);
    QPainter p(this);
    style()->drawPrimitive(QStyle::PE_Widget, &opt, &p, this);
}

