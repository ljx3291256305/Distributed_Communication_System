#ifndef PARSETOOL_H
#define PARSETOOL_H
#include "Global.h"
#include "json/json.h"
#include "protocol.h"
#include <string>
class ParseTool
{
public:
    ParseTool();
    static bool ParsePDU(std::shared_ptr<PDU>pdu,Json::Value & Ret);
    static bool get_offline_str(SERV_MOD Mod,int TYPE, Json::Value body,std::string & Ret);
    static bool ParseOfflineStr(std::string str, SERV_MOD& mod,int & TYPE, Json::Value& body);
    static bool ParseServiceConfigFile(Json::Value& Ret);
};
#endif // PARSETOOL_H
