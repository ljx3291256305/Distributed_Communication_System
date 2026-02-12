/****************************************************************************
** Meta object code from reading C++ file 'csearchservice.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.12.8)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../WorkServe/csearchservice.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'csearchservice.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.12.8. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_CSearchService_t {
    QByteArrayData data[8];
    char stringdata0[107];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_CSearchService_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_CSearchService_t qt_meta_stringdata_CSearchService = {
    {
QT_MOC_LITERAL(0, 0, 14), // "CSearchService"
QT_MOC_LITERAL(1, 15, 20), // "EmitOnlineFindResult"
QT_MOC_LITERAL(2, 36, 0), // ""
QT_MOC_LITERAL(3, 37, 6), // "Result"
QT_MOC_LITERAL(4, 44, 17), // "EmitAllNetScanAll"
QT_MOC_LITERAL(5, 62, 20), // "EmitFriendInformList"
QT_MOC_LITERAL(6, 83, 8), // "InfoList"
QT_MOC_LITERAL(7, 92, 14) // "EmitFriendList"

    },
    "CSearchService\0EmitOnlineFindResult\0"
    "\0Result\0EmitAllNetScanAll\0"
    "EmitFriendInformList\0InfoList\0"
    "EmitFriendList"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_CSearchService[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
       4,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       4,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    1,   34,    2, 0x06 /* Public */,
       4,    1,   37,    2, 0x06 /* Public */,
       5,    1,   40,    2, 0x06 /* Public */,
       7,    1,   43,    2, 0x06 /* Public */,

 // signals: parameters
    QMetaType::Void, QMetaType::QJsonArray,    3,
    QMetaType::Void, QMetaType::QJsonArray,    3,
    QMetaType::Void, QMetaType::QJsonArray,    6,
    QMetaType::Void, QMetaType::QJsonArray,    2,

       0        // eod
};

void CSearchService::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<CSearchService *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->EmitOnlineFindResult((*reinterpret_cast< QJsonArray(*)>(_a[1]))); break;
        case 1: _t->EmitAllNetScanAll((*reinterpret_cast< QJsonArray(*)>(_a[1]))); break;
        case 2: _t->EmitFriendInformList((*reinterpret_cast< QJsonArray(*)>(_a[1]))); break;
        case 3: _t->EmitFriendList((*reinterpret_cast< QJsonArray(*)>(_a[1]))); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (CSearchService::*)(QJsonArray );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&CSearchService::EmitOnlineFindResult)) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (CSearchService::*)(QJsonArray );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&CSearchService::EmitAllNetScanAll)) {
                *result = 1;
                return;
            }
        }
        {
            using _t = void (CSearchService::*)(QJsonArray );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&CSearchService::EmitFriendInformList)) {
                *result = 2;
                return;
            }
        }
        {
            using _t = void (CSearchService::*)(QJsonArray );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&CSearchService::EmitFriendList)) {
                *result = 3;
                return;
            }
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject CSearchService::staticMetaObject = { {
    &ServiceCore::staticMetaObject,
    qt_meta_stringdata_CSearchService.data,
    qt_meta_data_CSearchService,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *CSearchService::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *CSearchService::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_CSearchService.stringdata0))
        return static_cast<void*>(this);
    return ServiceCore::qt_metacast(_clname);
}

int CSearchService::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = ServiceCore::qt_metacall(_c, _id, _a);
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

// SIGNAL 0
void CSearchService::EmitOnlineFindResult(QJsonArray _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}

// SIGNAL 1
void CSearchService::EmitAllNetScanAll(QJsonArray _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)) };
    QMetaObject::activate(this, &staticMetaObject, 1, _a);
}

// SIGNAL 2
void CSearchService::EmitFriendInformList(QJsonArray _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)) };
    QMetaObject::activate(this, &staticMetaObject, 2, _a);
}

// SIGNAL 3
void CSearchService::EmitFriendList(QJsonArray _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)) };
    QMetaObject::activate(this, &staticMetaObject, 3, _a);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
