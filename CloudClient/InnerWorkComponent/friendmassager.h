#ifndef FRIENDMASSAGER_H
#define FRIENDMASSAGER_H

#include <QWidget>
#include <QListWidgetItem>
#include <QTreeWidget>
#include <QTreeWidgetItem>
#include "protocol.h"
#include <QMap>
#include <QJsonObject>
#include <QJsonArray>
#include <QJsonDocument>
#include "someItem/groupchatitem.h"
namespace Ui {
class FriendMassager;
}

class FriendMassager : public QWidget
{
    Q_OBJECT

public:
    explicit FriendMassager(QWidget *parent = nullptr);

    ~FriendMassager();

    void SetFriendItem(QString HeadPic,QString id,QString Name,int Div);

    void InitForUi();

    void InitHandler();

    void linkTcpServiceSignalAndSlot();

private slots:
    void on_FriendInformBtn_clicked();

    //void ActNoticeAddFriendSlot(QJsonObject);

    void on_FlashFriendBtn_clicked();

    void ActFriendListRespond(QJsonArray list);

    void on_FriendTree_itemClicked(QTreeWidgetItem *item, int column);

    void on_FriendTree_customContextMenuRequested(const QPoint &pos);

    void on_GroupInformBtn_clicked();

signals:
    void Sig_PullFriendList(myuint Type,QJsonObject Body);

    void sig_add_list_item(QString id,QString name,GroupChatItem::TYPE type);

    void sig_inform_show(int index);

private:
    Ui::FriendMassager *ui;

    QMap<myuint,QTreeWidgetItem*>FriendDivideHandler;

    void ReSetFriendTree();
};

#endif // FRIENDMASSAGER_H
