#ifndef PROTOCOL_H
#define PROTOCOL_H
#include<iostream>
#include<stdlib.h>
#include<string.h>
#include<numeric>
#include<QObject>
#include<QPixmap>
typedef unsigned long myuint;
//文件
#define SUSER_DATA_TRAIL "./userData"
#define CUSER_DATA_TRAIL "./userData"

#define FILE_BLOCK 1024*20
/*HTTP*/
enum HTTP_ACT{
    HTTP_ACT_MIN=0,
    HTTP_ACT_LOGIN,
    HTTP_ACT_REGISTER,
};
//服务模块
enum SERV_MOD {
    SERV_MOD_ERR = 0,
    SERV_MOD_USER,
    SERV_MOD_SEARCH,
    SERV_MOD_FRIND,
    SERV_MOD_FILE,
    SERV_MOD_DEV,
    SERV_MOD_GROUP,
};
enum MOD_USER {
    USER_ERR=0,
    LOGIN_REQ,
    LOGIN_RES,

    TCP_CONNECTED,
};
enum MOD_SEARCH{
    SH_ERR=0,
    SH_FIND_Online_REQ,      //寻找在线请求
    SH_FIND_Online_RES,      //寻找在线回复
    SH_SCAN_NetAll_REQ,      //全查找请求
    SH_SCAN_NetAll_RES,      //全查找回复
    SH_PULL_FrList_REQ,      //好友列表拉取请求
    SH_PULL_FrList_RES,      //好友列表拉取回复
    SH_PULL_FrInform_REQ,    //好友通知拉取请求
    SH_PULL_FrInform_RES,    //好友通知拉取回复
    SH_ENTER_REQ,            //进入操作界面请求
    SH_ENTER_ACK,            //进入操作界面回复
};
enum MOD_FRIEND{
    FR_ERR=0,
    FR_ADD_Friend_REQ,       //添加好友请求
    FR_ADD_Friend_RES,       //添加好友回复
    FR_ADD_Friend_ACK,       //好友操作的echo包
    FR_DEL_Friend_REQ,       //删除好友
    FR_DEL_Friend_ACK,       //删除好友回应
    FR_CHAT_Friend_SEND,     //好友通讯发送
    FR_CHAT_FRIEND_ACK,      //好友通信ACK
};
enum MOD_FILE{
    FILE_ERR=0,
    FILE_PG_REQUEST,
    FILE_PG_ACK,
    FILE_UH_REQ,
    FILE_UH_ACK,
};
enum MOD_DEV{
    DEV_ERR=0,
    MSG_DEV_REG_REQ,
    MSG_DEV_REG_ACK,
    MSG_DEV_LIST_PULL_REQ,
    MSG_DEV_LIST_COND_REQ,
    MSG_DEV_LIST_PULL_ACK,
    MSG_DEV_DEL_REQ,
    MSG_DEV_DEL_ACK,
    MSG_EQUIP_DETAIL_REQ,
    MSG_EQUIP_DETAIL_ACK,
    MSG_EQUIP_ADD_REQ,
    MSG_EQUIP_ADD_ACK,
    MSG_DEV_CHANGE_PWD_REQ,
    MSG_DEV_CHANGE_PWD_ACK,
    MSG_DEV_UP_STATUS_REQ,
    MSG_DEV_UP_STATUS_ACK,
    MSG_DEV_UP_SUB_STATUS_REQ,
    MSG_DEV_UP_SUB_STATUS_ACK,
    MSG_DEV_UP_TO_CLOUD_REQ,
    MSG_DEV_UP_TO_CLOUD_ACK,
    MSG_DEV_STORE_INFO_REQ,
    MSG_DEV_STORE_INFO_ACK,
};

/*TCP*/
enum MSG_TYPE
{
    MSG_TYPE_MIN=0,
    MSG_TYPE_GROUP_INFORM_PULL_REQ,         //组拉取请求
    MSG_TYPE_GROUP_INFORM_PULL_ACK,         //组拉取回应
    MSG_GROUP_CREATE_REQ,
    MSG_GROUP_CREATE_ACK,
};

enum FRIEND_REQUEST_STATUS{
    FRIEND_REQUEST_STATUS_NULL=0,
    FRIEND_REQUEST_STATUS_WAIT_DEAL,
    FRIEND_REQUEST_STATUS_AGREE,
    FRIEND_REQUEST_STATUS_RUFUSE,
};

enum FRIEND_DIVIDE{
    FRIEND_ERROR=0,
    FRIEND_FREIND,
    FRIEND_PARENT,
};
typedef struct PDU
{
    myuint PDULength;
    myuint serv_mod;
    myuint MessageType;
    myuint MsgLength;

    int msgData[];
}PDU;
PDU *get_PDU(myuint size);

enum class ChatRole{
    Self,
    Other
};

struct MsgInfo{
    QString MsgType;
    QString MsgContent;
    QPixmap Pixmap;
};

#endif // PROTOCOL_H
