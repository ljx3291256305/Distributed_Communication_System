/****************************************************************************
** Meta object code from reading C++ file 'mqttmystatusservice.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.12.8)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../WorkServe/mqttmystatusservice.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'mqttmystatusservice.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.12.8. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_MqttMyStatusService_t {
    QByteArrayData data[5];
    char stringdata0[50];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_MqttMyStatusService_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_MqttMyStatusService_t qt_meta_stringdata_MqttMyStatusService = {
    {
QT_MOC_LITERAL(0, 0, 19), // "MqttMyStatusService"
QT_MOC_LITERAL(1, 20, 8), // "sig_conn"
QT_MOC_LITERAL(2, 29, 0), // ""
QT_MOC_LITERAL(3, 30, 11), // "sig_disconn"
QT_MOC_LITERAL(4, 42, 7) // "sig_err"

    },
    "MqttMyStatusService\0sig_conn\0\0sig_disconn\0"
    "sig_err"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_MqttMyStatusService[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
       3,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       3,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    0,   29,    2, 0x06 /* Public */,
       3,    0,   30,    2, 0x06 /* Public */,
       4,    0,   31,    2, 0x06 /* Public */,

 // signals: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

       0        // eod
};

void MqttMyStatusService::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<MqttMyStatusService *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->sig_conn(); break;
        case 1: _t->sig_disconn(); break;
        case 2: _t->sig_err(); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (MqttMyStatusService::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MqttMyStatusService::sig_conn)) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (MqttMyStatusService::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MqttMyStatusService::sig_disconn)) {
                *result = 1;
                return;
            }
        }
        {
            using _t = void (MqttMyStatusService::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MqttMyStatusService::sig_err)) {
                *result = 2;
                return;
            }
        }
    }
    Q_UNUSED(_a);
}

QT_INIT_METAOBJECT const QMetaObject MqttMyStatusService::staticMetaObject = { {
    &MqServCore::staticMetaObject,
    qt_meta_stringdata_MqttMyStatusService.data,
    qt_meta_data_MqttMyStatusService,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *MqttMyStatusService::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *MqttMyStatusService::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_MqttMyStatusService.stringdata0))
        return static_cast<void*>(this);
    return MqServCore::qt_metacast(_clname);
}

int MqttMyStatusService::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = MqServCore::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 3)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 3;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 3)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 3;
    }
    return _id;
}

// SIGNAL 0
void MqttMyStatusService::sig_conn()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void MqttMyStatusService::sig_disconn()
{
    QMetaObject::activate(this, &staticMetaObject, 1, nullptr);
}

// SIGNAL 2
void MqttMyStatusService::sig_err()
{
    QMetaObject::activate(this, &staticMetaObject, 2, nullptr);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
