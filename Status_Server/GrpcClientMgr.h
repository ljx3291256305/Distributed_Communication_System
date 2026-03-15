#pragma once
#include "GrpcClient.h"
class GrpcClientMgr :public Singleton<GrpcClientMgr>
{
public:
	friend class Singleton<GrpcClientMgr>;
	GrpcClientMgr();
	~GrpcClientMgr();
private:
	std::map<std::string, std::shared_ptr<GrpcClient>> clientMap;
	Json::Value dist_clientConf;
	int stop;

public:
	std::shared_future<std::shared_ptr<GrpcClient>> get_client(std::string name) {
		if (clientMap.find(name) == clientMap.end()) {
			std::cout << "< GrpcClientMgr Error > No Client With Name: " << name << std::endl;
			return std::shared_future<std::shared_ptr<GrpcClient>>();
		}
		return std::async(std::launch::async, [this, name]() {
			std::cout << "[ GrpcClientMgr Notice ] Get Client With Name: " << name << std::endl;
			return clientMap[name];
			});
	}
	bool GrpcCliStart();

};

