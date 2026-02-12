#include "TcpConnect.h"
#include "deallogicobj.h"
#include "statusserver.h"
TcpConnect::TcpConnect(boost::asio::io_context& ioc)
	:ioc(ioc), CoreCli(ioc), wait_time(ioc)
{
	
}

tcp::socket& TcpConnect::get_socket()
{
	// TODO: 在此处插入 return 语句
	return CoreCli;
} 

void TcpConnect::__Start()
{
	Read_Msg();
	connect_to_status();
	wait_time.expires_after(std::chrono::seconds(3));
	wait_time.async_wait([this ,self=shared_from_this()](const boost::system::error_code& ec) {
		if (ec) {
			std::cout << "< TcpConnect Error > Timer Error:" << std::endl;
			return;
		}
		std::cout << "[ TcpConnect Notify ] Note justify" << std::endl;
		disconnect_to_status();
		});
}

boost::asio::io_context& TcpConnect::get_context()
{
	// TODO: 在此处插入 return 语句
	return ioc;
}

void TcpConnect::Send_Msg(myuint mod,myuint TYPE,Json::Value JsonObject)
{
	std::string MsgInfo = JsonObject.toStyledString();
	auto self = shared_from_this();
	std::shared_ptr<PDU> SMsg = std::shared_ptr<PDU>(get_PDU(MsgInfo.length()));
	SMsg->serv_mod = mod;
	SMsg->MessageType = TYPE;
	std::memcpy((char*)SMsg.get() + sizeof(PDU), MsgInfo.c_str(), MsgInfo.length());
	std::lock_guard<std::mutex> lock(QuMux);
	size_t Size = InfQueue.size();
	InfQueue.push(SMsg);
	if (Size != 0) {
		return;
	}
	std::shared_ptr<PDU> NSMsg=InfQueue.front();
	
	boost::asio::async_write(CoreCli, boost::asio::buffer(NSMsg.get(), NSMsg->PDULength), 
		std::bind(&TcpConnect::HandlerSend, this, self, std::placeholders::_1, std::placeholders::_2));
}

void TcpConnect::Read_Msg()
{
	auto self = shared_from_this();
	head = std::shared_ptr<PDU>(get_PDU(0), free);
	boost::asio::async_read(CoreCli,boost::asio::buffer(head.get(), sizeof(PDU)),
		std::bind(&TcpConnect::HandlerRead, this, self, std::placeholders::_1, std::placeholders::_2));
}

void TcpConnect::HandlerSend(std::shared_ptr<TcpConnect> self, boost::system::error_code err, std::size_t sz)
{
	std::unique_lock<std::mutex>lock(QuMux);
	if (err) {
		disconnect_to_status();
		std::cout << "< TcpConnect Error > Send Emerge Error" << err.what() << std::endl;
		return;
	}
	InfQueue.pop();
	if (InfQueue.size() == 0) {
		std::cout << "[ TcpConnect Notice ] InfoQueue Has Empty, All Inf Has Been Send" << std::endl;
		return;
	}
	std::shared_ptr<PDU> SMsg = InfQueue.front();
	boost::asio::async_write(CoreCli, boost::asio::buffer(SMsg.get(), SMsg->PDULength),
		std::bind(&TcpConnect::HandlerSend, this, self, std::placeholders::_1, std::placeholders::_2));

}

void TcpConnect::HandlerRead(std::shared_ptr<TcpConnect> self, boost::system::error_code err, std::size_t sz)
{
	if (err) {
		disconnect_to_status();
		std::cout << "< TcpConnect Error > Read Emerge Error: " << err.what() << std::endl;
		return;
	}
	
	Msg = std::shared_ptr<PDU>(get_PDU(head->MsgLength), free);
	std::memcpy(Msg.get(), (char*)head.get(), sizeof(PDU));
	
	boost::asio::async_read(CoreCli, boost::asio::buffer((char*)Msg.get()+sizeof(PDU), head->MsgLength),
		std::bind(&TcpConnect::HandlerRead_body,this,self,std::placeholders::_1,std::placeholders::_2));

}

void TcpConnect::HandlerRead_body(std::shared_ptr<TcpConnect> self, boost::system::error_code err, std::size_t sz)
{

	if (err) {
		disconnect_to_status();
		std::cout << "< TcpConnect Error > Body Data Read ERROR: " << err.what()<<std::endl;
		return;
	}
	char info[500000] = { '\0' };
	std::memcpy(info, (char*)Msg.get() + sizeof(PDU), Msg->MsgLength);
	std::cout << "[ TcpConnect Notify ] Read Info:" << "mod: "<<Msg->serv_mod <<"\n" << std::string(info) << std::endl;
	std::shared_ptr<ServiceCore> worker=DealLogicObj::getInstance().get_worker(Msg->serv_mod);
	if (worker == nullptr) {
		std::cout << "[ TcpConnect Notify ] HandlerRead_body:No That Worker" << std::endl;
		Read_Msg();
		return;
	}
	worker->do_work(Msg->MessageType, Msg, self);
	Read_Msg();
}

void TcpConnect::connect_to_status()
{
	StatusServer::getInstance()->set_sig_conn(shared_from_this());
}

void TcpConnect::justify_ok(std::string id)
{
	wait_time.cancel();
	StatusServer::getInstance()->set_userId_conn(id, shared_from_this());
}

void TcpConnect::disconnect_to_status()
{
	std::unique_lock<std::mutex>lock(ScMux);
	if (CoreCli.is_open()) {
		CoreCli.close();
	}
	
	StatusServer::getInstance()->remove_sig_conn(shared_from_this());
	StatusServer::getInstance()->remove_userId_conn(shared_from_this());
}
