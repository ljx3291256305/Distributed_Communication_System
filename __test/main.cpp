#include <QApplication>
#include <QMainWindow>
#include <QTreeWidget>
#include <QTreeWidgetItem>
#include <QVBoxLayout>
#include <QWidget>
#include <QWidget>
#include <QLabel>
#include <QHBoxLayout>
#include <QPixmap>
#include <QDebug>
#include "friendmanager.h"
#include <iostream>
#include <mainwindow.h>
typedef unsigned long myuint;
typedef struct PDU
{
    myuint PDULength;
    myuint MessageType;
    myuint Status;
    char caData[128];
    char tagInfo[128];
    myuint MsgLength;
    int msgData[];
}PDU;
PDU *get_PDU(myuint length){
    // length+=128;
    myuint AllLength=sizeof(PDU)+length;
    PDU *SGdata=(PDU*)malloc(AllLength);
    memset(SGdata,0,AllLength);
    SGdata->PDULength=AllLength;
    SGdata->MsgLength=length;
    return SGdata;
}

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    GlassWidget w;
    w.show();
    return a.exec();
}

