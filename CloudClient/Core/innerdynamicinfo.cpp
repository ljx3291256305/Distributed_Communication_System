#include "innerdynamicinfo.h"

InnerDynamicInfo::InnerDynamicInfo(QObject *parent) : QObject(parent)
{

}

void InnerDynamicInfo::insert_chat_widget_record(QString id, std::shared_ptr<ChatWidget> chat_window)
{
    id_friend_chat_mapping_table[id]=chat_window;
}

void InnerDynamicInfo::insert_chat_item_record(QString id, QListWidgetItem *chat_list_item)
{
    id_qlistwg_item_mapping_table[id]=chat_list_item;
}

void InnerDynamicInfo::del_list_chat_item(QString id)
{
    id_qlistwg_item_mapping_table.erase(id);
}

std::shared_ptr<ChatWidget> InnerDynamicInfo::get_chat_window(QString id)
{
    if(id_friend_chat_mapping_table.count(id))return id_friend_chat_mapping_table[id];

    return nullptr;
}

QListWidgetItem *InnerDynamicInfo::get_friend_chat_item(QString id)
{
    if(id_friend_chat_mapping_table.count(id))return id_qlistwg_item_mapping_table[id];

    return nullptr;
}

std::shared_ptr<ChatWidget> InnerDynamicInfo::create_friend_chat_widget(QString id, QString name, QString head_pic)
{
    (void)head_pic;
    std::shared_ptr<ChatWidget> w=std::make_shared<ChatWidget>();
    w->hide();
    id_friend_chat_mapping_table[id]=w;
    w->set_head(id,name);
    return w;
}

void InnerDynamicInfo::del_chat_window(QString id)
{
    id_friend_chat_mapping_table.erase(id);
}

bool InnerDynamicInfo::find_list_item(QString id)
{
    return id_qlistwg_item_mapping_table.count(id);
}

bool InnerDynamicInfo::find_chat_widget(QString id)
{
    return id_friend_chat_mapping_table.count(id);
}


