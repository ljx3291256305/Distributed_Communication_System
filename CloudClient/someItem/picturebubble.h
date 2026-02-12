#ifndef PICTUREBUBBLE_H
#define PICTUREBUBBLE_H
#include "bubbleframe.h"

class PictureBubble:public  BubbleFrame
{
public:
    PictureBubble(ChatRole role, const QPixmap &picture,QWidget *parent);
};

#endif // PICTUREBUBBLE_H
