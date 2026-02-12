#include "FileService.h"
#include "searchservice.h"
#include "dbcontroler.h"
#include "deallogicobj.h"
#include "parsetool.h"
#include "redismgr.h"
#include <iostream>
#include <fstream>
#include <boost/beast/core/detail/base64.hpp>
#include <vector>
#include <string>
#include "SeviceFactory.h"
REGISTER_CLASS(FileService)
FileService::FileService()
{
	pool = std::make_shared<AsioIoServicePool>(1);
	file_work();
}
void FileService::file_work()
{
	RegisterWork(FILE_PG_REQUEST, [&](std::shared_ptr<PDU> Msg, std::shared_ptr<TcpConnect> tcpUser) {
		boost::asio::post(pool->GetIoService(), [=]() {
			deal_file_pg_request(Msg, tcpUser);
			});
		});
}
void FileService::deal_file_pg_request(std::shared_ptr<PDU>recvPDU, std::shared_ptr<TcpConnect> tcpUser)
{
	Json::Value MsgInfo;
	MsgInfo["ERR"] = 0;
	if (!ParseTool::ParsePDU(recvPDU, MsgInfo)) {
		MsgInfo.removeMember("CONTANT");
		MsgInfo["ERR"] = 1;
		MsgInfo["ERRMSG"] = "< FileService Error > deal_file_g_request :Parse Error";
		boost::asio::post(tcpUser->get_context(), [MsgInfo, tcpUser]() {
			tcpUser->Send_Msg(SERV_MOD_FILE,FILE_PG_ACK, MsgInfo);
			});
		return;
	}
	std::string file_path = MsgInfo["TAGDIR"].asString() + "/" + MsgInfo["FILE"].asString();
	std::ofstream file(file_path, std::ios::app| std::ios::binary);
	if (!file.is_open())
	{
		MsgInfo.removeMember("CONTANT");
		MsgInfo["ERR"] = 1;
		MsgInfo["ERRMSG"] = "< FileService Error > deal_file_g_request :File Open Error";
		boost::asio::post(tcpUser->get_context(), [MsgInfo, tcpUser]() {
			tcpUser->Send_Msg(SERV_MOD_FILE,FILE_PG_ACK, MsgInfo);
			});
		file.close();
		return;
	}
	if (MsgInfo["CONTANT"].isNull()) {
		file.seekp(0, std::ios::end);
		int nowPG = static_cast<int>(file.tellp());
		MsgInfo["PG"] = nowPG;
		if (nowPG >= MsgInfo["SIZE"].asInt()) {
			MsgInfo["OK"] = 1;
		}
		boost::asio::post(tcpUser->get_context(), [MsgInfo, tcpUser]() {
			tcpUser->Send_Msg(SERV_MOD_FILE,FILE_PG_ACK, MsgInfo);
			});
		file.close();
		return;
	}
	file.seekp(0, std::ios::end);
	std::string info = MsgInfo["CONTANT"].asString();
	std::vector<char> fromBase64 = base64_decode_to_vector(info);
	MsgInfo.removeMember("CONTANT");
	file.write(fromBase64.data(), fromBase64.size());
	file.flush();
	int nowPG = static_cast<int>(file.tellp());
	MsgInfo["PG"] = nowPG;
	if(nowPG>= MsgInfo["SIZE"].asInt()){
		MsgInfo["OK"] = 1;
	}
	boost::asio::post(tcpUser->get_context(), [MsgInfo, tcpUser]() {
		tcpUser->Send_Msg(SERV_MOD_FILE,FILE_PG_ACK, MsgInfo);
		});
	file.close();
}

std::vector<char> FileService::base64_decode_to_vector(const std::string& input)
{
	using namespace boost::beast::detail;

	// 预分配足够的空间
	std::vector<char> output(base64::decoded_size(input.size()));

	// 解码
	auto result = base64::decode(output.data(), input.data(), input.size());

	// result.first 是实际写入的字节数
	output.resize(result.first);

	return output;
}