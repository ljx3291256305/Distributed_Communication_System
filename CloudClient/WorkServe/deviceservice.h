#ifndef DEVICESERVICE_H
#define DEVICESERVICE_H

#include <QObject>
#include "Global/Global.h"
#include "protocol.h"
#include "WorkServe/servicecore.h"
class DeviceService : public ServiceCore
{
    Q_OBJECT
public:
    void DevWork();
public:
    explicit DeviceService(QObject *parent = nullptr);

    void RecvDevRegisterAck(std::shared_ptr<PDU>Msg);

    void RecvDevPullListAck(std::shared_ptr<PDU>Msg);

    void RecvDevDelAck(std::shared_ptr<PDU>Msg);

    void RecvEquipDetailAck(std::shared_ptr<PDU>Msg);

    void RecvEquipAddAck(std::shared_ptr<PDU>Msg);

    void RecvDevChangePwdAck(std::shared_ptr<PDU>Msg);

    void RecvDevUpStatusAck(std::shared_ptr<PDU>Msg);

    void RecvDevUpSubStatusAck(std::shared_ptr<PDU>Msg);

    void RecvDevUpToCloudAck(std::shared_ptr<PDU>Msg);

    void RecvDevStoreInfoAck(std::shared_ptr<PDU>Msg);

signals:
    void Sig_Dev_Reg_Ack(QJsonObject);

    void Sig_Dev_Pull_list_Ack(QJsonArray);

    void Sig_Dev_Del_Ack(QJsonObject);

    void Sig_Equip_Detail_Ack(QJsonObject);

    void Sig_Equip_Add_Ack(QJsonObject);

    void Sig_Dev_Change_Pwd_Ack(QJsonObject);
};

#endif // DEVICESERVICE_H
