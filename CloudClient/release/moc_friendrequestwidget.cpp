/****************************************************************************
** Meta object code from reading C++ file 'friendrequestwidget.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.12.8)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../friendrequestwidget.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'friendrequestwidget.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.12.8. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_FriendRequestWidget_t {
    QByteArrayData data[10];
    char stringdata0[108];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_FriendRequestWidget_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_FriendRequestWidget_t qt_meta_stringdata_FriendRequestWidget = {
    {
QT_MOC_LITERAL(0, 0, 19), // "FriendRequestWidget"
QT_MOC_LITERAL(1, 20, 17), // "EmitFriendRequest"
QT_MOC_LITERAL(2, 38, 0), // ""
QT_MOC_LITERAL(3, 39, 8), // "UserName"
QT_MOC_LITERAL(4, 48, 3), // "div"
QT_MOC_LITERAL(5, 52, 4), // "Info"
QT_MOC_LITERAL(6, 57, 20), // "Sig_AddFriendRequest"
QT_MOC_LITERAL(7, 78, 6), // "myuint"
QT_MOC_LITERAL(8, 85, 4), // "Type"
QT_MOC_LITERAL(9, 90, 17) // "SendFriendRequest"

    },
    "FriendRequestWidget\0EmitFriendRequest\0"
    "\0UserName\0div\0Info\0Sig_AddFriendRequest\0"
    "myuint\0Type\0SendFriendRequest"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_FriendRequestWidget[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
       3,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       2,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    3,   29,    2, 0x06 /* Public */,
       6,    2,   36,    2, 0x06 /* Public */,

 // slots: name, argc, parameters, tag, flags
       9,    0,   41,    2, 0x0a /* Public */,

 // signals: parameters
    QMetaType::Void, QMetaType::QString, QMetaType::Int, QMetaType::QJsonObject,    3,    4,    5,
    QMetaType::Void, 0x80000000 | 7, QMetaType::QJsonObject,    8,    5,

 // slots: parameters
    QMetaType::Void,

       0        // eod
};

void FriendRequestWidget::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<FriendRequestWidget *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->EmitFriendRequest((*reinterpret_cast< QString(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2])),(*reinterpret_cast< QJsonObject(*)>(_a[3]))); break;
        case 1: _t->Sig_AddFriendRequest((*reinterpret_cast< myuint(*)>(_a[1])),(*reinterpret_cast< QJsonObject(*)>(_a[2]))); break;
        case 2: _t->SendFriendRequest(); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (FriendRequestWidget::*)(QString , int , QJsonObject );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&FriendRequestWidget::EmitFriendRequest)) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (FriendRequestWidget::*)(myuint , QJsonObject );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&FriendRequestWidget::Sig_AddFriendRequest)) {
                *result = 1;
                return;
            }
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject FriendRequestWidget::staticMetaObject = { {
    &QWidget::staticMetaObject,
    qt_meta_stringdata_FriendRequestWidget.data,
    qt_meta_data_FriendRequestWidget,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *FriendRequestWidget::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *FriendRequestWidget::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_FriendRequestWidget.stringdata0))
        return static_cast<void*>(this);
    return QWidget::qt_metacast(_clname);
}

int FriendRequestWidget::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QWidget::qt_metacall(_c, _id, _a);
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
void FriendRequestWidget::EmitFriendRequest(QString _t1, int _t2, QJsonObject _t3)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)), const_cast<void*>(reinterpret_cast<const void*>(&_t2)), const_cast<void*>(reinterpret_cast<const void*>(&_t3)) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}

// SIGNAL 1
void FriendRequestWidget::Sig_AddFriendRequest(myuint _t1, QJsonObject _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)), const_cast<void*>(reinterpret_cast<const void*>(&_t2)) };
    QMetaObject::activate(this, &staticMetaObject, 1, _a);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
