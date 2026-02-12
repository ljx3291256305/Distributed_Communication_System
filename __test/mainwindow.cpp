#include "mainwindow.h"
#include "ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    QUrl url(QString("http://127.0.0.1:8080"));
    QNetworkRequest req(url);
    req.setHeader(QNetworkRequest::ContentTypeHeader, "text/plain; charset=utf-8");
    QNetworkReply*rep=QtMsg.post(req,QString("你好世界").toUtf8());

    connect(rep,&QNetworkReply::finished,[rep](){
        qDebug()<<QString(rep->readAll());
        rep->deleteLater();
    });
}

MainWindow::~MainWindow()
{
    delete ui;
}


void MainWindow::on_pushButton_clicked()
{
    static int x=0;
    x++;
    emit mkdata(x);
}
