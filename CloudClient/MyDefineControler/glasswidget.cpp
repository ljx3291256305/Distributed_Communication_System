#include "glasswidget.h"
#include "ui_glasswidget.h"
#include "QDebug"
#ifdef Q_OS_WIN
#include <windows.h>
#include <dwmapi.h>
//#pragma comment(lib, "dwmapi.lib") // 必须链接dwmapi库，解决链接错误
#endif
GlassWidget::GlassWidget(QWidget *parent) :
    CglasseFfect(parent),
    ui(new Ui::GlassWidget)
{
    ui->setupUi(this);
    setWindowFlags(Qt::FramelessWindowHint);
    setAttribute(Qt::WA_TranslucentBackground);
    QObject::connect(ui->horizontalSliderB, &QSlider::valueChanged, this, &GlassWidget::setValueB);
    QObject::connect(ui->horizontalSliderR, &QSlider::valueChanged, this, &GlassWidget::setValueR);
    QObject::connect(ui->horizontalSliderG, &QSlider::valueChanged, this, &GlassWidget::setValueG);
    QObject::connect(ui->horizontalSliderA, &QSlider::valueChanged, this, &GlassWidget::setValueA);

}

GlassWidget::~GlassWidget()
{
    delete ui;
}

void GlassWidget::setValueG(int G)
{
    setGlassBackgroundR(G);
    update();
    qDebug()<<"G"<<G;

}

void GlassWidget::setValueB(int B)
{
    setGlassBackgroundB(B);
    update();
    qDebug()<<"B"<<B;
}

void GlassWidget::setValueA(int A)
{
    setGlassBackgroundA(A);
    update();
    qDebug()<<"A"<<A;

}

void GlassWidget::setValueR(int R)
{

    setGlassBackgroundR(R);
    update();
    qDebug()<<"R"<<R;
}
