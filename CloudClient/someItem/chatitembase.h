#ifndef CHATITEMBASE_H
#define CHATITEMBASE_H

#include <QWidget>
#include <QLabel>
#include "protocol.h"
namespace Ui {
class ChatItemBase;
}

class ChatItemBase : public QWidget
{
    Q_OBJECT

public:
    explicit ChatItemBase(ChatRole role,QWidget *parent = nullptr);

    ~ChatItemBase();

    void setUserName(const QString &UserName);

    void id(QString id);

    QString id();

    void setUserIcon(const QPixmap &icon);

    void setWidget(QWidget *w);

private:
    Ui::ChatItemBase *ui;
    ChatRole m_role;
    QLabel *m_pNameLabel;
    QLabel *m_pIconLabel;
    QWidget *m_pBubble;
private:
    QString obj_id;
};

#endif // CHATITEMBASE_H
