#ifndef CHATLISTWIDGET_H
#define CHATLISTWIDGET_H

#include <QWidget>
#include <QLabel>
#include <QListWidget>
#include "someItem/groupchatitem.h"
namespace Ui {
class ChatListWidget;
}
class ChatListWidget : public QWidget
{
    Q_OBJECT

public:
    explicit ChatListWidget(QWidget *parent = nullptr);
    ~ChatListWidget();


public slots:
    void add_chat_item(QString id,QString name,GroupChatItem::TYPE Type);
    void set_info_notify(QListWidgetItem*item,QString text);
private slots:


    void on_m_listWidget_itemClicked(QListWidgetItem *item);

    void on_m_listWidget_customContextMenuRequested(const QPoint &pos);

private:
    Ui::ChatListWidget *ui;
private:
    void initUI();                // 初始化界面
    void initStyle();             // 初始化样式表
    void link_to_friend_server();
};



#endif // CHATLISTWIDGET_H
