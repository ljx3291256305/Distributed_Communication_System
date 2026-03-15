#pragma once

#include <grpcpp/grpcpp.h>
#include "message.grpc.pb.h"
class distServiceImpl :public message::DistService::Service
{
public:
	distServiceImpl() = default;
	~distServiceImpl() = default;
	::grpc::Status do_test(::grpc::ServerContext* context, const ::message::testReq* request, ::message::testResp* response) override;
	::grpc::Status transmitInfo(::grpc::ServerContext* context, const ::message::transmitInfoReq* request, ::message::transmitInfoResp* response) override;
};

