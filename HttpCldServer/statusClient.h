#pragma once
#include "Global.h"
#include "Singleton.h"
#include "message.grpc.pb.h"
#include "statusGrpcConPool.h"
#include <string>
using grpc::Channel;
using grpc::ClientContext;
using grpc::Status;
using message::ServerIp;
using message::userInfo;
using message::StatusService;
class statusClient :public Singleton<statusClient>
{
public:
	friend class Singleton<statusClient>;
	ServerIp gain_server(const std::string& uid);
	statusClient();
	~statusClient();
private:
	std::shared_ptr<statusGrpcStubConPool>pool;
};

