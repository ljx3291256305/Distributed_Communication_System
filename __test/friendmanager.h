#ifndef FRIENDMANAGER_H
#define FRIENDMANAGER_H

#include <QMainWindow>
#include <QTreeWidget>
#include <QListWidget>
#include <QStackedWidget>
#include <QLabel>
#include <QVBoxLayout>
#include <QHBoxLayout>
#include <QPixmap>
#include <QStyleOption>
#include <QPainter>
// Windows DWM API 头文件
#ifdef Q_OS_WIN
#include <windows.h>
#include <dwmapi.h>
#endif

class GlassWidget : public QWidget
{
    Q_OBJECT
public:
    explicit GlassWidget(QWidget *parent = nullptr) : QWidget(parent)
    {
        // 1. 基础设置：无边框+透明背景（毛玻璃必备）
        setWindowFlags(Qt::FramelessWindowHint);
        setAttribute(Qt::WA_TranslucentBackground);
        resize(400, 300);

        // 2. 启用Windows原生毛玻璃
#ifdef Q_OS_WIN
        HWND hwnd = (HWND)this->winId();
        BOOL isDwmEnabled = FALSE;
        // 检查系统是否支持DWM毛玻璃
        if (DwmIsCompositionEnabled(&isDwmEnabled) && isDwmEnabled)
        {
            // MARGINS：设置毛玻璃扩展范围，-1表示整个窗口
            MARGINS margins = {-1, -1, -1, -1};
            DwmExtendFrameIntoClientArea(hwnd, &margins);
        }
#endif

        // 3. 添加内容（半透明背景，避免内容被毛玻璃覆盖）
        QLabel *contentLabel = new QLabel("Windows原生毛玻璃效果", this);
        contentLabel->setStyleSheet(R"(
            QLabel {
                color: white;
                font-size: 18px;
                background-color: rgba(91, 184, 242, 0.3); /* 半透明蓝色背景 */
                padding: 10px;
                border-radius: 8px;
            }
        )");

        // 布局
        QVBoxLayout *layout = new QVBoxLayout(this);
        layout->addWidget(contentLabel, 0, Qt::AlignCenter);
        layout->setContentsMargins(50, 50, 50, 50);
    }
};
// 自定义好友项控件：包含头像、昵称、状态、签名
class FriendItem : public QWidget {
    Q_OBJECT
public:
    FriendItem(const QString& avatarPath, const QString& name,
               bool isOnline, const QString& signature, QWidget* parent = nullptr);
protected:
    void paintEvent(QPaintEvent* event) override; // 绘制 hover 等效果
private:
    QLabel* m_avatarLabel;   // 头像
    QLabel* m_nameLabel;     // 昵称
    QLabel* m_statusLabel;   // 状态（在线/离线）
    QLabel* m_signatureLabel;// 个性签名
};

// 主窗口：好友管理器
class FriendManager : public QMainWindow {
    Q_OBJECT
public:
    FriendManager(QWidget* parent = nullptr);
private:
    void initUI();                // 初始化界面
    void initTreeWidget();        // 初始化左侧分组树
    QListWidget* createFriendList(); // 创建好友列表（通用方法）
    void initStyle();             // 初始化样式表（美化界面）
private:
    QTreeWidget* m_treeWidget;    // 左侧分组树
    QStackedWidget* m_stackedWidget; // 右侧堆叠窗口（切换不同分组的好友列表）
};

#endif // FRIENDMANAGER_H
