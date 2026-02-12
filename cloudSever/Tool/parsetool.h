#ifndef PARSETOOL_H
#define PARSETOOL_H
#include "Global/Global.h"
#include "protocol.h"

class ParseTool
{
public:
    ParseTool();
    static bool ParsePDU(std::shared_ptr<PDU>pdu,QJsonObject & Ret);
    static bool get_offline_str(MSG_TYPE TYPE,QJsonObject body,QString & Ret);
    static bool ParseOfflineStr(QString str,MSG_TYPE & TYPE,QJsonObject & body);
};

#endif // PARSETOOL_H
