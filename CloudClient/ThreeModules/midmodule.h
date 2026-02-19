#ifndef MIDMODULE_H
#define MIDMODULE_H

#include <QWidget>
#include <QStackedWidget>
#include <QVBoxLayout>
#include <QHBoxLayout>
#include <QLineEdit>
#include <QPushButton>
#include "InnerWorkComponent/chatlistwidget.h"
#include "DeviceWidget/devicemainwidget.h"
#include <QMouseEvent>
#include <QCursor>
//声明使用
class FindWidget;
class FriendMassager;
class TalkWidget;
class ScanWidget;
class MyScanLineEdit;
class AllNetScanWidget;
class FriendRequestWidget;
namespace Ui {
class midModule;
}

class midModule : public QWidget
{
    Q_OBJECT

public:
    explicit midModule(QWidget *parent = nullptr);
    ~midModule();

private:
    Ui::midModule *ui;
    ChatListWidget      *ChatWidget;
    FriendMassager      *FriendMsg;
    FindWidget          *FindWMsg;
    ScanWidget          *ScanWMsg;
private:
    void init_Ui();
    void init_SigSlot();
public slots:
    void slot_info_show();
    void slot_friend_show();
    void slot_scanLine_show();
private slots:
    void slot_for_frindMsg(QString id,QString name);
public slots:
    //对外
    void slot_friendInform_show();
    void slot_groupInform_show();


signals:
    void sig_all_Net_Scan();


    void sig_friendInform_exhibit();
    void sig_groupInform_exhibit();

    void sig_scanBtn_exhibit();

    //对外
    void sig_FChatShow(QString id,QString name);
private slots:
    void on_ScanBtn_clicked();
    void on_FindBtn_clicked();
};

#endif // MIDMODULE_H
