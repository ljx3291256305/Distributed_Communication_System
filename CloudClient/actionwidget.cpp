#include "actionwidget.h"
#include "ui_actionwidget.h"
#include <QDebug>
#include "InnerWorkComponent/findwidget.h"
#include "InnerWorkComponent/friendmassager.h"
#include "InnerWorkComponent/scanwidget.h"
#include "myscanlineedit.h"
#include "widget.h"
#include "allnetscanwidget.h"
#include "friendrequestwidget.h"
#include "Core/tcpclient.h"
#include "someItem/textbubble.h"
#include "someItem/chatitembase.h"
#include "Core/selfinfomgr.h"
#include "InnerWorkComponent/informwidget.h"
#include <QPropertyAnimation>
#include <QParallelAnimationGroup>
ActionWidget::ActionWidget(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::ActionWidget)
{
    ui->setupUi(this);

    this->setWindowOpacity(0.0);
    m_isShowing=false;
    m_isClosing=false;
    m_isMinimizing=false;
    m_isDragging=false;
    setMouseTracking(true);
    InitForUi();
    LinkUiToUiSignalAndSlot();
    LinkTcpSignalAndSlot();
    LinkInnerModToMod();
    //ui->ChatWidget->hide();
}

ActionWidget::~ActionWidget()
{
    delete ui;
}

FindWidget *ActionWidget::GetFindWMsg()
{
    return FindWMsg;
}

FriendMassager *ActionWidget::GetFriendMsg()
{
    return FriendMsg;
}

void ActionWidget::setUserName(QString UserName)
{
    ui->UserName->setText(UserName);
}

void ActionWidget::InitForUi()
{
    QList<QWidget*> pages = ui->UserAction_2->findChildren<QWidget*>();
    for (QWidget* page : pages) {
        ui->UserAction_2->removeWidget(page);
        page->deleteLater();
    }
    AllNetScanWMsg=nullptr;
    FriendRequestMsg=nullptr;
    HideWidget=nullptr;
    DevWMsg=nullptr;

    FriendMsg=new FriendMassager;
    ChatWidget=new ChatListWidget;
    FindWMsg=new FindWidget;
    ScanWMsg=new ScanWidget;

    ui->UserAction_2->addWidget(ChatWidget);
    ui->UserAction_2->addWidget(FriendMsg);
    ui->UserAction_2->addWidget(FindWMsg);
    ui->UserAction_2->addWidget(ScanWMsg);

    InformWidget * inform_widget=new InformWidget(ui->StackMake_2);
    inform_widget->Set(InformWidget::FRIEND);
    ui->StackMake_2->addWidget(inform_widget);

    inform_widget=new InformWidget(ui->StackMake_2);
    inform_widget->Set(InformWidget::GROUP);
    ui->StackMake_2->addWidget(inform_widget);

    //顶栏
    this->setWindowFlags(Qt :: FramelessWindowHint);

}

void ActionWidget::LinkUiToUiSignalAndSlot()
{
    connect(ui->FindBtn,&QPushButton::clicked,
            this,&ActionWidget::on_Find);

    connect(ui->ScanBtn,&QPushButton::clicked,
            this,&ActionWidget::on_Scan);

    connect(ui->HSearchEdit,&MyScanLineEdit::GetFocus,
            this,&ActionWidget::on_ScanLineFocus);

    connect(ui->HSearchEdit,&MyScanLineEdit::textEdited,
            this,&ActionWidget::LocalScanInfo);

}

void ActionWidget::LinkTcpSignalAndSlot()
{
}

void ActionWidget::LinkInnerModToMod()
{
    connect(FriendMsg,&FriendMassager::sig_add_list_item,
            ChatWidget,&ChatListWidget::add_chat_item);

    connect(FriendMsg,&FriendMassager::sig_inform_show,
            ui->StackMake_2,&QStackedWidget::setCurrentIndex);
}

