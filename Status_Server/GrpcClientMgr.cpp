#include "GrpcClientMgr.h"
#include "ExIO_ConfMgr.h"
GrpcClientMgr::GrpcClientMgr()
{
	dist_clientConf = ExIO_ConfMgr::getInstance()->get_dist_client_Conf();
	stop = 1;

}

GrpcClientMgr::~GrpcClientMgr()
{
}

bool GrpcClientMgr::GrpcCliStart()
{
	if (stop == 0){
		std::cout << "GrpcClientMgr is already running." << std::endl;
		return false;
	}
	for (auto& item : dist_clientConf.getMemberNames()) {
		std::string ip = dist_clientConf[item]["ip"].asString();
		std::string port = dist_clientConf[item]["port"].asString();
		std::string addr = ip + ":" + port;
		std::shared_ptr<GrpcClient> client = std::make_shared<GrpcClient>(ip, port);
		clientMap.insert({ addr,client });
	}
	stop = 0;
	return true;
}
