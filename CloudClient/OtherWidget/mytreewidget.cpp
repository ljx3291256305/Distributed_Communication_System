#include "mytreewidget.h"
#include "ui_mytreewidget.h"
#include "someItem/frienditem.h"
#include "Core/messagedispatcher.h"
#include "WorkServe/csearchservice.h"
#include "Core/tcpclient.h"
#include "Core/selfinfomgr.h"
#include "InnerWorkComponent/chatwidget.h"
//#include "Core/innerdynamicinfo.h"
#include <QTreeWidget>
#include <QTreeWidgetItem>
#include <QLabel>
#include <QHBoxLayout>
#include <QVBoxLayout>
#include <QWidget>
#include <QStyleOption>
#include <QPainter>
#include <QPixmap>
#include <QFont>
#include <QDebug>
#include <QFile>
#include <QMenu>
#include <memory.h>
#include <QTreeWidgetItem>
#include <QWidget>
#include <QPropertyAnimation>
#include <QStyledItemDelegate>
MyTreeWidget::MyTreeWidget(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::MyTreeWidget)
{
    ui->setupUi(this);
    ui->treeWidget->setColumnCount(1);
    ui->treeWidget->setHeaderHidden(true);
    ui->treeWidget->setFrameShape(QFrame::NoFrame);
//    ui->treeWidget->setSelectionMode(QAbstractItemView::NoSelection);
    ui->treeWidget->setVerticalScrollMode(QAbstractItemView::ScrollPerPixel);
    ui->treeWidget->setIndentation(0);

}

MyTreeWidget::~MyTreeWidget()
{
    delete ui;
}

void MyTreeWidget::setCategoryItem(int num, QString label)
{
    if(FriendDivideHandler.count(num)){
        qDebug()<<"[ MyTreeWidget Notify ] setCategoryItem: ID exist,not need set.";
        return;
    }

    QTreeWidgetItem *nm=new QTreeWidgetItem(ui->treeWidget);
    FriendDivideHandler.insert(num,nm);
    nm->setText(0,label);
}

void MyTreeWidget::linkTcp()
{
    if(type==0){
        connect((CSearchService*)MessageDispatcher::GetInstance()->get_worker(SERV_MOD_SEARCH),
                &CSearchService::EmitFriendList,this,&MyTreeWidget::actFriendListRespond);
    }
}

void MyTreeWidget::setFriendItem(QString HeadPic, QString id, QString Name, int Div)
{

    QTreeWidgetItem *GetTypeItem=FriendDivideHandler[Div];
    if(GetTypeItem==nullptr){
        qDebug()<<" < FriendMassager Error > SetFriendItem: No The Relation";
        return ;
    }
    QTreeWidgetItem *item=new QTreeWidgetItem(GetTypeItem);
    FriendItem* itemWidget = new FriendItem();
    itemWidget->set_info(HeadPic,id,Name,Div);
    ui->treeWidget->setItemWidget(item,0,itemWidget);
}

void MyTreeWidget::setCategoryFile(QString file,int Type)
{
    this->type=Type;
    filePath=file;
    linkTcp();
    // 1. 打开JSON文件
        QFile fileCategory(file);
        if (!fileCategory.open(QIODevice::ReadOnly | QIODevice::Text)) {
            qDebug() << "文件打开失败：" << fileCategory.errorString();
        }

        // 2. 读取文件内容
        QByteArray jsonData = fileCategory.readAll();
        fileCategory.close();

        // 3. 解析JSON数据
        QJsonParseError parseError;
        QJsonDocument jsonDoc = QJsonDocument::fromJson(jsonData, &parseError);

        // 检查解析错误
        if (parseError.error != QJsonParseError::NoError) {
            qDebug() << "JSON解析失败：" << parseError.errorString()
                     << "位置：" << parseError.offset;
        }

        // 4. 转换为JSON对象（如果是数组则用toArray()）
        if (!jsonDoc.isObject()) {
            qDebug() << "JSON根节点不是对象（Object）";
        }
        QJsonObject jsonObj;
        jsonObj = jsonDoc.object();
        for(auto jptr=jsonObj.begin();jptr!=jsonObj.end();jptr++){
            setCategoryItem(jptr.key().toInt(),jptr.value().toString());
        }
}

