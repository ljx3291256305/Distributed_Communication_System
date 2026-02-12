/****************************************************************************
** Meta object code from reading C++ file 'tcpuserconnect.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.12.8)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../Core/tcpuserconnect.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'tcpuserconnect.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.12.8. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_TcpUserConnect_t {
    QByteArrayData data[23];
    char stringdata0[254];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_TcpUserConnect_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_TcpUserConnect_t qt_meta_stringdata_TcpUserConnect = {
    {
QT_MOC_LITERAL(0, 0, 14), // "TcpUserConnect"
QT_MOC_LITERAL(1, 15, 17), // "Sig_DistributeMsg"
QT_MOC_LITERAL(2, 33, 0), // ""
QT_MOC_LITERAL(3, 34, 6), // "myuint"
QT_MOC_LITERAL(4, 41, 3), // "Sig"
QT_MOC_LITERAL(5, 45, 20), // "std::shared_ptr<PDU>"
QT_MOC_LITERAL(6, 66, 3), // "Msg"
QT_MOC_LITERAL(7, 70, 31), // "std::shared_ptr<TcpUserConnect>"
QT_MOC_LITERAL(8, 102, 7), // "UserPtr"
QT_MOC_LITERAL(9, 110, 11), // "Sig_SendMsg"
QT_MOC_LITERAL(10, 122, 4), // "Type"
QT_MOC_LITERAL(11, 127, 4), // "Info"
QT_MOC_LITERAL(12, 132, 10), // "CancelTime"
QT_MOC_LITERAL(13, 143, 13), // "InitTcpSocket"
QT_MOC_LITERAL(14, 157, 7), // "qintptr"
QT_MOC_LITERAL(15, 165, 16), // "socketDescriptor"
QT_MOC_LITERAL(16, 182, 7), // "RecvMsg"
QT_MOC_LITERAL(17, 190, 12), // "SendToClient"
QT_MOC_LITERAL(18, 203, 4), // "PDU*"
QT_MOC_LITERAL(19, 208, 11), // "RespondData"
QT_MOC_LITERAL(20, 220, 16), // "ActForDisconnect"
QT_MOC_LITERAL(21, 237, 7), // "SendMsg"
QT_MOC_LITERAL(22, 245, 8) // "TimeStop"

    },
    "TcpUserConnect\0Sig_DistributeMsg\0\0"
    "myuint\0Sig\0std::shared_ptr<PDU>\0Msg\0"
    "std::shared_ptr<TcpUserConnect>\0UserPtr\0"
    "Sig_SendMsg\0Type\0Info\0CancelTime\0"
    "InitTcpSocket\0qintptr\0socketDescriptor\0"
    "RecvMsg\0SendToClient\0PDU*\0RespondData\0"
    "ActForDisconnect\0SendMsg\0TimeStop"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_TcpUserConnect[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
       9,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       3,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    3,   59,    2, 0x06 /* Public */,
       9,    2,   66,    2, 0x06 /* Public */,
      12,    0,   71,    2, 0x06 /* Public */,

 // slots: name, argc, parameters, tag, flags
      13,    1,   72,    2, 0x0a /* Public */,
      16,    0,   75,    2, 0x0a /* Public */,
      17,    1,   76,    2, 0x0a /* Public */,
      20,    0,   79,    2, 0x0a /* Public */,
      21,    2,   80,    2, 0x0a /* Public */,
      22,    0,   85,    2, 0x0a /* Public */,

 // signals: parameters
    QMetaType::Void, 0x80000000 | 3, 0x80000000 | 5, 0x80000000 | 7,    4,    6,    8,
    QMetaType::Void, 0x80000000 | 3, QMetaType::QJsonObject,   10,   11,
    QMetaType::Void,

 // slots: parameters
    QMetaType::Void, 0x80000000 | 14,   15,
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 18,   19,
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 3, QMetaType::QJsonObject,   10,   11,
    QMetaType::Void,

       0        // eod
};

void TcpUserConnect::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<TcpUserConnect *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->Sig_DistributeMsg((*reinterpret_cast< myuint(*)>(_a[1])),(*reinterpret_cast< std::shared_ptr<PDU>(*)>(_a[2])),(*reinterpret_cast< std::shared_ptr<TcpUserConnect>(*)>(_a[3]))); break;
        case 1: _t->Sig_SendMsg((*reinterpret_cast< myuint(*)>(_a[1])),(*reinterpret_cast< QJsonObject(*)>(_a[2]))); break;
        case 2: _t->CancelTime(); break;
        case 3: _t->InitTcpSocket((*reinterpret_cast< qintptr(*)>(_a[1]))); break;
        case 4: _t->RecvMsg(); break;
        case 5: _t->SendToClient((*reinterpret_cast< PDU*(*)>(_a[1]))); break;
        case 6: _t->ActForDisconnect(); break;
        case 7: _t->SendMsg((*reinterpret_cast< myuint(*)>(_a[1])),(*reinterpret_cast< QJsonObject(*)>(_a[2]))); break;
        case 8: _t->TimeStop(); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (TcpUserConnect::*)(myuint , std::shared_ptr<PDU> , std::shared_ptr<TcpUserConnect> );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&TcpUserConnect::Sig_DistributeMsg)) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (TcpUserConnect::*)(myuint , QJsonObject );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&TcpUserConnect::Sig_SendMsg)) {
                *result = 1;
                return;
            }
        }
        {
            using _t = void (TcpUserConnect::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&TcpUserConnect::CancelTime)) {
                *result = 2;
                return;
            }
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject TcpUserConnect::staticMetaObject = { {
    &QObject::staticMetaObject,
    qt_meta_stringdata_TcpUserConnect.data,
    qt_meta_data_TcpUserConnect,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *TcpUserConnect::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *TcpUserConnect::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_TcpUserConnect.stringdata0))
        return static_cast<void*>(this);
    if (!strcmp(_clname, "std::enable_shared_from_this<TcpUserConnect>"))
        return static_cast< std::enable_shared_from_this<TcpUserConnect>*>(this);
    return QObject::qt_metacast(_clname);
}

int TcpUserConnect::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 9)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 9;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 9)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 9;
    }
    return _id;
}

// SIGNAL 0
void TcpUserConnect::Sig_DistributeMsg(myuint _t1, std::shared_ptr<PDU> _t2, std::shared_ptr<TcpUserConnect> _t3)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)), const_cast<void*>(reinterpret_cast<const void*>(&_t2)), const_cast<void*>(reinterpret_cast<const void*>(&_t3)) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}

// SIGNAL 1
void TcpUserConnect::Sig_SendMsg(myuint _t1, QJsonObject _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)), const_cast<void*>(reinterpret_cast<const void*>(&_t2)) };
    QMetaObject::activate(this, &staticMetaObject, 1, _a);
}

// SIGNAL 2
void TcpUserConnect::CancelTime()
{
    QMetaObject::activate(this, &staticMetaObject, 2, nullptr);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
