#ifndef CSEARCHSERVICE_H
#define CSEARCHSERVICE_H

#include <QObject>
#include <memory>
#include "protocol.h"
#include <QList>
#include <QMap>
#include <QPair>
#include <QJsonArray>
#include <QJsonDocument>
#include <QJsonObject>
#include "WorkServe/servicecore.h"
class CSearchService : public ServiceCore
{
    Q_OBJECT
public:
    void SearchWork();
public:
    explicit CSearchService(QObject *parent = nullptr);

    void RecvOnlineFindRespond(std::shared_ptr<PDU> recvBag);

    void RecvAllNetScanRespond(std::shared_ptr<PDU> recvBag);

    void RecvFriendInformRespond(std::shared_ptr<PDU> recvBag);

    void RecvFriendListRespond(std::shared_ptr<PDU> recvBag);


signals:
    void EmitOnlineFindResult(QJsonArray Result);

    void EmitAllNetScanAll(QJsonArray Result);

    void EmitFriendInformList(QJsonArray InfoList);

    void EmitFriendList(QJsonArray);
};

#endif // CSEARCHSERVICE_H
