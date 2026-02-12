#include "ServiceCore.h"

ServiceCore::ServiceCore()
{
}

void ServiceCore::do_work(myuint Sig, std::shared_ptr<PDU> Msg, std::shared_ptr<TcpConnect> UserPtr)
{
    if (!this->WorkHandler.count(Sig)) {
        std::cout << "< ServiceCore Notify > No This Function" << std::endl;
        return;
    }
    WorkHandler[Sig](Msg, UserPtr);
}



void ServiceCore::RegisterWork(myuint Sig, std::function<void(std::shared_ptr<PDU>, std::shared_ptr<TcpConnect>)> Handler)
{
	WorkHandler[Sig] = Handler;
}


