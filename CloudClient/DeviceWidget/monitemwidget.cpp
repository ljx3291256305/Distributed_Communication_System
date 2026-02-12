#include "monitemwidget.h"
#include "ui_monitemwidget.h"
#include <DeviceWidget/devmonitoritem.h>
#include <QMenu>
#include <Core/selfinfomgr.h>
#include "Core/tcpclient.h"
#include "Core/innerdynamicinfo.h"
MonItemWidget::MonItemWidget(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::MonItemWidget)
{
    ui->setupUi(this);
    ui->monitor_list->setContextMenuPolicy(Qt::CustomContextMenu);
}

MonItemWidget::~MonItemWidget()
{
    delete ui;
}
void MonItemWidget::insert_monitor_dev_list_item_record(QString dev_id, QListWidgetItem *item)
{
    id_dev_list_item_mapping_table[dev_id]=item;
}

void MonItemWidget::clear_monitor_dev_list_record()
{
    if(id_dev_list_item_mapping_table.size()==0)return;
    id_dev_list_item_mapping_table.clear();
}

void MonItemWidget::del_monitor_dev_list_item(QString dev_id)
{
    id_dev_list_item_mapping_table.erase(dev_id);
}

QListWidgetItem *MonItemWidget::get_monitor_dev_list_item(QString dev_id)
{
    if(!id_dev_list_item_mapping_table.count(dev_id)){
        return nullptr;
    }
    return id_dev_list_item_mapping_table[dev_id];
}

void MonItemWidget::set_dev_monitor_item(QJsonArray monitor_list)
{
    ui->monitor_list->clear();
    clear_monitor_dev_list_record();
    for(auto inf:monitor_list){
        QJsonObject one=inf.toObject();
        QSize Hint;
        Hint.setHeight(108);
        Hint.setWidth(0);
        QListWidgetItem * it=new QListWidgetItem(ui->monitor_list);
        it->setSizeHint(Hint);
        DevMonitorItem* item=new DevMonitorItem();
        QString dev_id=one["DEV_ID"].toString();
        item->set_info(dev_id,one["DEV_STATUS"].toInt(),one["HOSTER"].toString());
        ui->monitor_list->setItemWidget(it,item);
        insert_monitor_dev_list_item_record(dev_id,it);
    }
}

void MonItemWidget::set_status_change(QString dev_id, int status)
{
    QListWidgetItem* tag_it=get_monitor_dev_list_item(dev_id);
    if(tag_it==nullptr)return;
    DevMonitorItem * item=qobject_cast<DevMonitorItem*>(ui->monitor_list->itemWidget(tag_it));
    if(item==nullptr){
        return;
    }
    item->set_online_status(status);
}
void MonItemWidget::on_monitor_list_itemClicked(QListWidgetItem *item)
{
    DevMonitorItem * itwg=qobject_cast<DevMonitorItem*>(ui->monitor_list->itemWidget(item));
    if(!itwg)return;
    itwg->set_new_info_status(0);
}

void MonItemWidget::on_monitor_list_customContextMenuRequested(const QPoint &pos)
{
    QListWidgetItem* it=ui->monitor_list->itemAt(pos);
    DevMonitorItem * item=qobject_cast<DevMonitorItem*>(ui->monitor_list->itemWidget(it));
    if(it){
        QMenu mu;
        mu.addAction("删除此账号",[this,item,it](){
            del_monitor_dev_list_item(item->get_id());
            delete it;
            QString dev_id=item->get_id();
            if(item) item->deleteLater();
            emit sig_inform_detail_remove(dev_id);
            QJsonObject body;
            body["DEV_ID"]=dev_id;
            body["HOSTER"]=SelfInfoMgr::GetInstance()->Get_UserId();
            emit TcpClient::GetInstance()->Sig_SendMsg(SERV_MOD_DEV,MSG_DEV_DEL_REQ,body);
        });
        mu.exec(ui->monitor_list->mapToGlobal(pos));
    }
}
