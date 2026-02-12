/****************************************************************************
** Meta object code from reading C++ file 'friendservice.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.12.8)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../WorkServe/friendservice.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'friendservice.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.12.8. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_FriendService_t {
    QByteArrayData data[10];
    char stringdata0[170];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_FriendService_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_FriendService_t qt_meta_stringdata_FriendService = {
    {
QT_MOC_LITERAL(0, 0, 13), // "FriendService"
QT_MOC_LITERAL(1, 14, 19), // "deal_add_friend_req"
QT_MOC_LITERAL(2, 34, 0), // ""
QT_MOC_LITERAL(3, 35, 20), // "std::shared_ptr<PDU>"
QT_MOC_LITERAL(4, 56, 7), // "recvPDU"
QT_MOC_LITERAL(5, 64, 31), // "std::shared_ptr<TcpUserConnect>"
QT_MOC_LITERAL(6, 96, 7), // "tcpUser"
QT_MOC_LITERAL(7, 104, 20), // "deal_add_friend_resp"
QT_MOC_LITERAL(8, 125, 21), // "deal_friend_chat_send"
QT_MOC_LITERAL(9, 147, 22) // "deal_del_friend_action"

    },
    "FriendService\0deal_add_friend_req\0\0"
    "std::shared_ptr<PDU>\0recvPDU\0"
    "std::shared_ptr<TcpUserConnect>\0tcpUser\0"
    "deal_add_friend_resp\0deal_friend_chat_send\0"
    "deal_del_friend_action"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_FriendService[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
       4,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags
       1,    2,   34,    2, 0x0a /* Public */,
       7,    2,   39,    2, 0x0a /* Public */,
       8,    2,   44,    2, 0x0a /* Public */,
       9,    2,   49,    2, 0x0a /* Public */,

 // slots: parameters
    QMetaType::Void, 0x80000000 | 3, 0x80000000 | 5,    4,    6,
    QMetaType::Void, 0x80000000 | 3, 0x80000000 | 5,    4,    6,
    QMetaType::Void, 0x80000000 | 3, 0x80000000 | 5,    4,    6,
    QMetaType::Void, 0x80000000 | 3, 0x80000000 | 5,    4,    6,

       0        // eod
};

void FriendService::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<FriendService *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->deal_add_friend_req((*reinterpret_cast< std::shared_ptr<PDU>(*)>(_a[1])),(*reinterpret_cast< std::shared_ptr<TcpUserConnect>(*)>(_a[2]))); break;
        case 1: _t->deal_add_friend_resp((*reinterpret_cast< std::shared_ptr<PDU>(*)>(_a[1])),(*reinterpret_cast< std::shared_ptr<TcpUserConnect>(*)>(_a[2]))); break;
        case 2: _t->deal_friend_chat_send((*reinterpret_cast< std::shared_ptr<PDU>(*)>(_a[1])),(*reinterpret_cast< std::shared_ptr<TcpUserConnect>(*)>(_a[2]))); break;
        case 3: _t->deal_del_friend_action((*reinterpret_cast< std::shared_ptr<PDU>(*)>(_a[1])),(*reinterpret_cast< std::shared_ptr<TcpUserConnect>(*)>(_a[2]))); break;
        default: ;
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject FriendService::staticMetaObject = { {
    &QObject::staticMetaObject,
    qt_meta_stringdata_FriendService.data,
    qt_meta_data_FriendService,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *FriendService::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *FriendService::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_FriendService.stringdata0))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int FriendService::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 4)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 4;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 4)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 4;
    }
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
