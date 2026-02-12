#include "DeviceService.h"
#include "TcpConnect.h"
#include "parsetool.h"
#include "dbcontroler.h"
#include "SeviceFactory.h"
REGISTER_CLASS(DeviceService)
DeviceService::DeviceService()
{
	pool = std::make_shared<AsioIoServicePool>(1);
	dev_work();
}
void DeviceService::dev_work()
{
	RegisterWork(MSG_DEV_REG_REQ, [&](std::shared_ptr<PDU> Msg, std::shared_ptr<TcpConnect> tcpUser) {
		boost::asio::post(pool->GetIoService(), [=]() {
			deal_dev_reg_req(Msg, tcpUser);
			});
		});
	RegisterWork(MSG_DEV_LIST_PULL_REQ, [&](std::shared_ptr<PDU> Msg, std::shared_ptr<TcpConnect> tcpUser) {
		boost::asio::post(pool->GetIoService(), [=]() {
			deal_dev_list_pull_req(Msg, tcpUser);
			});
		});
	RegisterWork(MSG_DEV_LIST_COND_REQ, [&](std::shared_ptr<PDU> Msg, std::shared_ptr<TcpConnect> tcpUser) {
		boost::asio::post(pool->GetIoService(), [=]() {
			deal_dev_list_cond_req(Msg, tcpUser);
			});
		});
	RegisterWork(MSG_DEV_DEL_REQ, [&](std::shared_ptr<PDU> Msg, std::shared_ptr<TcpConnect> tcpUser) {
		boost::asio::post(pool->GetIoService(), [=]() {
			deal_dev_del_req(Msg, tcpUser);
			});
		});
	RegisterWork(MSG_EQUIP_DETAIL_REQ, [&](std::shared_ptr<PDU> Msg, std::shared_ptr<TcpConnect> tcpUser) {
		boost::asio::post(pool->GetIoService(), [=]() {
			deal_equip_detail_req(Msg, tcpUser);
			});
		});
	RegisterWork(MSG_EQUIP_ADD_REQ, [&](std::shared_ptr<PDU> Msg, std::shared_ptr<TcpConnect> tcpUser) {
		boost::asio::post(pool->GetIoService(), [=]() {
			deal_equip_add_req(Msg, tcpUser);
			});
		});
	RegisterWork(MSG_DEV_CHANGE_PWD_REQ, [&](std::shared_ptr<PDU> Msg, std::shared_ptr<TcpConnect> tcpUser) {
		boost::asio::post(pool->GetIoService(), [=]() {
			deal_dev_change_pwd_req(Msg, tcpUser);
			});
		});
	RegisterWork(MSG_DEV_UP_STATUS_REQ, [&](std::shared_ptr<PDU> Msg, std::shared_ptr<TcpConnect> tcpUser) {
		boost::asio::post(pool->GetIoService(), [=]() {
			deal_dev_up_status_req(Msg, tcpUser);
			});
		});
	RegisterWork(MSG_DEV_UP_SUB_STATUS_REQ, [&](std::shared_ptr<PDU> Msg, std::shared_ptr<TcpConnect> tcpUser) {
		boost::asio::post(pool->GetIoService(), [=]() {
			deal_dev_uo_sub_status_req(Msg, tcpUser);
			});
		});
	RegisterWork(MSG_DEV_UP_TO_CLOUD_REQ, [&](std::shared_ptr<PDU> Msg, std::shared_ptr<TcpConnect> tcpUser) {
		boost::asio::post(pool->GetIoService(), [=]() {
			deal_dev_up_to_cloud_req(Msg, tcpUser);
			});
		});
	RegisterWork(MSG_DEV_STORE_INFO_REQ, [&](std::shared_ptr<PDU> Msg, std::shared_ptr<TcpConnect> tcpUser) {
		boost::asio::post(pool->GetIoService(), [=]() {
			deal_dev_store_info_req(Msg, tcpUser);
			});
		});

}

