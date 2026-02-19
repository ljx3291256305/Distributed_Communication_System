#ifndef QQTABSWITCHWIDGET_H
#define QQTABSWITCHWIDGET_H

#include <QWidget>
#include <QPushButton>
#include <QButtonGroup>
#include <QStackedWidget>
#include <QPropertyAnimation>

class QQTabSwitchWidget : public QWidget
{
    Q_OBJECT
    Q_PROPERTY(int currentIndex READ currentIndex WRITE setCurrentIndex NOTIFY currentIndexChanged)
    Q_PROPERTY(QString friendText READ friendText WRITE setFriendText)
    Q_PROPERTY(QString groupText READ groupText WRITE setGroupText)
    Q_PROPERTY(int animationDuration READ animationDuration WRITE setAnimationDuration)

public:
    explicit QQTabSwitchWidget(QWidget *parent = nullptr);
    ~QQTabSwitchWidget() override;

    // 获取/设置当前选中索引（0=好友，1=群聊）
    int currentIndex() const;
    void setCurrentIndex(int index);

    // 设置标签文字
    QString friendText() const;
    void setFriendText(const QString &text);
    QString groupText() const;
    void setGroupText(const QString &text);

    // 设置动画时长（默认200ms）
    int animationDuration() const;
    void setAnimationDuration(int ms);

    // 添加内容页（外部传入好友/群聊对应的界面）
    void setFriendPage(QWidget *page);
    void setGroupPage(QWidget *page);

signals:
    // 切换完成信号
    void currentIndexChanged(int index);
    // 单独的点击信号
    void friendTabClicked();
    void groupTabClicked();

private:
    void initUI();       // 初始化界面
    void initStyle();    // 初始化样式
    void initConnections(); // 初始化信号连接

    // 控件
    QPushButton *m_friendBtn;
    QPushButton *m_groupBtn;
    QButtonGroup *m_btnGroup;
    QStackedWidget *m_contentStack; // 内容切换容器

    // 配置
    int m_currentIndex = 0;
    int m_animDuration = 200; // 动画时长
    QString m_friendText = "好友";
    QString m_groupText = "群聊";
};

#endif // QQTABSWITCHWIDGET_H
