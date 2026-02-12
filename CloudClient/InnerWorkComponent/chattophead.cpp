#include "chattophead.h"
#include "ui_chattophead.h"

ChatTopHead::ChatTopHead(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::ChatTopHead)
{
    ui->setupUi(this);
}

ChatTopHead::~ChatTopHead()
{
    delete ui;
}

void ChatTopHead::set_info(const QString id ,QString name)
{
    obj_id=id;
    ui->name->setText(name);
}
