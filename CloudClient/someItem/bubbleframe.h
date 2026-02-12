#ifndef BUBBLEFRAME_H
#define BUBBLEFRAME_H

#include <QObject>
#include <QWidget>
#include <QFrame>
#include "protocol.h"
#include <QHBoxLayout>
class BubbleFrame : public QFrame
{
    Q_OBJECT
public:
    explicit BubbleFrame(ChatRole role,QWidget *parent = nullptr);

    void setMargin(int margin);
        //inline int margin(){return margin;}
    void setWidget(QWidget *w);
protected:
    void paintEvent(QPaintEvent *e);
private:
    QHBoxLayout *m_pHLayout;
    ChatRole m_role;
    int  m_margin;

signals:

};

#endif // BUBBLEFRAME_H
