#pragma once
#include "Global.h"
#include "protocol.h"
#include "TcpConnect.h"
class ServiceCore
{
public:
	ServiceCore();

	virtual void do_work(myuint Sig, std::shared_ptr<PDU> Msg, std::shared_ptr<TcpConnect> UserPtr);

	virtual ~ServiceCore() {};

	std::map<myuint, std::function<void(std::shared_ptr<PDU>, std::shared_ptr<TcpConnect>)>> WorkHandler;

	void RegisterWork(myuint Sig, std::function<void(std::shared_ptr<PDU>, std::shared_ptr<TcpConnect>)>Handler);

private:
};

