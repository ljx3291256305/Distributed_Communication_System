#include "parsetool.h"
#include <fstream>
ParseTool::ParseTool()
{

}

bool ParseTool::ParsePDU(std::shared_ptr<PDU>pdu, Json::Value & Ret)
{
    char * InfoChar=new char[100000]{'\0'};
    memcpy(InfoChar,(char*)pdu.get()+sizeof(PDU),pdu->MsgLength);
    Json::Reader reader;
	std::string InfoStr(InfoChar);
    if (reader.parse(InfoStr, Ret)) {
        delete[] InfoChar;
        InfoChar = nullptr;
        return true;
    }
    delete [] InfoChar;
    InfoChar=nullptr;
    return true;
}

bool ParseTool::get_offline_str(SERV_MOD Mod,int TYPE, Json::Value body, std::string &Ret)
{
    Json::Value info;
    info["TYPE"]=TYPE;
    info["MOD"] = Mod;
    info["MSG"]=body;
	std::string jsonData = info.toStyledString();
    Ret=jsonData;
    return true;
}

bool ParseTool::ParseOfflineStr(std::string str,SERV_MOD & mod, int & TYPE, Json::Value&body)
{
	Json::Reader reader;
	Json::Value md;
    if(!reader.parse(str,md)){
        return false;
	}
    mod = static_cast<SERV_MOD>(md["MOD"].asInt());
    TYPE=static_cast<int>(md["TYPE"].asInt());
    body=md["MSG"];
    return true;
}

bool ParseTool::ParseServiceConfigFile(Json::Value& Ret)
{
    std::ifstream file("ServiceConfig.json", std::ios::binary);

    std::string st;
    char c;
    while (file.get(c)) {
        st += c;
    }
    file.close();
    Json::Reader reader;
    Json::Value jv(Json::arrayValue);
    reader.parse(st, jv);
    if (!jv.isArray()) {
        return false;
    }
    Ret = jv;
    return true;
}
