#ifndef GLASSWIDGET_H
#define GLASSWIDGET_H

#include <QWidget>
#include "cglasseffect.h"
namespace Ui {
class GlassWidget;
}

class GlassWidget : public CglasseFfect
{
    Q_OBJECT

public:
    explicit GlassWidget(QWidget *parent = nullptr);
    ~GlassWidget();
public slots:
    void setValueR(int R);
    void setValueG(int G);
    void setValueB(int B);
    void setValueA(int A);

private:
    Ui::GlassWidget *ui;
};

#endif // GLASSWIDGET_H
