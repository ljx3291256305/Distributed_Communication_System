#include "myscanlineedit.h"
#include <QLineEdit>
#include <QDebug>
MyScanLineEdit::MyScanLineEdit(QWidget *parent) : QLineEdit(parent)
{

}


void MyScanLineEdit::focusInEvent(QFocusEvent *event)
{
    emit GetFocus();
    //qDebug()<<"获得聚焦";
    QLineEdit::focusInEvent(event);
}
