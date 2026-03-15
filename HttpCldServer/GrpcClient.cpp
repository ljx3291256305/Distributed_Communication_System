#include "GrpcClient.h"
#include "ExIO_ConfMgr.h"
GrpcClient::GrpcClient()
{
	pool = std::make_shared<GrpcStubConPool>();
	pool->Pool_Start(ExIO_ConfMgr::getInstance()->get_dist_serverConf()["ip"].asString()
		, ExIO_ConfMgr::getInstance()->get_dist_serverConf()["port"].asString());
	
}

message::testResp GrpcClient::do_test(const message::testReq& info)
{
	grpc::ClientContext context;
	message::testResp resp;
	auto stub = pool->get_Stub();
	if (stub == nullptr) {
		std::cout << "< GrpcClient Error > Failed To Get Stub From Pool" << std::endl;
		return resp;
	}
	grpc::Status status = stub->do_test(&context, info, &resp);
	if (!status.ok()) {
		std::cout << "< GrpcClient Error > RPC Failed: " << "public chack your opposeServer " << std::endl;
	}
	pool->ret_Stub(stub);
	return resp;

}
