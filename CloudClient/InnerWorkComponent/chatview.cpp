#include "chatview.h"
#include "ui_chatview.h"
#include <QScrollBar>
#include <QEvent>
ChatView::ChatView(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::ChatView),
    isAppended(false)
{
    ui->setupUi(this);
    QVBoxLayout *pMainLayout=new QVBoxLayout();
    this->setLayout(pMainLayout);
    pMainLayout->setMargin(0);

    m_scroll=new QScrollArea();
    m_scroll->setObjectName("chat_area");
    pMainLayout->addWidget(m_scroll);

    QWidget * w=new QWidget(this);
    w->setObjectName("Chat_bg");
    w->setAutoFillBackground(true);

    QVBoxLayout *pHLayout_1=new QVBoxLayout();
    pHLayout_1->addWidget(new QWidget(),100000);
    w->setLayout(pHLayout_1);
    m_scroll->setWidget(w);
    m_scroll->setVerticalScrollBarPolicy(Qt::ScrollBarAlwaysOff);
    QScrollBar *pVScrollBar=m_scroll->verticalScrollBar();
    connect(pVScrollBar,&QScrollBar::rangeChanged,
            this,&ChatView::onVScrollBarMoved);

    QHBoxLayout * pHLayout_2=new QHBoxLayout();
    pHLayout_2->addWidget(pVScrollBar,0,Qt::AlignRight);
    pHLayout_2->setMargin(0);
    m_scroll->setLayout(pHLayout_2);
    pVScrollBar->setHidden(true);


    m_scroll->setWidgetResizable(true);
    m_scroll->installEventFilter(this);
    initSytleSheet();

}

ChatView::~ChatView()
{
    delete ui;
}

void ChatView::appendChatItem(QWidget *item)
{
    QVBoxLayout *vl=qobject_cast<QVBoxLayout*>(m_scroll->widget()->layout());
    vl->insertWidget(vl->count()-1,item);
}

void ChatView::prependChatItem(QWidget *item)
{
    QVBoxLayout *vl=qobject_cast<QVBoxLayout*>(m_scroll->widget()->layout());
    vl->insertWidget(0,item);
}

void ChatView::insertChatItem(QWidget *before, QWidget *item)
{

}

bool ChatView::eventFilter(QObject *o, QEvent *e)
{
    if(e->type()==QEvent::Enter&&o==m_scroll){
        m_scroll->verticalScrollBar()
                ->setHidden(m_scroll->verticalScrollBar()->maximum()==0);
    }else if(e->type()==QEvent::Leave&&o==m_scroll){
        m_scroll->verticalScrollBar()->setHidden(true);
    }
    return QWidget::eventFilter(o,e);
}

void ChatView::paintEvent(QPaintEvent *event)
{
    QStyleOption opt;
    opt.init(this);
    QPainter p(this);
    style()->drawPrimitive(QStyle::PE_Widget,&opt,&p,this);
}

void ChatView::initSytleSheet()
{

}

void ChatView::onVScrollBarMoved()
{
    QScrollBar *pVScrollBar=m_scroll->verticalScrollBar();
    pVScrollBar->setSliderPosition(pVScrollBar->maximum());

}
