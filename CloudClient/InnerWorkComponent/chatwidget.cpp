#include "chatwidget.h"
#include "ui_chatwidget.h"
#include "someItem/chatitembase.h"
#include "someItem/textbubble.h"
#include "Core/tcpclient.h"
#include "Core/selfinfomgr.h"
#include "protocol.h"
ChatWidget::ChatWidget(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::ChatWidget)
{
    ui->setupUi(this);
}

ChatWidget::~ChatWidget()
{
    delete ui;
}

QString ChatWidget::id()
{
    return tag_id;
}

void ChatWidget::id(QString id)
{
    tag_id=id;
}

void ChatWidget::set_head(QString uid,QString name)
{
    id(uid);
    ui->ChatTop->set_info(id(),name);
}

void ChatWidget::set_friend_info(QString id, QString name, QString text)
{
    ChatItemBase *pChatItem = new ChatItemBase(ChatRole::Other);
    pChatItem->setUserName(name);
    pChatItem->id(id);
    pChatItem->setUserIcon(QPixmap(""));

    QWidget *pBubble=new TextBubble(ChatRole::Other,text);
    pChatItem->setWidget(pBubble);
    ui->ChatMid->appendChatItem(pChatItem);
}

void ChatWidget::on_ChatSendBtn_clicked()
{
    QString text=ui->ChatEdit->toPlainText();
    ChatItemBase *pChatItem = new ChatItemBase(ChatRole::Self);

    pChatItem->setUserName(SelfInfoMgr::GetInstance()->Get_SelfName());
    pChatItem->id(SelfInfoMgr::GetInstance()->Get_UserId());
    pChatItem->setUserIcon(QPixmap(""));

    QWidget *pBubble=new TextBubble(ChatRole::Self,text);
    pChatItem->setWidget(pBubble);
    ui->ChatMid->appendChatItem(pChatItem);

    QJsonObject Sd;

    Sd["FROMNAME"]=SelfInfoMgr::GetInstance()->Get_SelfName();

    Sd["FROM"]=SelfInfoMgr::GetInstance()->Get_UserId();

    Sd["TAG"]=id();

    Sd["INFO"]=text;

    emit TcpClient::GetInstance()->Sig_SendMsg(SERV_MOD_FRIND,FR_CHAT_Friend_SEND,Sd);
}
