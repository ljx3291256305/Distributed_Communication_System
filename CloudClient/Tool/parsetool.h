#ifndef PARSETOOL_H
#define PARSETOOL_H
#include "Global/Global.h"
#include "protocol.h"

class ParseTool
{
public:
    ParseTool();
    static bool ParsePDU(std::shared_ptr<PDU>pdu,QJsonObject & Ret);
    static bool ParseMqTopic(QString lis,QPair<QString,QString>& Ret);
};

#endif // PARSETOOL_H
