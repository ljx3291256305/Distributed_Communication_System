#include "filewidget.h"
#include "ui_filewidget.h"
#include <QFileDialog>
#include <QDebug>
#include "protocol.h"
#include "Global/Global.h"
#include "Core/tcpclient.h"
#include <fstream>
#include<Core/selfinfomgr.h>
#include <Core/filemgr.h>
#include <QMetaObject>
FileWidget::FileWidget(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::FileWidget)
{
    ui->setupUi(this);
}

FileWidget::~FileWidget()
{
    delete ui;
}

void FileWidget::on_file_choose_btn_clicked()
{
    QString file_path = QFileDialog::getOpenFileName(
            this,
            "请选择一个文件",
            QDir::homePath(),
            "所有文件 (*.*)"
        );

    if(file_path.isEmpty()){
       qDebug()<<"< FileWidget Error > on_file_choose_btn_clicked: File Choose Error";
       return;
    }
    ui->flie_line->setText(file_path);

}

void FileWidget::on_trainsmit_btn_clicked()
{
    QFileInfo info(ui->flie_line->text());
    QJsonObject body;
    if(!info.isFile()){
        qDebug()<<"< FileWidget Error > on_trainsmit_btn_clicked: Not The File";
        return;
    }
    std::ifstream file(ui->flie_line->text().toStdString(),std::ios::in|std::ios::binary);
    file.seekg(0,std::ios::end);
    body["SIZE"]=static_cast<int>(file.tellg());
    body["FILE"]=info.fileName();
    body["DIR"]=info.dir().path();
    body["TAGDIR"]=".";
    body["OK"]=0;
    file.close();
    emit TcpClient::GetInstance()->Sig_SendMsg(SERV_MOD_FILE,FILE_PG_REQUEST,body);

}

void FileWidget::on_pushButton_clicked()
{
    QMetaObject::invokeMethod(fileMgr::GetInstance().get(),"pullFriHeadPic"
                              ,Qt::QueuedConnection,Q_ARG(QString, "1112"));
}
