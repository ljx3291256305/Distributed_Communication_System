#include "distServiceImpl.h"
#include "TcpConnect.h"
#include "UserManager.h"
::grpc::Status distServiceImpl::do_test(::grpc::ServerContext* context, const::message::testReq* request, ::message::testResp* response)
{
    response->set_ack("hello,I'm Status Server\n");
	return ::grpc::Status::OK;
}

::grpc::Status distServiceImpl::transmitInfo(::grpc::ServerContext* context, const::message::transmitInfoReq* request, ::message::transmitInfoResp* response)
{
    
    std::string id = request->recvid();
    auto userPtr = UserManager::getInstance()->getUserTcpPtr(id);
    if (userPtr == nullptr) {
        response->set_err(1);
        response->set_errmsg("No Find TcpPtr\n");
        return ::grpc::Status::OK;
    }
    Json::Value Tdata;
    Tdata["FROM"] = request->sendid();
    Tdata["TAG"] = id;
    Tdata["INFO"] = request->info();
    Tdata["ERR"] = 0;

    boost::asio::post(userPtr->get_context(), [userPtr, Tdata]() {
        userPtr->Send_Msg(SERV_MOD_FRIND, FR_CHAT_Friend_SEND, Tdata);
        });
    response->set_err(0);
    std::cout << "[ distServiceImpl Notify ]: " << __FUNCTION__ << "trans OK" << std::endl;
    return ::grpc::Status::OK;
}