void MyTreeWidget::actFriendListRespond(QJsonArray list)
{
    for(auto & fatherItem:FriendDivideHandler){
        for (int i = fatherItem->childCount() - 1; i >= 0; --i) {
            QTreeWidgetItem *childItem = fatherItem->takeChild(i); // 从父节点移除子节点
            ui->treeWidget->removeItemWidget(childItem,0);
            delete childItem; // 释放内存，避免内存泄漏
            childItem = nullptr;
        }
    }
    for(int i=0;i<list.size();i++){
        QJsonObject one=list[i].toObject();
        setFriendItem("头像",one["FID"].toString(),one["NAME"].toString(),one["RELATE"].toInt());
    }

}

void MyTreeWidget::on_treeWidget_customContextMenuRequested(const QPoint &pos)
{
    QTreeWidgetItem* item = ui->treeWidget->itemAt(pos);
    QTreeWidget *Fr=ui->treeWidget;
    QWidget * w=Fr->itemWidget(item,0);
    QMenu menu;
    if(item){
        menu.addAction("删除",[Fr,item,w](){
            QJsonObject info;
            info["FROM"]=SelfInfoMgr::GetInstance()->Get_UserId();
            info["TAG"]=qobject_cast<FriendItem*>(w)->id();
            emit TcpClient::GetInstance()->Sig_SendMsg(SERV_MOD_FRIND,FR_DEL_Friend_REQ,info);
            Fr->removeItemWidget(item,0);
            delete item;
        });
        menu.exec(Fr->mapToGlobal(pos));
    }
}

void MyTreeWidget::on_treeWidget_itemClicked(QTreeWidgetItem *item, int column)
{

}
void MyTreeWidget::on_treeWidget_itemDoubleClicked(QTreeWidgetItem *item, int column)
{
    QWidget* w = ui->treeWidget->itemWidget(item, column);
    if (!w || column >= ui->treeWidget->columnCount()){
        return;
    }
    QString id=qobject_cast<FriendItem*>(w)->id();
    QString name=qobject_cast<FriendItem*>(w)->name();
    emit sigFChatShow(id,name);
}


///////////////////////////////////////////////////////////////////////////////////////////////////////////////



// 必须的Qt头文件（信号槽 + 动画）
// 自定义树项，关联ItemWidget和动画状态
class AnimatedTreeItem : public QTreeWidgetItem
{
public:
    AnimatedTreeItem(QTreeWidgetItem *parent = nullptr)
        : QTreeWidgetItem(parent), m_isExpanded(false), m_widgetHeight(0)
    {}

    // 设置关联的ItemWidget
    void setItemWidget(QWidget *widget, int column = 0)
    {
        m_widget = widget;
        m_column = column;
        if (widget) {
            // 计算Widget的实际高度（包含布局边距）
            m_widgetHeight = widget->sizeHint().height();
            // 默认隐藏子项Widget
            widget->setFixedHeight(0);
            widget->setVisible(false);
        }
    }

    QWidget* itemWidget() const { return m_widget; }
    int widgetHeight() const { return m_widgetHeight; }

    // 展开/收缩状态
    void setExpanded(bool expanded) { m_isExpanded = expanded; }
    bool isExpanded() const { return m_isExpanded; }

    // 动画控制Widget高度
    void animateExpand(bool expand, int duration = 300)
    {
        if (!m_widget) return;

        QPropertyAnimation *animation = new QPropertyAnimation(m_widget, "fixedHeight");
        animation->setDuration(duration);
        animation->setEasingCurve(QEasingCurve::InOutQuad); // 缓动曲线，更自然

        if (expand) {
            animation->setStartValue(0);
            animation->setEndValue(m_widgetHeight);
            m_widget->setVisible(true); // 先显示，再动画高度
        } else {
            animation->setStartValue(m_widgetHeight);
            animation->setEndValue(0);
            // 动画结束后隐藏
            QObject::connect(animation, &QPropertyAnimation::finished, [=]() {
                m_widget->setVisible(false);
            });
        }

        animation->start(QAbstractAnimation::DeleteWhenStopped);
    }

private:
    bool m_isExpanded;          // 展开状态
    QWidget *m_widget = nullptr;// 关联的ItemWidget
    int m_column = 0;           // 列索引
    int m_widgetHeight;         // Widget原始高度
};

