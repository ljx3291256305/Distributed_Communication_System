#include "devmonitoritem.h"
#include "ui_devmonitoritem.h"
#include "Core/tcpclient.h"
#include "Global/Global.h"
DevMonitorItem::DevMonitorItem(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::DevMonitorItem)
{
    ui->setupUi(this);
    ui->sig_of_new_info->setVisible(false);
}

DevMonitorItem::~DevMonitorItem()
{
    delete ui;
}

void DevMonitorItem::set_info(QString user_id, int status,QString hoster)
{
    this->status=status;
    set_online_status(status);
    ui->dev_id->setText(user_id);
    ui->hoster_label->setText(hoster);
}

QString DevMonitorItem::get_id()
{
    return ui->dev_id->text();
}

void DevMonitorItem::set_online_status(int status)
{
    this->status=status;
    if(status){
        ui->status_label->setText("在线");
        ui->status_label->setProperty("state","ON");
        repolish(ui->status_label);
        return;
    }
    ui->status_label->setText("离线");
    ui->status_label->setProperty("state","OFF");
    repolish(ui->status_label);

}

void DevMonitorItem::set_new_info_status(int st)
{
    if(st==1){
        ui->sig_of_new_info->setVisible(true);
        return;
    }
    ui->sig_of_new_info->setVisible(false);
}