void DeviceService::deal_dev_reg_req(std::shared_ptr<PDU> msg, std::shared_ptr<TcpConnect> tcpUser)
{
	Json::Value info;
	Json::Value ret;
	if (!ParseTool::ParsePDU(msg, info)) {
		ret["ERR"] = 1;
		ret["ERRMSG"] = "Parse Err";
		boost::asio::post(tcpUser->get_context(), [ret, tcpUser]() {
			tcpUser->Send_Msg(SERV_MOD_DEV,MSG_DEV_REG_ACK, ret);
			});
		std::cout << "< DeviceService Error > deal_dev_reg_req:Parse Err";
		return;
	}
	std::string dev_id = info["DEV_ID"].asString();
	std::string dev_pwd = info["DEV_PWD"].asString();
	std::string hoster = info["HOSTER"].asString();
	if (DBControler::getInstance()->_DevIsExist(dev_id) == DBControler::DB_INFO::DB_INFO_USER_EXIST) {
		ret["ERR"] = 1;
		ret["ERRMSG"] = "ID isExist";
		boost::asio::post(tcpUser->get_context(), [ret, tcpUser]() {
			tcpUser->Send_Msg(SERV_MOD_DEV,MSG_DEV_REG_ACK, ret);
			});
		return;
	}
	if (DBControler::getInstance()->_AddDevId(dev_id, dev_pwd, hoster)!=DBControler::DB_INFO::DB_SUCCESS) {
		ret["ERR"] = 1;
		ret["ERRMSG"] = "DB Error";
		boost::asio::post(tcpUser->get_context(), [ret, tcpUser]() {
			tcpUser->Send_Msg(SERV_MOD_DEV,MSG_DEV_REG_ACK, ret);
			});
		return;
	}
	ret["ERR"] = 0;
	ret["MSG"] = "Create Success";
	boost::asio::post(tcpUser->get_context(), [ret, tcpUser]() {
		tcpUser->Send_Msg(SERV_MOD_DEV,MSG_DEV_REG_ACK, ret);
		});


}

void DeviceService::deal_dev_list_pull_req(std::shared_ptr<PDU> msg, std::shared_ptr<TcpConnect> tcpUser)
{
	Json::Value info;
	Json::Value ret;
	if (!ParseTool::ParsePDU(msg, info)) {
		ret["ERR"] = 1;
		ret["ERRMSG"] = "Parse Err";
		boost::asio::post(tcpUser->get_context(), [ret, tcpUser]() {
			tcpUser->Send_Msg(SERV_MOD_DEV,MSG_DEV_LIST_PULL_ACK, ret);
			});
		std::cout << "< DeviceService Error > deal_dev_list_pull_req:Parse Err";
		return;
	}
	std::string hoster = info["HOSTER"].asString();
	Json::Value JsonArr(Json::arrayValue);
	if (DBControler::getInstance()->_GetDevList(hoster, JsonArr) != DBControler::DB_SUCCESS) {
		ret["ERR"] = 1;
		ret["ERRMSG"] = "DB Error";
		boost::asio::post(tcpUser->get_context(), [ret, tcpUser]() {
			tcpUser->Send_Msg(SERV_MOD_DEV,MSG_DEV_LIST_PULL_ACK, ret);
			});
		std::cout << "< DeviceService Error > deal_dev_list_pull_req:DB Err";
		return;

	}
	ret["LIST"] = JsonArr;
	ret["ERR"] = 0;
	boost::asio::post(tcpUser->get_context(), [ret, tcpUser]() {
		tcpUser->Send_Msg(SERV_MOD_DEV,MSG_DEV_LIST_PULL_ACK, ret);
		});

}

void DeviceService::deal_dev_list_cond_req(std::shared_ptr<PDU> msg, std::shared_ptr<TcpConnect> tcpUser)
{
	Json::Value info;
	Json::Value ret;
	if (!ParseTool::ParsePDU(msg, info)) {
		ret["ERR"] = 1;
		ret["ERRMSG"] = "Parse Err";
		boost::asio::post(tcpUser->get_context(), [ret, tcpUser]() {
			tcpUser->Send_Msg(SERV_MOD_DEV,MSG_DEV_LIST_PULL_ACK, ret);
			});
		std::cout << "< DeviceService Error > deal_dev_list_cond_req:Parse Err";
		return;
	}
	std::string hoster = info["HOSTER"].asString();
	std::string cond = info["COND"].asString();
	Json::Value JsonArr(Json::arrayValue);
	if (DBControler::getInstance()->_GetDevListCond(hoster, JsonArr, cond) != DBControler::DB_SUCCESS) {
		ret["ERR"] = 1;
		ret["ERRMSG"] = "DB Error";
		boost::asio::post(tcpUser->get_context(), [ret, tcpUser]() {
			tcpUser->Send_Msg(SERV_MOD_DEV,MSG_DEV_LIST_PULL_ACK, ret);
			});
		std::cout << "< DeviceService Error > deal_dev_list_pull_req:DB Err";
		return;

	}
	ret["LIST"] = JsonArr;
	ret["ERR"] = 0;
	boost::asio::post(tcpUser->get_context(), [ret, tcpUser]() {
		tcpUser->Send_Msg(SERV_MOD_DEV,MSG_DEV_LIST_PULL_ACK, ret);
		});
}

