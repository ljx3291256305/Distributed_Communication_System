/****************************************************************************
** Meta object code from reading C++ file 'searchservice.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.12.8)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../WorkServe/searchservice.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'searchservice.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.12.8. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_SearchService_t {
    QByteArrayData data[13];
    char stringdata0[217];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_SearchService_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_SearchService_t qt_meta_stringdata_SearchService = {
    {
QT_MOC_LITERAL(0, 0, 13), // "SearchService"
QT_MOC_LITERAL(1, 14, 24), // "deal_find_now_online_req"
QT_MOC_LITERAL(2, 39, 0), // ""
QT_MOC_LITERAL(3, 40, 20), // "std::shared_ptr<PDU>"
QT_MOC_LITERAL(4, 61, 3), // "Msg"
QT_MOC_LITERAL(5, 65, 31), // "std::shared_ptr<TcpUserConnect>"
QT_MOC_LITERAL(6, 97, 7), // "TcpUser"
QT_MOC_LITERAL(7, 105, 21), // "deal_net_scan_all_req"
QT_MOC_LITERAL(8, 127, 20), // "deal_pull_friend_req"
QT_MOC_LITERAL(9, 148, 7), // "recvPDU"
QT_MOC_LITERAL(10, 156, 7), // "tcpUser"
QT_MOC_LITERAL(11, 164, 25), // "deal_pull_friend_list_req"
QT_MOC_LITERAL(12, 190, 26) // "deal_enterActionWidget_req"

    },
    "SearchService\0deal_find_now_online_req\0"
    "\0std::shared_ptr<PDU>\0Msg\0"
    "std::shared_ptr<TcpUserConnect>\0TcpUser\0"
    "deal_net_scan_all_req\0deal_pull_friend_req\0"
    "recvPDU\0tcpUser\0deal_pull_friend_list_req\0"
    "deal_enterActionWidget_req"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_SearchService[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
       5,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags
       1,    2,   39,    2, 0x0a /* Public */,
       7,    2,   44,    2, 0x0a /* Public */,
       8,    2,   49,    2, 0x0a /* Public */,
      11,    2,   54,    2, 0x0a /* Public */,
      12,    2,   59,    2, 0x0a /* Public */,

 // slots: parameters
    QMetaType::Void, 0x80000000 | 3, 0x80000000 | 5,    4,    6,
    QMetaType::Void, 0x80000000 | 3, 0x80000000 | 5,    4,    6,
    QMetaType::Void, 0x80000000 | 3, 0x80000000 | 5,    9,   10,
    QMetaType::Void, 0x80000000 | 3, 0x80000000 | 5,    9,   10,
    QMetaType::Void, 0x80000000 | 3, 0x80000000 | 5,    9,   10,

       0        // eod
};

void SearchService::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<SearchService *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->deal_find_now_online_req((*reinterpret_cast< std::shared_ptr<PDU>(*)>(_a[1])),(*reinterpret_cast< std::shared_ptr<TcpUserConnect>(*)>(_a[2]))); break;
        case 1: _t->deal_net_scan_all_req((*reinterpret_cast< std::shared_ptr<PDU>(*)>(_a[1])),(*reinterpret_cast< std::shared_ptr<TcpUserConnect>(*)>(_a[2]))); break;
        case 2: _t->deal_pull_friend_req((*reinterpret_cast< std::shared_ptr<PDU>(*)>(_a[1])),(*reinterpret_cast< std::shared_ptr<TcpUserConnect>(*)>(_a[2]))); break;
        case 3: _t->deal_pull_friend_list_req((*reinterpret_cast< std::shared_ptr<PDU>(*)>(_a[1])),(*reinterpret_cast< std::shared_ptr<TcpUserConnect>(*)>(_a[2]))); break;
        case 4: _t->deal_enterActionWidget_req((*reinterpret_cast< std::shared_ptr<PDU>(*)>(_a[1])),(*reinterpret_cast< std::shared_ptr<TcpUserConnect>(*)>(_a[2]))); break;
        default: ;
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject SearchService::staticMetaObject = { {
    &QObject::staticMetaObject,
    qt_meta_stringdata_SearchService.data,
    qt_meta_data_SearchService,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *SearchService::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *SearchService::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_SearchService.stringdata0))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int SearchService::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 5)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 5;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 5)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 5;
    }
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
