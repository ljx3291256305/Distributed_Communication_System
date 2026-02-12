#ifndef TEXTBUBBLE_H
#define TEXTBUBBLE_H
#include <QTextEdit>
#include <QHBoxLayout>
#include "protocol.h"
#include "bubbleframe.h"
class TextBubble:public BubbleFrame
{
public:
    TextBubble(ChatRole role,const QString &text,QWidget *parent=nullptr);

protected:
    bool eventFilter(QObject *o,QEvent *e)override;
private:
    void adjustTextHeight();
    void setPlainText(const QString &text);

    void initStyleSheet();
private:
    QTextEdit *m_pTextEdit;
};

#endif // TEXTBUBBLE_H