// 核心：判断鼠标是否在边缘5px区域
ResizeArea ActionWidget::getResizeArea(const QPoint &pos)
{
    int w = this->width();
    int h = this->height();
    int bw = m_borderWidth; // 5像素

    // 严格判断边缘5px范围
    if (pos.x() < 0 || pos.y() < 0 || pos.x() > w || pos.y() > h) {
        return NoArea; // 鼠标在窗口外
    }

    // 右下角（右5px + 下5px）
    if (pos.x() >= w - bw && pos.y() >= h - bw) return BottomRightArea;
    // 右上角（右5px + 上5px）
    if (pos.x() >= w - bw && pos.y() <= bw) return TopRightArea;
    // 左下角（左5px + 下5px）
    if (pos.x() <= bw && pos.y() >= h - bw) return BottomLeftArea;
    // 左上角（左5px + 上5px）
    if (pos.x() <= bw && pos.y() <= bw) return TopLeftArea;
    // 右边缘（仅右5px）
    if (pos.x() >= w - bw) return RightArea;
    // 下边缘（仅下5px）
    if (pos.y() >= h - bw) return BottomArea;
    // 左边缘（仅左5px）
    if (pos.x() <= bw) return LeftArea;
    // 上边缘（仅上5px）
    if (pos.y() <= bw) return TopArea;


    return NoArea; // 非边缘区域
}

// 严格控制光标样式：仅边缘5px显示方向箭头，其他区域显示普通箭头
void ActionWidget::updateCursor(const QPoint &mousePos)
{
    ResizeArea area = getResizeArea(mousePos);
    switch (area) {
    case RightArea:
    case LeftArea:
        setCursor(Qt::SizeHorCursor); // 水平方向箭头
        qDebug()<<"<->";
        break;
    case BottomArea:
    case TopArea:
        setCursor(Qt::SizeVerCursor); // 垂直方向箭头
        qDebug()<<"^";
        break;
    case BottomRightArea:
    case TopLeftArea:
        setCursor(Qt::SizeFDiagCursor); // 斜向（\）箭头
        qDebug()<<"\\";
        break;
    case TopRightArea:
    case BottomLeftArea:
        setCursor(Qt::SizeBDiagCursor); // 斜向（/）箭头
        qDebug()<<"//";
        break;
    default:
        setCursor(Qt::ArrowCursor); // 非边缘区域：普通箭头
        break;
    }
}
///动画展出
void ActionWidget::showWithAnimation()
{
    QPropertyAnimation *opacityAnim = new QPropertyAnimation(this, "windowOpacity");
    opacityAnim->setDuration(400); // 动画时长400ms（可调整）
    opacityAnim->setStartValue(0.0); // 初始透明度：完全透明
    opacityAnim->setEndValue(1.0);   // 最终透明度：完全不透明
    opacityAnim->setEasingCurve(QEasingCurve::OutQuad); // 缓动曲线：先快后慢，更自然

        // 动画结束后重置状态
    connect(opacityAnim, &QPropertyAnimation::finished, this, [this]() {
         m_isShowing = false;
    });

        // 启动动画，结束后自动释放内存
    opacityAnim->start(QAbstractAnimation::DeleteWhenStopped);
}

void ActionWidget::minimizeWithAnimation()
{
    if (m_isMinimizing) return;
    m_isMinimizing = true;

    // 1. 缩放动画：缩到很小的尺寸
    QRect startRect = this->geometry();
    QRect endRect = startRect;
    endRect.setWidth(10);  // 缩到10px宽
    endRect.setHeight(10); // 缩到10px高
    endRect.moveCenter(startRect.center()); // 保持居中缩放
    QPropertyAnimation *scaleAnim = new QPropertyAnimation(this, "geometry");
    scaleAnim->setDuration(200);
    scaleAnim->setStartValue(startRect);
    scaleAnim->setEndValue(endRect);
    scaleAnim->setEasingCurve(QEasingCurve::InQuad);

    // 2. 透明度动画：同步降低
    QPropertyAnimation *opacityAnim = new QPropertyAnimation(this, "windowOpacity");
    opacityAnim->setDuration(200);
    opacityAnim->setStartValue(1.0);
    opacityAnim->setEndValue(0.0);

    // 组合动画
    QParallelAnimationGroup *animGroup = new QParallelAnimationGroup(this);
    animGroup->addAnimation(scaleAnim);
    animGroup->addAnimation(opacityAnim);

    // 动画结束后执行真正的最小化
    connect(animGroup, &QParallelAnimationGroup::finished, this, [this]() {
        this->showMinimized(); // 原生最小化
        this->setWindowOpacity(1.0); // 恢复透明度，避免恢复后透明
        m_isMinimizing = false;
    });

    animGroup->start(QAbstractAnimation::DeleteWhenStopped);
}

