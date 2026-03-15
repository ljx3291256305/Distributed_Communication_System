#pragma once
#include <thread>
#include <memory>
#include "protocol.h"
#include "Global.h"
#include "ServiceCore.h"
#include "AsioIoServicePool.h"
class TcpConnect;
class FileService:public ServiceCore
{
public:
	FileService();

	void file_work();

	void deal_file_pg_request(std::shared_ptr<PDU>recvPDU, std::shared_ptr<TcpConnect> tcpUser);

	void deal_file_headpic_req(std::shared_ptr<PDU>recvPDU, std::shared_ptr<TcpConnect> tcpUser);

private:
	std::vector<char> base64_decode_to_vector(const std::string& input);
	std::string bytes_to_Base64(const std::vector<char> & bs, int size);
	std::shared_ptr<AsioIoServicePool> pool;
};

