#include "alldetailwidget.h"
#include "ui_alldetailwidget.h"
#include "Core/innerdynamicinfo.h"
AllDetailWidget::AllDetailWidget(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::AllDetailWidget)
{
    ui->setupUi(this);

    QHBoxLayout * it =new QHBoxLayout(this);
    QScrollArea * scroll=new QScrollArea(this);
    scroll->setWidgetResizable(true);

    it->addWidget(scroll);


    innerWidget=new QWidget(scroll);
    scroll->setWidget(innerWidget);

    lay=new QGridLayout(innerWidget);

}

AllDetailWidget::~AllDetailWidget()
{
    delete ui;
}

void AllDetailWidget::set(QWidget *devdetail, int size)
{
    lay->addWidget(devdetail,size/3,size%3);
    devdetail->show();
}

void AllDetailWidget::remove(QString dev_id)
{
    del_dev_detail_widget_record(dev_id);
    int i=0;
    for(auto x:get_all_DevDetail()){
        set(x.second,i++);
    }
}

void AllDetailWidget::set_detial_widget(QJsonArray info)
{
    clear_dev_detail_widget_record();
    int i=0;
    for(auto inf:info){
        QJsonObject one=inf.toObject();
        QString dev_id=one["DEV_ID"].toString();
        DevDetailWidget * dev_detail=new DevDetailWidget;
        set(dev_detail,i++);
        dev_detail->set_detail_info(dev_id);
        dev_detail->set_online_status(one["DEV_STATUS"].toInt());
        insert_dev_detail_widget_record(dev_id,dev_detail);
    }
}

void AllDetailWidget::set_status_change(QString dev_id, int status)
{
    auto it_detail=get_dev_detail_wg(dev_id);
    if(it_detail!=nullptr){
        it_detail->set_online_status(status);
    }
}

void AllDetailWidget::set_detail_info(QJsonObject body)
{
    QString dev_id=body["DEV_ID"].toString();

    auto dev_detail=get_dev_detail_wg(dev_id);
    if(dev_detail==nullptr){
        return;
    }
    dev_detail->slot_equip_detail_ack(body);
}

void AllDetailWidget::insert_dev_detail_widget_record(QString dev_id, DevDetailWidget *item)
{
    id_dev_detail_mapping_table[dev_id]=item;
}

void AllDetailWidget::clear_dev_detail_widget_record()
{
    if(id_dev_detail_mapping_table.size()==0)return;
    for(auto x:id_dev_detail_mapping_table){
        x.second->deleteLater();
    }
    id_dev_detail_mapping_table.clear();
}

void AllDetailWidget::del_dev_detail_widget_record(QString dev_id)
{
    if(!id_dev_detail_mapping_table.count(dev_id)){
        return ;
    }
    auto i=id_dev_detail_mapping_table[dev_id];
    i->deleteLater();
    id_dev_detail_mapping_table.erase(dev_id);
}

std::map<QString, DevDetailWidget *> AllDetailWidget::get_all_DevDetail()
{
    return id_dev_detail_mapping_table;
}

DevDetailWidget *AllDetailWidget::get_dev_detail_wg(QString dev_id)
{
    return id_dev_detail_mapping_table[dev_id];
}

void AllDetailWidget::exhibit_trainsmit_info(QJsonObject body, QString dev_id)
{
    auto wg=get_dev_detail_wg(dev_id);
    if(wg==nullptr){
        return ;
    }
    wg->control_info(body);
}

void AllDetailWidget::slot_for_remove(QString dev_id)
{
    remove(dev_id);
}
