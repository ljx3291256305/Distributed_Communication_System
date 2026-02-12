/****************************************************************************
** Meta object code from reading C++ file 'deallogicobj.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.12.8)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../Core/deallogicobj.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'deallogicobj.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.12.8. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_DealLogicObj_t {
    QByteArrayData data[9];
    char stringdata0[105];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_DealLogicObj_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_DealLogicObj_t qt_meta_stringdata_DealLogicObj = {
    {
QT_MOC_LITERAL(0, 0, 12), // "DealLogicObj"
QT_MOC_LITERAL(1, 13, 14), // "Slot_DoHandler"
QT_MOC_LITERAL(2, 28, 0), // ""
QT_MOC_LITERAL(3, 29, 6), // "myuint"
QT_MOC_LITERAL(4, 36, 3), // "Sig"
QT_MOC_LITERAL(5, 40, 20), // "std::shared_ptr<PDU>"
QT_MOC_LITERAL(6, 61, 3), // "Msg"
QT_MOC_LITERAL(7, 65, 31), // "std::shared_ptr<TcpUserConnect>"
QT_MOC_LITERAL(8, 97, 7) // "UserPtr"

    },
    "DealLogicObj\0Slot_DoHandler\0\0myuint\0"
    "Sig\0std::shared_ptr<PDU>\0Msg\0"
    "std::shared_ptr<TcpUserConnect>\0UserPtr"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_DealLogicObj[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
       1,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags
       1,    3,   19,    2, 0x0a /* Public */,

 // slots: parameters
    QMetaType::Void, 0x80000000 | 3, 0x80000000 | 5, 0x80000000 | 7,    4,    6,    8,

       0        // eod
};

void DealLogicObj::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<DealLogicObj *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->Slot_DoHandler((*reinterpret_cast< myuint(*)>(_a[1])),(*reinterpret_cast< std::shared_ptr<PDU>(*)>(_a[2])),(*reinterpret_cast< std::shared_ptr<TcpUserConnect>(*)>(_a[3]))); break;
        default: ;
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject DealLogicObj::staticMetaObject = { {
    &QObject::staticMetaObject,
    qt_meta_stringdata_DealLogicObj.data,
    qt_meta_data_DealLogicObj,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *DealLogicObj::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *DealLogicObj::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_DealLogicObj.stringdata0))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int DealLogicObj::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 1)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 1;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 1)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 1;
    }
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
