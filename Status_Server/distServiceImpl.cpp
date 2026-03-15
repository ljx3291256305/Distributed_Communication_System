#include "distServiceImpl.h"
#include "GrpcClientMgr.h"
::grpc::Status distServiceImpl::do_test(::grpc::ServerContext* context, const::message::testReq* request, ::message::testResp* response)
{
    response->set_ack("hello,I'm Status Server\n");
	return ::grpc::Status::OK;
}

::grpc::Status distServiceImpl::transmitInfo(::grpc::ServerContext* context, const::message::transmitInfoReq* request, ::message::transmitInfoResp* response)
{
	std::string opposite_addr = request->op_adr();
	std::shared_future<std::shared_ptr<GrpcClient>> net=GrpcClientMgr::getInstance()->get_client(opposite_addr);
	std::shared_ptr<GrpcClient> client = net.get();
	
	if (!client->isUseful()) {
		response->set_err(1);
		response->set_errmsg("opposite node-->["+opposite_addr+"] don't work!");
		return ::grpc::Status::OK;
	}
	message::transmitInfoResp transResp =  client->transmitInfo(*request);
	response->set_err(transResp.err());
	response->set_errmsg(transResp.errmsg());
	std::cout << "[ distServiceImpl Notify ] :" << __FUNCTION__ << "trans OK" << std::endl;
	return ::grpc::Status::OK;

}