void DeviceService::deal_dev_del_req(std::shared_ptr<PDU> msg, std::shared_ptr<TcpConnect> tcpUser)
{
	Json::Value info;
	Json::Value ret;
	if (!ParseTool::ParsePDU(msg, info)) {
		ret["ERR"] = 1;
		ret["ERRMSG"] = "Parse Err";
		boost::asio::post(tcpUser->get_context(), [ret, tcpUser]() {
			tcpUser->Send_Msg(SERV_MOD_DEV, MSG_DEV_DEL_ACK, ret);
			});
		std::cout << "< DeviceService Error > deal_dev_del_req:Parse Err";
		return;
	}
	std::string dev_id = info["DEV_ID"].asString();
	std::string hoster = info["HOSTER"].asString();
	if (DBControler::getInstance()->_DelDevId(dev_id, hoster) != DBControler::DB_SUCCESS) {
		ret["ERR"] = 1;
		ret["ERRMSG"] = "DB Err";
		boost::asio::post(tcpUser->get_context(), [ret, tcpUser]() {
			tcpUser->Send_Msg(SERV_MOD_DEV, MSG_DEV_DEL_ACK, ret);
			});
		std::cout << "< DeviceService Error > deal_dev_del_req:DB Err";
		return;
	}
	ret["ERR"] = 0;
	boost::asio::post(tcpUser->get_context(), [ret, tcpUser]() {
		tcpUser->Send_Msg(SERV_MOD_DEV, MSG_DEV_DEL_ACK, ret);
		});
	
}

void DeviceService::deal_equip_detail_req(std::shared_ptr<PDU> msg, std::shared_ptr<TcpConnect> tcpUser)
{
	Json::Value info;
	Json::Value ret;
	if (!ParseTool::ParsePDU(msg, info)) {
		ret["ERR"] = 1;
		ret["ERRMSG"] = "Parse Err";
		boost::asio::post(tcpUser->get_context(), [ret, tcpUser]() {
			tcpUser->Send_Msg(SERV_MOD_DEV, MSG_EQUIP_DETAIL_ACK, ret);
			});
		std::cout << "< DeviceService Error > deal_equip_detail_req:Parse Err";
		return;
	}
	std::string dev_id = info["DEV_ID"].asString();
	ret["DEV_ID"] = dev_id;
	if (DBControler::getInstance()->_GetEquipDetail(dev_id, ret) != DBControler::DB_SUCCESS) {
		ret["ERR"] = 1;
		ret["ERRMSG"] = "DB Err";
		boost::asio::post(tcpUser->get_context(), [ret, tcpUser]() {
			tcpUser->Send_Msg(SERV_MOD_DEV, MSG_EQUIP_DETAIL_ACK, ret);
			});
		std::cout << "< DeviceService Error > deal_equip_detail_req:DB Err";
		return;
	}
	ret["ERR"] = 0;
	boost::asio::post(tcpUser->get_context(), [ret, tcpUser]() {
		tcpUser->Send_Msg(SERV_MOD_DEV, MSG_EQUIP_DETAIL_ACK, ret);
		});
}

void DeviceService::deal_equip_add_req(std::shared_ptr<PDU> msg, std::shared_ptr<TcpConnect> tcpUser)
{
	Json::Value info;
	Json::Value ret;
	if (!ParseTool::ParsePDU(msg, info)) {
		ret["ERR"] = 1;
		ret["ERRMSG"] = "Parse Err";
		boost::asio::post(tcpUser->get_context(), [ret, tcpUser]() {
			tcpUser->Send_Msg(SERV_MOD_DEV, MSG_EQUIP_ADD_ACK, ret);
			});
		std::cout << "< DeviceService Error > deal_equip_add_req:Parse Err";
		return;
	}
	std::string dev_id = info["DEV_ID"].asString();
	std::string pname = info["PNAME"].asString();
	std::string ename = info["ENAME"].asString();
	if (DBControler::getInstance()->_AddEquip(pname, ename, dev_id) != DBControler::DB_SUCCESS) {
		ret["ERR"] = 1;
		ret["ERRMSG"] = "DB Err";
		boost::asio::post(tcpUser->get_context(), [ret, tcpUser]() {
			tcpUser->Send_Msg(SERV_MOD_DEV, MSG_EQUIP_ADD_ACK, ret);
			});
		std::cout << "< DeviceService Error > _AddEquip:DB Err";
		return;
	}
	ret["ERR"] = 0;
	boost::asio::post(tcpUser->get_context(), [ret, tcpUser]() {
		tcpUser->Send_Msg(SERV_MOD_DEV, MSG_EQUIP_ADD_ACK, ret);
		});

}