// 鼠标按下：区分拖动/缩放
void ActionWidget::mousePressEvent(QMouseEvent *event)
{
    if (event->button() == Qt::LeftButton) {
        // 判断是否在边缘5px缩放区域
        m_currentResizeArea = getResizeArea(event->pos());
        if (m_currentResizeArea != NoArea) {
            // 进入缩放状态
            m_isResizing = true;
#if (QT_VERSION >= QT_VERSION_CHECK(6, 0, 0))
            m_resizeStartPos = event->globalPosition().toPoint();
#else
            m_resizeStartPos = event->globalPos();
#endif
            m_resizeStartRect = frameGeometry();
        } else {
            // 进入拖动状态（非边缘区域）
            m_isDragging = true;
#if (QT_VERSION >= QT_VERSION_CHECK(6, 0, 0))
            m_dragOffset = event->globalPosition().toPoint() - frameGeometry().topLeft();
#else
            m_dragOffset = event->globalPos() - frameGeometry().topLeft();
#endif
        }
        event->accept();
    }
    QWidget::mousePressEvent(event);
}

// 鼠标移动：实时更新光标 + 处理拖动/缩放
void ActionWidget::mouseMoveEvent(QMouseEvent *event)
{
    QPoint mousePos = event->pos(); // 鼠标在窗口内的位置
    qDebug()<<mousePos;
    // 1. 实时更新光标（核心：确保非边缘区域显示普通箭头）
    updateCursor(mousePos);

    // 2. 处理缩放（仅边缘5px触发）
    if (m_isResizing && (event->buttons() & Qt::LeftButton)) {
#if (QT_VERSION >= QT_VERSION_CHECK(6, 0, 0))
        QPoint currentPos = event->globalPosition().toPoint();
#else
        QPoint currentPos = event->globalPos();
#endif
        QRect newRect = m_resizeStartRect;
        int dx = currentPos.x() - m_resizeStartPos.x();
        int dy = currentPos.y() - m_resizeStartPos.y();

        // 根据不同边缘调整尺寸/位置
        switch (m_currentResizeArea) {
        case RightArea:
            newRect.setWidth(qMax(this->minimumWidth(), m_resizeStartRect.width() + dx));
            break;
        case BottomArea:
            newRect.setHeight(qMax(this->minimumHeight(), m_resizeStartRect.height() + dy));
            break;
        case BottomRightArea:
            newRect.setWidth(qMax(this->minimumWidth(), m_resizeStartRect.width() + dx));
            newRect.setHeight(qMax(this->minimumHeight(), m_resizeStartRect.height() + dy));
            break;
        case LeftArea:
            newRect.setLeft(m_resizeStartRect.left() + dx);
            newRect.setWidth(qMax(this->minimumWidth(), m_resizeStartRect.width() - dx));
            break;
        case TopArea:
            newRect.setTop(m_resizeStartRect.top() + dy);
            newRect.setHeight(qMax(this->minimumHeight(), m_resizeStartRect.height() - dy));
            break;
        case TopRightArea:
            newRect.setWidth(qMax(this->minimumWidth(), m_resizeStartRect.width() + dx));
            newRect.setTop(m_resizeStartRect.top() + dy);
            newRect.setHeight(qMax(this->minimumHeight(), m_resizeStartRect.height() - dy));
            break;
        case TopLeftArea:
            newRect.setLeft(m_resizeStartRect.left() + dx);
            newRect.setWidth(qMax(this->minimumWidth(), m_resizeStartRect.width() - dx));
            newRect.setTop(m_resizeStartRect.top() + dy);
            newRect.setHeight(qMax(this->minimumHeight(), m_resizeStartRect.height() - dy));
            break;
        case BottomLeftArea:
            newRect.setLeft(m_resizeStartRect.left() + dx);
            newRect.setWidth(qMax(this->minimumWidth(), m_resizeStartRect.width() - dx));
            newRect.setHeight(qMax(this->minimumHeight(), m_resizeStartRect.height() + dy));
            break;
        default:
            break;
        }

        setGeometry(newRect);
        event->accept();
        return;
    }
    // 3. 处理拖动（非边缘区域）
    else if (m_isDragging && (event->buttons() & Qt::LeftButton)) {
#if (QT_VERSION >= QT_VERSION_CHECK(6, 0, 0))
        QPoint newPos = event->globalPosition().toPoint() - m_dragOffset;
#else
        QPoint newPos = event->globalPos() - m_dragOffset;
#endif
        move(newPos);
        event->accept();
    }

    QWidget::mouseMoveEvent(event);
}

