#pragma once
#include "Global.h"
#include "protocol.h"
#include "json/json.h"
class TcpConnect:public std::enable_shared_from_this<TcpConnect>
{
public:
	TcpConnect(boost::asio::io_context & ioc);

	tcp::socket& get_socket();

	void __Start();

	boost::asio::io_context& get_context();

	void Send_Msg(myuint mod,myuint TYPE ,Json::Value JsonObject);

	void Read_Msg();

	void justify_ok(std::string id);
private:
	void HandlerSend(std::shared_ptr<TcpConnect>self, boost::system::error_code err, std::size_t sz);

	void HandlerRead(std::shared_ptr<TcpConnect>self, boost::system::error_code err, std::size_t sz);

	void HandlerRead_body(std::shared_ptr<TcpConnect>self, boost::system::error_code err, std::size_t sz);

	void connect_to_status();

	

	void disconnect_to_status();
	

private:
	std::queue<std::shared_ptr<PDU>>InfQueue;

	std::mutex QuMux;

private:
	myuint PDULength;

	std::shared_ptr<PDU>Msg;

	std::shared_ptr<PDU>head;

private:
	
	tcp::socket CoreCli;
	boost::asio::io_context & ioc;
	std::mutex ScMux;

	boost::asio::steady_timer wait_time;

};

