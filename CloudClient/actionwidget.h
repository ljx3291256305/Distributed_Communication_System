#ifndef ACTIONWIDGET_H
#define ACTIONWIDGET_H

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
#include "MyDefineControler/cglasseffect.h"
#ifdef Q_OS_WIN

#include <windows.h>
#include <dwmapi.h>
//#pragma comment(lib, "dwmapi.lib") // 链接DwmApi库
#endif
//声明使用
class FindWidget;
class FriendMassager;
class TalkWidget;
class ScanWidget;
class MyScanLineEdit;
class AllNetScanWidget;
class FriendRequestWidget;
//
namespace Ui {
class ActionWidget;
}


class ActionWidget : public CglasseFfect
{
    Q_OBJECT

public:
    explicit ActionWidget(QWidget *parent = nullptr);
    ~ActionWidget();



    void setUserName(QString UserName);
    void setheadpic();

//    TalkWidget* GetTalkMsg();

private slots:

    void on_pushButton_2_clicked();

    void on_closeBtn_clicked();

    void on_maxiBtn_clicked();

    void on_miniBtn_clicked();

public slots:

    void on_Scan();

public slots:

private:
    Ui::ActionWidget    *ui;

    DeviceMainWidget    *DevWMsg;


    AllNetScanWidget    *AllNetScanWMsg;
    FriendRequestWidget *FriendRequestMsg;

    QWidget             *HideWidget;


    void InitForUi();

    void LinkUiToUiSignalAndSlot();

    void LinkTcpSignalAndSlot();

    void LinkInnerModToMod();

    //void
public slots:
    void setValueR(int R);
    void setValueG(int G);
    void setValueB(int B);
    void setValueA(int A);

};

#endif // ACTIONWIDGET_H