// 鼠标释放：重置状态
void ActionWidget::mouseReleaseEvent(QMouseEvent *event)
{
    if (event->button() == Qt::LeftButton) {
        m_isDragging = false;
        m_isResizing = false;
        m_currentResizeArea = NoArea;
        // 释放后恢复普通箭头
        setCursor(Qt::ArrowCursor);
        event->accept();
    }
    QWidget::mouseReleaseEvent(event);
}
/// 鼠标离开窗口：恢复普通光标
void ActionWidget::leaveEvent(QEvent *event)
{
    setCursor(Qt::ArrowCursor);
    QWidget::leaveEvent(event);
}

void ActionWidget::on_InfoBtn_clicked()
{
    if(ui->UserAction_2->currentIndex()==0)return;
    ui->UserAction_2->setCurrentIndex(0);
    ui->StackMake_2->setCurrentIndex(0);
}

void ActionWidget::on_FriendBtn_clicked()
{
    if(ui->UserAction_2->currentIndex()==1)return;
    ui->UserAction_2->setCurrentIndex(1);
    ui->StackMake_2->setCurrentIndex(0);
}

void ActionWidget::on_Find()
{
    ui->UserAction_2->setCurrentIndex(2);
}

void ActionWidget::on_Scan()
{
    if(AllNetScanWMsg!=nullptr){
        AllNetScanWMsg->show();
        return;
    }
    AllNetScanWMsg=new AllNetScanWidget;
    AllNetScanWMsg->show();
}

void ActionWidget::on_ScanLineFocus()
{
    if(ui->UserAction_2->currentIndex()==3) return;
    ui->UserAction_2->setCurrentIndex(3);

}

void ActionWidget::LocalScanInfo()
{
    qDebug()<<ui->HSearchEdit->text();
}


void ActionWidget::on_pushButton_clicked()
{
    ui->StackMake_2->setCurrentIndex(1);
}

void ActionWidget::on_pushButton_2_clicked()
{
    if(DevWMsg==nullptr){
        DevWMsg=new DeviceMainWidget();
        DevWMsg->dev_set_host_name(SelfInfoMgr::GetInstance()->Get_SelfName());
        DevWMsg->show();
        return;
    }
    DevWMsg->show();
}
//关闭
void ActionWidget::on_closeBtn_clicked()
{
    // 如果正在关闭，直接返回，避免重复触发动画
    if (m_isClosing) {
        return;
    }
    m_isClosing = true;

    // 方案1：仅透明度渐变动画（简洁高效）
    QPropertyAnimation *opacityAnim = new QPropertyAnimation(this, "windowOpacity");
    opacityAnim->setDuration(300);  // 动画时长300毫秒，可根据需求调整
    opacityAnim->setStartValue(1.0); // 初始透明度（完全不透明）
    opacityAnim->setEndValue(0.0);   // 最终透明度（完全透明）
    opacityAnim->setEasingCurve(QEasingCurve::InOutQuad); // 缓动曲线，让动画更自然

    // 连接动画结束信号，动画完成后真正关闭窗口
    connect(opacityAnim, &QPropertyAnimation::finished, this, [this]() {
        this->close();          // 动画结束后关闭窗口
        m_isClosing = false;    // 重置关闭状态
    });

    // 启动动画（使用方案1则启动opacityAnim，方案2则启动animationGroup）
    opacityAnim->start(QAbstractAnimation::DeleteWhenStopped); // 动画结束后自动释放内存
}

void ActionWidget::on_maxiBtn_clicked()
{

}

void ActionWidget::on_miniBtn_clicked()
{
    minimizeWithAnimation();
}
