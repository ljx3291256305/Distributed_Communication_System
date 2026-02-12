#ifndef INNERDYNAMICINFO_H
#define INNERDYNAMICINFO_H

#include <QObject>
#include "InnerWorkComponent/chatwidget.h"
#include "Global/singleton.h"
#include "QListWidgetItem"
#include "DeviceWidget/devdetailwidget.h"
class InnerDynamicInfo : public QObject,public Singleton<InnerDynamicInfo>
{
    Q_OBJECT
public:
    explicit InnerDynamicInfo(QObject *parent = nullptr);

    void insert_chat_widget_record(QString id,std::shared_ptr<ChatWidget> chat_window);

    void insert_chat_item_record(QString id,QListWidgetItem *chat_list_item);

    void del_list_chat_item(QString id);

    std::shared_ptr<ChatWidget> get_chat_window(QString id);

    QListWidgetItem * get_friend_chat_item(QString id);

    std::shared_ptr<ChatWidget> create_friend_chat_widget(QString id,QString name,QString head_pic);

    void del_chat_window(QString id);

    void clear_all_src();

    bool find_list_item(QString id);

    bool find_chat_widget(QString id);

private:
    std::map<QString,std::shared_ptr<ChatWidget>> id_friend_chat_mapping_table;

    std::map<QString,QListWidgetItem*>id_qlistwg_item_mapping_table;

signals:

};

#endif // INNERDYNAMICINFO_H
