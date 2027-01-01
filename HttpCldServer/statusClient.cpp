#include "statusClient.h"
#include "json/json.h"
#include "ExIO_ConfMgr.h"
ServerIp statusClient::gain_server(const std::string& uid)
{
	ClientContext context;
	userInfo guid;
	guid.set_uid(uid);
	ServerIp sip;
	auto stub = pool->get_Stub();
	Status status = stub->gain_server(&context, guid, &sip);
	if(!status.ok()){
		sip.set_err(1);
		std::cout << __FUNCTION__ << " grpc err:" << status.error_message() << std::endl;
		
	}
	pool->ret_Stub(stub);
	return sip;
}
statusClient::statusClient()
{
	pool = std::make_shared<statusGrpcStubConPool>();
	Json::Value info = ExIO_ConfMgr::getInstance()->get_dist_serverConf("default");
	std::string ip = info["ip"].asString();
	auto port = info["port"].asString();
	if(!pool->Pool_Start(ip, port))std::cout<<__FUNCTION__<<"err"<<std::endl;
	

}

statusClient::~statusClient()
{
}
