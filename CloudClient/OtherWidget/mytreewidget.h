#ifndef MYTREEWIDGET_H
#define MYTREEWIDGET_H
#include <QTreeWidgetItem>
#include <QVariant>
#include <QWidget>
#include <QTreeWidgetItem>
#include "protocol.h"
#include <QMap>
#include <QJsonArray>
#include <QJsonDocument>
#include <QJsonObject>
#include "someItem/frienditem.h"
#include "Core/messagedispatcher.h"
#include "Core/tcpclient.h"
#include "Core/selfinfomgr.h"
#include "WorkServe/csearchservice.h"
#include "InnerWorkComponent/informwidget.h"
#include <QDebug>
#include <thread>
#include "InnerWorkComponent/chatwidget.h"
//#include "Core/innerdynamicinfo.h"
#include <QMenu>
#include <QStyledItemDelegate>
#include <QPainter>
#include <QDebug>
namespace Ui {
class MyTreeWidget;
}

class MyTreeWidget : public QWidget
{
    Q_OBJECT

public:
    explicit MyTreeWidget(QWidget *parent = nullptr);
    ~MyTreeWidget();

private:
    Ui::MyTreeWidget *ui;
    QMap<int,QTreeWidgetItem*>FriendDivideHandler;
    int type;
    QString filePath;
    void setCategoryItem(int num,QString label);
    void linkTcp();
public:
    void setFriendItem(QString HeadPic,QString id,QString Name,int Div);
    void setCategoryFile(QString file,int Type);

public slots:
    void actFriendListRespond(QJsonArray list);
private slots:
    void on_treeWidget_customContextMenuRequested(const QPoint &pos);
    void on_treeWidget_itemClicked(QTreeWidgetItem *item, int column);
    void on_treeWidget_itemDoubleClicked(QTreeWidgetItem *item, int column);

signals:
    void sigFChatShow(QString id,QString name);
};


#endif // MYTREEWIDGET_H