void DeviceService::deal_dev_change_pwd_req(std::shared_ptr<PDU> msg, std::shared_ptr<TcpConnect> tcpUser)
{
	Json::Value info;
	Json::Value ret;
	
	if (!ParseTool::ParsePDU(msg, info)) {
		ret["ERR"] = 1;
		ret["ERRMSG"] = "Parse Err";
		boost::asio::post(tcpUser->get_context(), [ret, tcpUser]() {
			tcpUser->Send_Msg(SERV_MOD_DEV, MSG_DEV_CHANGE_PWD_ACK, ret);
			});
		std::cout << "< DeviceService Error > deal_dev_change_pwd_req:Parse Err";
		return;
	}
	std::string dev_id = info["DEV_ID"].asString();
	std::string dev_pwd = info["DEV_PWD"].asString();
	std::string hoster = info["HOSTER"].asString();
	ret["DEV_ID"] = dev_id;
	if (DBControler::getInstance()->_ChangeDevPwd(dev_id, dev_pwd, hoster) != DBControler::DB_SUCCESS) {
		ret["ERR"] = 1;
		ret["ERRMSG"] = "DB Err";
		boost::asio::post(tcpUser->get_context(), [ret, tcpUser]() {
			tcpUser->Send_Msg(SERV_MOD_DEV, MSG_DEV_CHANGE_PWD_ACK, ret);
			});
		std::cout << "< DeviceService Error > deal_dev_change_pwd_req:DB Err";
		return;
	}
	ret["ERR"] = 0;
	
	boost::asio::post(tcpUser->get_context(), [ret, tcpUser]() {
		tcpUser->Send_Msg(SERV_MOD_DEV, MSG_DEV_CHANGE_PWD_ACK, ret);
		});

}

void DeviceService::deal_dev_up_status_req(std::shared_ptr<PDU> msg, std::shared_ptr<TcpConnect> tcpUser)
{
	Json::Value info;
	Json::Value ret;

	if (!ParseTool::ParsePDU(msg, info)) {
		ret["ERR"] = 1;
		ret["ERRMSG"] = "Parse Err";
		boost::asio::post(tcpUser->get_context(), [ret, tcpUser]() {
			tcpUser->Send_Msg(SERV_MOD_DEV, MSG_DEV_UP_STATUS_ACK, ret);
			});
		std::cout << "< DeviceService Error > deal_dev_up_status_req:Parse Err";
		return;
	}
	std::string dev_id = info["DEV_ID"].asString();
	int online_status = info["ONLINE_STATUS"].asInt();
	ret["DEV_ID"] = dev_id;
	if (DBControler::getInstance()->_SetDevStatus(dev_id, online_status) != DBControler::DB_SUCCESS) {
		ret["ERR"] = 1;
		ret["ERRMSG"] = "DB Err";
		boost::asio::post(tcpUser->get_context(), [ret, tcpUser]() {
			tcpUser->Send_Msg(SERV_MOD_DEV, MSG_DEV_UP_STATUS_ACK, ret);
			});
		std::cout << "< DeviceService Error > deal_dev_up_status_req:DB Err";
		return;
	}
	ret["ERR"] = 0;
	boost::asio::post(tcpUser->get_context(), [ret, tcpUser]() {
		tcpUser->Send_Msg(SERV_MOD_DEV, MSG_DEV_UP_STATUS_ACK, ret);
		});

}

