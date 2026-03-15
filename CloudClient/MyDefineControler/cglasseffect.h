#ifndef CGLASSEFFECT_H
#define CGLASSEFFECT_H

#include <QWidget>
#include <QPaintEvent>
#include <QtWinExtras/QtWin>
#include <QPainter>
#include <QMouseEvent>
#include <QCursor>
#include <windows.h>
#include <dwmapi.h>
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
class CglasseFfect  : public QWidget
{
    Q_OBJECT

public:
    CglasseFfect(QWidget *parent=nullptr);

    ~CglasseFfect();


    void setGlassBackgroundR(int R);
    void setGlassBackgroundG(int G);
    void setGlassBackgroundB(int B);
    void setGlassBackgroundA(int A);


    void paintEvent(QPaintEvent* ev) override;




private:
    QColor*bgColor = nullptr;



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

    void maxWindowsAction();

    void closeWindowsAction();

};


typedef enum _WINDOWCOMPOSITIONATTRIB
{
    CA_UNDEFINED = 0,
    WCA_NCRENDERING_ENABLED = 1,
    WCA_NCRENDERING_POLICY = 2,
    WCA_TRANSITIONS_FORCEDISABLED = 3,
    WCA_ALLOW_NCPAINT = 4,
    WCA_CAPTION_BUTTON_BOUNDS = 5,
    WCA_NONCLIENT_RTL_LAYOUT = 6,
    WCA_FORCE_ICONIC_REPRESENTATION = 7,
    WCA_EXTENDED_FRAME_BOUNDS = 8,
    WCA_HAS_ICONIC_BITMAP = 9,
    WCA_THEME_ATTRIBUTES = 10,
    WCA_NCRENDERING_EXILED = 11,
    WCA_NCADORNMENTINFO = 12,
    WCA_EXCLUDED_FROM_LIVEPREVIEW = 13,
    WCA_VIDEO_OVERLAY_ACTIVE = 14,
    WCA_FORCE_ACTIVEWINDOW_APPEARANCE = 15,
    WCA_DISALLOW_PEEK = 16,
    WCA_CLOAK = 17,
    WCA_CLOAKED = 18,
    WCA_ACCENT_POLICY = 19,//
    WCA_FREEZE_REPRESENTATION = 20,
    WCA_EVER_UNCLOAKED = 21,
    WCA_VISUAL_OWNER = 22,
    WCA_LAST = 23
} WINDOWCOMPOSITIONATTRIB;

typedef struct _WINDOWCOMPOSITIONATTRIBDATA
{
    WINDOWCOMPOSITIONATTRIB Attrib;
    PVOID pvData;
    SIZE_T cbData;
} WINDOWCOMPOSITIONATTRIBDATA;

typedef enum _ACCENT_STATE
{
    ACCENT_DISABLED = 0,
    ACCENT_ENABLE_GRADIENT = 1,
    ACCENT_ENABLE_TRANSPARENTGRADIENT = 2,
    ACCENT_ENABLE_BLURBEHIND = 3,
    ACCENT_INVALID_STATE = 4
} ACCENT_STATE;

typedef struct _ACCENT_POLICY
{
    ACCENT_STATE AccentState;
    DWORD AccentFlags;
    DWORD GradientColor;
    DWORD AnimationId;
} ACCENT_POLICY;

WINUSERAPI
BOOL
WINAPI
GetWindowCompositionAttribute(
    _In_ HWND hWnd,
    _Inout_ WINDOWCOMPOSITIONATTRIBDATA* pAttrData);

typedef BOOL(WINAPI* pfnGetWindowCompositionAttribute)(HWND, WINDOWCOMPOSITIONATTRIBDATA*);

WINUSERAPI
BOOL
WINAPI
SetWindowCompositionAttribute(
    _In_ HWND hWnd,
    _Inout_ WINDOWCOMPOSITIONATTRIBDATA* pAttrData);

typedef BOOL(WINAPI* pfnSetWindowCompositionAttribute)(HWND, WINDOWCOMPOSITIONATTRIBDATA*);
#endif // CGLASSEFFECT_H
