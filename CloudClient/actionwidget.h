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
// 缩放区域枚举（标记鼠标所处的缩放区域）
enum ResizeArea {
    NoArea,         // 非缩放区域
    RightArea,      // 右边缘
    BottomArea,     // 下边缘
    BottomRightArea,// 右下角
    LeftArea,       // 左边缘
    TopArea,        // 上边缘
    TopRightArea,   // 右上角
    TopLeftArea,    // 左上角
    BottomLeftArea  // 左下角
};

class ActionWidget : public CglasseFfect
{
    Q_OBJECT

public:
    explicit ActionWidget(QWidget *parent = nullptr);
    ~ActionWidget();



    void setUserName(QString UserName);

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
private:
    ///最大化相关
    bool m_isMaximized = false; // 记录当前是否最大化
    QPoint m_restorePos;       // 还原时的窗口位置
    QSize m_restoreSize;       // 还原时的窗口大小
    void updateMaxBtnState(bool isMaximized);
    void mouseDoubleClickEvent(QMouseEvent *event) override;
    ///关闭相关
    bool m_isClosing = false;

    ///显示相关
    bool m_isShowing = false;

    ///最小化相关
    bool m_isMinimizing = false;

    ///拖动相关
    bool m_isDragging = false; // 是否正在拖动
    QPoint m_dragOffset;       // 鼠标按下时相对于窗口左上角的偏移量

    /// 缩放相关
    bool m_isResizing = false;       // 是否正在缩放
    ResizeArea m_currentResizeArea; // 当前缩放区域
    QPoint m_resizeStartPos;        // 缩放起始鼠标位置
    QRect m_resizeStartRect;        // 缩放起始窗口尺寸/位置
    int m_borderWidth = 4;          // 缩放区域宽度（边缘10px可拖拽）

    /// 核心函数：判断鼠标所处的缩放区域
    ResizeArea getResizeArea(const QPoint &pos);
    /// 根据缩放区域切换光标
    void updateCursor(const QPoint &mousePos);

public:
    ///进入界面显示
    void showWithAnimation();
    ///最小化
    void minimizeWithAnimation();
protected:
    /// 重写鼠标事件（拖动核心）
    void mousePressEvent(QMouseEvent *event) override;
    void mouseMoveEvent(QMouseEvent *event) override;
    void mouseReleaseEvent(QMouseEvent *event) override;
    /// 重写鼠标进入/离开事件（光标切换）
    void leaveEvent(QEvent *event) override;
public slots:
    void setValueR(int R);
    void setValueG(int G);
    void setValueB(int B);
    void setValueA(int A);

};

#endif // ACTIONWIDGET_H
