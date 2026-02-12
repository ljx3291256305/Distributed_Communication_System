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
    void initForUi();
public slots:
    void slot_Leadto(int Act);
};

#endif // MIDMODULE_H
