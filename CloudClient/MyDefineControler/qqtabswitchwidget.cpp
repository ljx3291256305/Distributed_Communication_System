#include "qqtabswitchwidget.h"
#include <QHBoxLayout>
#include <QVBoxLayout>
#include <QObject>
#include <QtGlobal> // 确保包含 QtGlobal 以使用 qOverload
QQTabSwitchWidget::QQTabSwitchWidget(QWidget *parent)
    : QWidget(parent)
{
    initUI();
    initStyle();
    initConnections();
}

QQTabSwitchWidget::~QQTabSwitchWidget()
{}

int QQTabSwitchWidget::currentIndex() const
{
    return m_currentIndex;
}

void QQTabSwitchWidget::setCurrentIndex(int index)
{
    if (index < 0 || index > 1 || index == m_currentIndex)
        return;

    // 1. 切换按钮选中状态
    auto *btn = m_btnGroup->button(index);
    if (btn) btn->setChecked(true);

    // 2. 带动画切换内容页
    QPropertyAnimation *anim = new QPropertyAnimation(m_contentStack, "currentIndex");
    anim->setDuration(m_animDuration);
    anim->setStartValue(m_currentIndex);
    anim->setEndValue(index);
    anim->start(QAbstractAnimation::DeleteWhenStopped);

    // 3. 更新索引并发送信号
    m_currentIndex = index;
    emit currentIndexChanged(index);
}

QString QQTabSwitchWidget::friendText() const
{
    return m_friendText;
}

void QQTabSwitchWidget::setFriendText(const QString &text)
{
    m_friendText = text;
    m_friendBtn->setText(text);
}

QString QQTabSwitchWidget::groupText() const
{
    return m_groupText;
}

void QQTabSwitchWidget::setGroupText(const QString &text)
{
    m_groupText = text;
    m_groupBtn->setText(text);
}

int QQTabSwitchWidget::animationDuration() const
{
    return m_animDuration;
}

void QQTabSwitchWidget::setAnimationDuration(int ms)
{
    m_animDuration = ms;
}

void QQTabSwitchWidget::setFriendPage(QWidget *page)
{
    // 先移除原有页面，再添加新页面
    if (m_contentStack->count() > 0)
        m_contentStack->removeWidget(m_contentStack->widget(0));
    m_contentStack->insertWidget(0, page);
}

void QQTabSwitchWidget::setGroupPage(QWidget *page)
{
    if (m_contentStack->count() > 1)
        m_contentStack->removeWidget(m_contentStack->widget(1));
    m_contentStack->insertWidget(1, page);
}

void QQTabSwitchWidget::initUI()
{
    // 主布局：垂直布局（选项卡 + 内容区）
    auto *mainLayout = new QVBoxLayout(this);
    mainLayout->setContentsMargins(16, 16, 16, 16);
    mainLayout->setSpacing(16);

    // 1. 分段选项卡容器
    auto *tabContainer = new QWidget(this);
    auto *tabLayout = new QHBoxLayout(tabContainer);
    tabLayout->setContentsMargins(0, 0, 0, 0);
    tabLayout->setSpacing(0);
    tabContainer->setFixedHeight(36); // 固定高度，匹配QQ样式

    // 好友按钮
    m_friendBtn = new QPushButton(m_friendText, tabContainer);
    m_friendBtn->setObjectName("friendBtn");
    m_friendBtn->setCheckable(true);
    m_friendBtn->setChecked(true);

    // 群聊按钮
    m_groupBtn = new QPushButton(m_groupText, tabContainer);
    m_groupBtn->setObjectName("groupBtn");
    m_groupBtn->setCheckable(true);

    // 添加按钮到选项卡布局
    tabLayout->addWidget(m_friendBtn);
    tabLayout->addWidget(m_groupBtn);

    // 2. 内容切换容器
    m_contentStack = new QStackedWidget(this);
    m_contentStack->setObjectName("contentStack");

    // 添加到主布局
    mainLayout->addWidget(tabContainer);
    mainLayout->addWidget(m_contentStack);

    // 按钮组：实现互斥选中
    m_btnGroup = new QButtonGroup(this);
    m_btnGroup->addButton(m_friendBtn, 0);
    m_btnGroup->addButton(m_groupBtn, 1);
    m_btnGroup->setExclusive(true);
}

void QQTabSwitchWidget::initStyle()
{
    this->setStyleSheet(R"(
        /* 外层容器 */
        QWidget {
            background-color: #FFFFFF;
        }

        /* 分段选项卡容器（灰色背景槽） */
        QWidget#tabContainer {
            background-color: #E5E7EB;
            border-radius: 8px;
        }

        /* 按钮通用样式 */
        QPushButton#friendBtn, QPushButton#groupBtn {
            border: none;
            border-radius: 6px;
            background-color: transparent;
            color: #6B7280;
            font-size: 14px;
            font-weight: 500;
            min-height: 32px;
            min-width: 80px;
        }

        /* 选中状态：白色背景 + 蓝色文字（匹配QQ） */
        QPushButton#friendBtn:checked, QPushButton#groupBtn:checked {
            background-color: #FFFFFF;
            color: #1677FF;
            font-weight: 600;
        }

        /* 悬停效果（未选中时） */
        QPushButton#friendBtn:hover:not(:checked),
        QPushButton#groupBtn:hover:not(:checked) {
            background-color: #F3F4F6;
        }

        /* 内容容器 */
        QStackedWidget#contentStack {
            background-color: #F9FAFB;
            border: none;
        }
    )");
}

void QQTabSwitchWidget::initConnections()
{
    // 使用 static_cast 明确信号类型
    connect(m_btnGroup,
            static_cast<void(QButtonGroup::*)(QAbstractButton*)>(&QButtonGroup::buttonClicked),
            this,
            [this](QAbstractButton *btn) {
                int idx = m_btnGroup->id(btn);
                setCurrentIndex(idx);

                if (idx == 0) emit friendTabClicked();
                else emit groupTabClicked();
            });
}
