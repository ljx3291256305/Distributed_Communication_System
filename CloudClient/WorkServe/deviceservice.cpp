#include "deviceservice.h"
#include "Tool/parsetool.h"
#include <QDebug>
void DeviceService::DevWork()
{
    RegistWork(MSG_DEV_REG_ACK,[&](std::shared_ptr<PDU>Msg){
        RecvDevRegisterAck(Msg);
    });
    RegistWork(MSG_DEV_LIST_PULL_ACK,[&](std::shared_ptr<PDU>Msg){
        RecvDevPullListAck(Msg);
    });
    RegistWork(MSG_DEV_DEL_ACK,[&](std::shared_ptr<PDU>Msg){
        RecvDevDelAck(Msg);
    });
    RegistWork(MSG_EQUIP_DETAIL_ACK,[&](std::shared_ptr<PDU>Msg){
        RecvEquipDetailAck(Msg);
    });
    RegistWork(MSG_EQUIP_ADD_ACK,[&](std::shared_ptr<PDU>Msg){
        RecvEquipAddAck(Msg);
    });
    RegistWork(MSG_DEV_CHANGE_PWD_ACK,[&](std::shared_ptr<PDU>Msg){
        RecvDevChangePwdAck(Msg);
    });
    RegistWork(MSG_DEV_UP_STATUS_ACK,[&](std::shared_ptr<PDU>Msg){
        RecvDevUpStatusAck(Msg);
    });
    RegistWork(MSG_DEV_UP_SUB_STATUS_ACK,[&](std::shared_ptr<PDU>Msg){
        RecvDevUpSubStatusAck(Msg);
    });
    RegistWork(MSG_DEV_UP_TO_CLOUD_ACK,[&](std::shared_ptr<PDU>Msg){
        RecvDevUpToCloudAck(Msg);
    });
    RegistWork(MSG_DEV_STORE_INFO_ACK,[&](std::shared_ptr<PDU>Msg){
        RecvDevStoreInfoAck(Msg);
    });
}

DeviceService::DeviceService(QObject *parent) : ServiceCore(parent)
{
    DevWork();
}

void DeviceService::RecvDevRegisterAck(std::shared_ptr<PDU> Msg)
{
    QJsonObject info;
    if(!ParseTool::ParsePDU(Msg,info)){
        qDebug()<<"< DeviceService Error > RecvDevRegisterAck:Parse Error";
        return;
    }
    emit Sig_Dev_Reg_Ack(info);
}

void DeviceService::RecvDevPullListAck(std::shared_ptr<PDU> Msg)
{
    QJsonObject info;
    if(!ParseTool::ParsePDU(Msg,info)){
        qDebug()<<"< DeviceService Error > RecvDevPullListAck:Parse Error";
        return;
    }
    emit Sig_Dev_Pull_list_Ack(info["LIST"].toArray());

}

void DeviceService::RecvDevDelAck(std::shared_ptr<PDU> Msg)
{
    QJsonObject info;
    if(!ParseTool::ParsePDU(Msg,info)){
        qDebug()<<"< DeviceService Error > RecvDevDelAck:Parse Error";
        return;
    }
    emit Sig_Dev_Del_Ack(info);
}

void DeviceService::RecvEquipDetailAck(std::shared_ptr<PDU> Msg)
{
    QJsonObject info;
    if(!ParseTool::ParsePDU(Msg,info)){
        qDebug()<<"< DeviceService Error > RecvEquipDetailAck:Parse Error";
        return;
    }
    emit Sig_Equip_Detail_Ack(info);
}

void DeviceService::RecvEquipAddAck(std::shared_ptr<PDU> Msg)
{
    QJsonObject info;
    if(!ParseTool::ParsePDU(Msg,info)){
        qDebug()<<"< DeviceService Error > RecvEquipAddAck:Parse Error";
        return;
    }
    emit Sig_Equip_Add_Ack(info);
}

void DeviceService::RecvDevChangePwdAck(std::shared_ptr<PDU> Msg)
{
    QJsonObject info;
    if(!ParseTool::ParsePDU(Msg,info)){
        qDebug()<<"< DeviceService Error > RecvDevChangePwdAck:Parse Error";
        return;
    }
    emit Sig_Dev_Change_Pwd_Ack(info);

}

void DeviceService::RecvDevUpStatusAck(std::shared_ptr<PDU> Msg)
{
    QJsonObject info;
    if(!ParseTool::ParsePDU(Msg,info)){
        qDebug()<<"< DeviceService Error > RecvDevChangePwdAck:Parse Error";
        return;
    }
}

void DeviceService::RecvDevUpSubStatusAck(std::shared_ptr<PDU> Msg)
{
    QJsonObject info;
    if(!ParseTool::ParsePDU(Msg,info)){
        qDebug()<<"< DeviceService Error > RecvDevUpSubStatusAck : Parse Error";
        return;
    }
}

void DeviceService::RecvDevUpToCloudAck(std::shared_ptr<PDU> Msg)
{
    QJsonObject info;
    if(!ParseTool::ParsePDU(Msg,info)){
        qDebug()<<"< DeviceService Error > RecvDevUpSubStatusAck : Parse Error";
        return;
    }
}

void DeviceService::RecvDevStoreInfoAck(std::shared_ptr<PDU> Msg)
{
    QJsonObject info;
    if(!ParseTool::ParsePDU(Msg,info)){
        qDebug()<<"< DeviceService Error > RecvDevStoreInfoAck : Parse Error";
        return;
    }
}
