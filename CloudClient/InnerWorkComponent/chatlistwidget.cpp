#include "chatlistwidget.h"
#include "ui_chatlistwidget.h"
#include "QHBoxLayout"
#include "QVBoxLayout"
#include "QPainter"
#include "someItem/groupchatitem.h"
#include "Core/innerdynamicinfo.h"
#include "InnerWorkComponent/chatwidget.h"
#include <QMenu>
#include <QDebug>
#include "Core/messagedispatcher.h"
ChatListWidget::ChatListWidget(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::ChatListWidget)
{
    ui->setupUi(this);
    initUI();
    initStyle();
//    add_chat_item("111","张三",GroupChatItem::FRIEND);
//    add_chat_item("123","李四",GroupChatItem::FRIEND);

    link_to_friend_server();
}

ChatListWidget::~ChatListWidget()
{
    delete ui;
}

void ChatListWidget::add_chat_item(QString id,QString name,GroupChatItem::TYPE Type)
{
    GroupChatItem* item = new GroupChatItem();
    item->set_info(Type,id,name,"图片");
    QListWidgetItem* it = new QListWidgetItem(ui->m_listWidget);
    InnerDynamicInfo::GetInstance()->insert_chat_item_record(id,it);
    QSize Hint;
    Hint.setHeight(88);
    Hint.setWidth(0);
    it->setSizeHint(Hint);
    ui->m_listWidget->setItemWidget(it, item);
}

void ChatListWidget::set_info_notify(QListWidgetItem *item, QString text)
{
    QWidget * w=ui->m_listWidget->itemWidget(item);
    auto* tag=qobject_cast<GroupChatItem*>(w);
    tag->new_info_coming(tag->name(),text);
}
void ChatListWidget::initUI()
{
    ui->m_listWidget->setContextMenuPolicy(Qt::CustomContextMenu);
//    ui->m_listWidget->setStyleSheet("QListWidget { border: none; }");
//    ui->m_listWidget->setVerticalScrollBarPolicy(Qt::ScrollBarAsNeeded);

}

void ChatListWidget::initStyle()
{

}

void ChatListWidget::link_to_friend_server()
{
    connect((FriendService*)MessageDispatcher::GetInstance()->get_worker(SERV_MOD_FRIND),&FriendService::sig_add_item,
            this,&ChatListWidget::add_chat_item);
    connect((FriendService*)MessageDispatcher::GetInstance()->get_worker(SERV_MOD_FRIND),&FriendService::sig_info_notify,
            this,&ChatListWidget::set_info_notify);
}



void ChatListWidget::on_m_listWidget_itemClicked(QListWidgetItem *item)
{
    QWidget * w=ui->m_listWidget->itemWidget(item);

    if(w==nullptr)return;
    qobject_cast<GroupChatItem*>(w)->already_see();
    QString id=qobject_cast<GroupChatItem*>(w)->id();
    QString name=qobject_cast<GroupChatItem*>(w)->name();
    std::shared_ptr<ChatWidget> wd=InnerDynamicInfo::GetInstance()->get_chat_window(id);

    if(wd==nullptr){
        wd=InnerDynamicInfo::GetInstance()->create_friend_chat_widget(id,name,"");
    }
    wd->set_head(id,name);
    wd->show();
}

void ChatListWidget::on_m_listWidget_customContextMenuRequested(const QPoint &pos)
{
    QListWidgetItem* item = ui->m_listWidget->itemAt(pos);
    QListWidget* list_widget = ui->m_listWidget;
    QWidget * w=list_widget->itemWidget(item);
    GroupChatItem * ww=qobject_cast<GroupChatItem*>(w);
    QString id=ww->id();
    InnerDynamicInfo::GetInstance()->del_list_chat_item(ww->id());
    qDebug()<<pos;
    QMenu menu;
    if(item){
        menu.addAction("删除聊天",[item,id,ww](){
            delete item;
            ww->deleteLater();
            InnerDynamicInfo::GetInstance()->del_list_chat_item(id);

        });
        menu.exec(list_widget->mapToGlobal(pos));
    }
}
