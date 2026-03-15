#include "distServiceImpl.h"

::grpc::Status distServiceImpl::do_test(::grpc::ServerContext* context, const::message::testReq* request, ::message::testResp* response)
{
    response->set_ack("hello,I'm Status Server\n");
	return ::grpc::Status::OK;
}