void DeviceService::deal_dev_uo_sub_status_req(std::shared_ptr<PDU> msg, std::shared_ptr<TcpConnect> tcpUser)
{
	Json::Value info;
	Json::Value ret;

	if (!ParseTool::ParsePDU(msg, info)) {
		ret["ERR"] = 1;
		ret["ERRMSG"] = "Parse Err";
		boost::asio::post(tcpUser->get_context(), [ret, tcpUser]() {
			tcpUser->Send_Msg(SERV_MOD_DEV, MSG_DEV_UP_SUB_STATUS_ACK, ret);
			});
		std::cout << "< DeviceService Error > deal_dev_uo_sub_status_req:Parse Err";
		return;
	}
	std::string dev_id = info["DEV_ID"].asString();
	int sub_status = info["SUB_STATUS"].asInt();
	ret["DEV_ID"] = dev_id;
	if(DBControler::getInstance()->_SetDevSubStatus(dev_id, sub_status)!=DBControler::DB_SUCCESS){
		ret["ERR"] = 1;
		ret["ERRMSG"] = "DB Err";
		boost::asio::post(tcpUser->get_context(), [ret, tcpUser]() {
			tcpUser->Send_Msg(SERV_MOD_DEV, MSG_DEV_UP_SUB_STATUS_ACK, ret);
			});
		std::cout << "< DeviceService Error > deal_dev_uo_sub_status_req:DB Err";
		return;
	}
	ret["ERR"] = 0;
	boost::asio::post(tcpUser->get_context(), [ret, tcpUser]() {
		tcpUser->Send_Msg(SERV_MOD_DEV, MSG_DEV_UP_SUB_STATUS_ACK, ret);
		});
}

void DeviceService::deal_dev_up_to_cloud_req(std::shared_ptr<PDU> msg, std::shared_ptr<TcpConnect> tcpUser)
{
	Json::Value info;
	Json::Value ret;
	if (!ParseTool::ParsePDU(msg, info)) {
		ret["ERR"] = 1;
		ret["ERRMSG"] = "Parse Err";
		boost::asio::post(tcpUser->get_context(), [ret, tcpUser]() {
			tcpUser->Send_Msg(SERV_MOD_DEV, MSG_DEV_UP_TO_CLOUD_ACK, ret);
			});
		std::cout << "< DeviceService Error > deal_dev_up_to_cloud_req:Parse Err";
		return;
	}
	std::string dev_id = info["DEV_ID"].asString();
	int to_cloud = info["TO_CLOUD"].asInt();
	ret["DEV_ID"] = dev_id;
	if (DBControler::getInstance()->_SetDevToCloud(dev_id, to_cloud) != DBControler::DB_SUCCESS) {
		ret["ERR"] = 1;
		ret["ERRMSG"] = "DB Err";
		boost::asio::post(tcpUser->get_context(), [ret, tcpUser]() {
			tcpUser->Send_Msg(SERV_MOD_DEV, MSG_DEV_UP_TO_CLOUD_ACK, ret);
			});
		std::cout << "< DeviceService Error > deal_dev_up_to_cloud_req:DB Err";
		return;
	}
	ret["ERR"] = 0;
	boost::asio::post(tcpUser->get_context(), [ret, tcpUser]() {
		tcpUser->Send_Msg(SERV_MOD_DEV, MSG_DEV_UP_TO_CLOUD_ACK, ret);
		});
}

void DeviceService::deal_dev_store_info_req(std::shared_ptr<PDU> msg, std::shared_ptr<TcpConnect> tcpUser)
{
	Json::Value info;
	Json::Value ret;
	if (!ParseTool::ParsePDU(msg, info)) {
		ret["ERR"] = 1;
		ret["ERRMSG"] = "Parse Err";
		boost::asio::post(tcpUser->get_context(), [ret, tcpUser]() {
			tcpUser->Send_Msg(SERV_MOD_DEV, MSG_DEV_STORE_INFO_ACK, ret);
			});
		std::cout << "< DeviceService Error > deal_dev_store_info_req:Parse Err";
		return;
	}
	std::string dev_id = info["DEV_ID"].asString();
	std::string dinfo = info["INFO"].asString();
	ret["DEV_ID"] = dev_id;
	if (DBControler::getInstance()->_SetDevStoreInfo(dev_id, dinfo) != DBControler::DB_SUCCESS) {
		ret["ERR"] = 1;
		ret["ERRMSG"] = "DB Err";
		boost::asio::post(tcpUser->get_context(), [ret, tcpUser]() {
			tcpUser->Send_Msg(SERV_MOD_DEV, MSG_DEV_STORE_INFO_ACK, ret);
			});
		std::cout << "< DeviceService Error > deal_dev_store_info_req:DB Err";
		return;
	}
	ret["ERR"] = 0;
	boost::asio::post(tcpUser->get_context(), [ret, tcpUser]() {
		tcpUser->Send_Msg(SERV_MOD_DEV, MSG_DEV_STORE_INFO_ACK, ret);
		});
}
