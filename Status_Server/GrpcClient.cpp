#include "GrpcClient.h"
#include "ExIO_ConfMgr.h"
GrpcClient::GrpcClient(std::string ip, std::string port)
{
	servLoc = ip + ":" + port;
	pool = std::make_shared<GrpcStubConPool>();
	pool->Pool_Start(ip,port);
	opposeStatus = 1;
	std::cout << "[ GrpcClient Notice ] GrpcClient Created With Server Address: " << ip << ":" << port << std::endl;
	timer.start(20000, [this]() {
		do_test(message::testReq());
		});
}

GrpcClient::~GrpcClient()
{
	timer.stopTimer();
}

message::testResp GrpcClient::do_test(const message::testReq& info)
{
	grpc::ClientContext context;
	message::testResp resp;
	auto stub = pool->get_Stub();
	if (stub == nullptr) {
		std::cout << "< GrpcClient Error > Server busy" << std::endl;
		return resp;
	}
	grpc::Status status = stub->do_test(&context, info, &resp);
	if (!status.ok()) {
		std::cout << "< GrpcClient Error > RPC heart beat fail: " << "Chack you TcpServer address: "<<servLoc << std::endl;
		opposeStatus = 0;
		pool->ret_Stub(stub);
		return resp;
	}
	pool->ret_Stub(stub);
	opposeStatus = 1;
	std::cout << "[ GrpcClient Notice ] RPC heart beat success: "<<"Status well" << std::endl;
	return resp;

}

message::transmitInfoResp GrpcClient::transmitInfo(const message::transmitInfoReq& info)
{
	grpc::ClientContext context;
	message::transmitInfoResp resp;
	auto stub = pool->get_Stub();
	if(stub==nullptr){
		std::cout << "< GrpcClient Error > Server busy" << std::endl;
		resp.set_err(1);
		resp.set_errmsg("Server busy");
		return resp;
	}
	grpc::Status status = stub->transmitInfo(&context, info, &resp);
	return resp;
}

bool GrpcClient::isUseful() const
{
	return opposeStatus;
}
