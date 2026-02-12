#pragma once
#include "ServiceCore.h"
#include "protocol.h"
#include "Global.h"
#include "AsioIoServicePool.h"

class TcpConnect;

class DeviceService :public ServiceCore
{
public:
	explicit DeviceService();

	void dev_work();

	void deal_dev_reg_req(std::shared_ptr<PDU>msg, std::shared_ptr<TcpConnect> tcpUser);

	void deal_dev_list_pull_req(std::shared_ptr<PDU>msg, std::shared_ptr<TcpConnect> tcpUser);

	void deal_dev_list_cond_req(std::shared_ptr<PDU>msg, std::shared_ptr<TcpConnect> tcpUser);

	void deal_dev_del_req(std::shared_ptr<PDU>msg, std::shared_ptr<TcpConnect> tcpUser);

	void deal_equip_detail_req(std::shared_ptr<PDU>msg, std::shared_ptr<TcpConnect> tcpUser);

	void deal_equip_add_req(std::shared_ptr<PDU>msg, std::shared_ptr<TcpConnect> tcpUser);

	void deal_dev_change_pwd_req(std::shared_ptr<PDU>msg, std::shared_ptr<TcpConnect> tcpUser);

	void deal_dev_up_status_req(std::shared_ptr<PDU>msg, std::shared_ptr<TcpConnect> tcpUser);

	void deal_dev_uo_sub_status_req(std::shared_ptr<PDU>msg, std::shared_ptr<TcpConnect> tcpUser);

	void deal_dev_up_to_cloud_req(std::shared_ptr<PDU>msg, std::shared_ptr<TcpConnect> tcpUser);

	void deal_dev_store_info_req(std::shared_ptr<PDU>msg, std::shared_ptr<TcpConnect> tcpUser);
private:
	std::shared_ptr<AsioIoServicePool>pool;
};

