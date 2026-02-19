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


void ChatListWidget::slotShowRedpot(QString id, QString name, QString text)
{
    if(!identityReflect.count(id))createChatFitem(id,name);
    QWidget * w=ui->m_listWidget->itemWidget(identityReflect[id]);
    auto* tag=qobject_cast<GroupChatItem*>(w);
    tag->new_info_coming(tag->name(),text);
}

void ChatListWidget::initUI()
{
    ui->m_listWidget->setContextMenuPolicy(Qt::CustomContextMenu);

}

void ChatListWidget::initStyle()
{

}

void ChatListWidget::link_to_friend_server()
{
    connect((FriendService*)MessageDispatcher::GetInstance()->get_worker(SERV_MOD_FRIND),
            &FriendService::sigFriendInfomation,
            this,&ChatListWidget::slotShowRedpot);
}



void ChatListWidget::on_m_listWidget_itemClicked(QListWidgetItem *item)
{
    QWidget * w=ui->m_listWidget->itemWidget(item);

    if(w==nullptr)return;
    qobject_cast<GroupChatItem*>(w)->already_see();
    QString id=qobject_cast<GroupChatItem*>(w)->id();
    QString name=qobject_cast<GroupChatItem*>(w)->name();
    emit sigShowFchat(id,name);

}

void ChatListWidget::on_m_listWidget_customContextMenuRequested(const QPoint &pos)
{
    QListWidgetItem* item = ui->m_listWidget->itemAt(pos);
    QListWidget* list_widget = ui->m_listWidget;
    QWidget * w=list_widget->itemWidget(item);
    GroupChatItem * ww=qobject_cast<GroupChatItem*>(w);
    QString id=ww->id();
    QMenu menu;
    if(item){
        menu.addAction("删除聊天",[this,item,id,ww](){
            delete item;
            ww->deleteLater();
            identityReflect.erase(id);
        });
        menu.exec(list_widget->mapToGlobal(pos));
    }
}

void ChatListWidget::createChatFitem(QString id, QString name)
{
    if(identityReflect.count(id)){
        return;
    }
    GroupChatItem* item = new GroupChatItem();
    item->set_info(GroupChatItem::FRIEND,id,name,"图片");
    QListWidgetItem* it = new QListWidgetItem(ui->m_listWidget);
    identityReflect[id]=it;
    QSize Hint;
    Hint.setHeight(88);
    Hint.setWidth(0);
    it->setSizeHint(Hint);
    ui->m_listWidget->setItemWidget(it, item);
}
