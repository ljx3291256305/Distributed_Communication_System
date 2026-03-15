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
#include <filesystem>
REGISTER_CLASS(FileService)
namespace fs = std::filesystem;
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
	RegisterWork(FILE_UH_REQ, [&](std::shared_ptr<PDU> Msg, std::shared_ptr<TcpConnect> tcpUser) {
		boost::asio::post(pool->GetIoService(), [=]() {
			deal_file_headpic_req(Msg, tcpUser);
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

void FileService::deal_file_headpic_req(std::shared_ptr<PDU> recvPDU, std::shared_ptr<TcpConnect> tcpUser)
{
	Json::Value MsgInfo;
	MsgInfo["ERR"] = 0;
	//解析失败，返回错误
	if (!ParseTool::ParsePDU(recvPDU, MsgInfo)) {
		MsgInfo["ERR"] = 1;
		MsgInfo["ERRMSG"] = "< FileService Error > deal_file_g_request :Parse Error";
		boost::asio::post(tcpUser->get_context(), [MsgInfo, tcpUser]() {
			tcpUser->Send_Msg(SERV_MOD_FILE, FILE_UH_ACK, MsgInfo);
			});
		return;
	}

	std::string user_dir = SUSER_DATA_TRAIL + std::string("/") + MsgInfo["TAGDIR"].asString();
	std::string file_path = user_dir +"/" + MsgInfo["FNAME"].asString();

	bool create_dir = fs::create_directories(user_dir);
	//判断文件是否存在，如果不存在且创建目录成功（目录不存在=>文件一定不存在），则返回错误
	if (!fs::exists(file_path)||create_dir) {
		MsgInfo["ERR"] = 2;
		MsgInfo["ERRMSG"] = "< FileService Error > deal_file_headpic_req: File Not Exist";
		boost::asio::post(tcpUser->get_context(), [MsgInfo, tcpUser]() {
			tcpUser->Send_Msg(SERV_MOD_FILE, FILE_UH_ACK, MsgInfo);
			});
		return;
	}
	std::ifstream file(file_path, std::ios::in | std::ios::binary);
	//文件打开失败，返回错误
	if (!file.is_open()) {
		MsgInfo["ERR"] = 1;
		std::cout << "< FileService Error > deal_file_headpic_req: File Error\n";
		boost::asio::post(tcpUser->get_context(), [MsgInfo, tcpUser]() {
			tcpUser->Send_Msg(SERV_MOD_FILE, FILE_UH_ACK, MsgInfo);
			});
		return;
	}
	
	int pg = MsgInfo["PG"].asInt();
	file.seekg(pg, std::ios::beg);
	std::vector<char>ByteStr(FILE_BLOCK);
	file.read(ByteStr.data(), FILE_BLOCK);
	std::streamsize readBytes = file.gcount();
	MsgInfo["CONTANT"] = bytes_to_Base64(ByteStr, readBytes);
	if (readBytes < FILE_BLOCK) {
		MsgInfo["OK"] = 1;
	}
	MsgInfo["SIZE"] = (int)readBytes;
	boost::asio::post(tcpUser->get_context(), [MsgInfo, tcpUser]() {
		tcpUser->Send_Msg(SERV_MOD_FILE, FILE_UH_ACK, MsgInfo);
		});
	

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

std::string FileService::bytes_to_Base64(const std::vector<char>& bs, int size)
{
	// 1. 严格的参数校验（核心：防止size超出vector实际长度）
	if (size < 0) {
		throw std::invalid_argument("bytes_to_Base64: 输入长度不能为负数");
	}
	if (static_cast<size_t>(size) > bs.size()) {
		throw std::invalid_argument("bytes_to_Base64: 输入长度超过vector实际存储的字节数");
	}
	if (size == 0) {
		return ""; // 空数据直接返回空字符串
	}

	// 2. 计算Base64编码后的输出长度（Boost.Beast工具函数）
	std::size_t encode_len = boost::beast::detail::base64::encoded_size(size);

	// 3. 初始化输出缓冲区（按编码长度分配，避免内存越界）
	std::vector<char> output(encode_len);

	// 4. 执行Base64编码（vector的data()返回连续内存的指针，可直接传入）
	auto written = boost::beast::detail::base64::encode(
		output.data(),  // 输出缓冲区指针
		bs.data(),      // 输入字节流指针（vector<char>的首地址）
		size            // 要编码的字节长度
	);

	// 5. 构造最终的Base64字符串（指定长度，避免终止符问题）
	return std::string(output.data(), written);
}
