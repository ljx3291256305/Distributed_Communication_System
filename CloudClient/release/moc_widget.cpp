/****************************************************************************
** Meta object code from reading C++ file 'widget.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.12.8)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../widget.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'widget.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.12.8. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_Widget_t {
    QByteArrayData data[23];
    char stringdata0[265];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_Widget_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_Widget_t qt_meta_stringdata_Widget = {
    {
QT_MOC_LITERAL(0, 0, 6), // "Widget"
QT_MOC_LITERAL(1, 7, 12), // "sig_register"
QT_MOC_LITERAL(2, 20, 0), // ""
QT_MOC_LITERAL(3, 21, 6), // "myuint"
QT_MOC_LITERAL(4, 28, 4), // "Type"
QT_MOC_LITERAL(5, 33, 4), // "Info"
QT_MOC_LITERAL(6, 38, 9), // "sig_Login"
QT_MOC_LITERAL(7, 48, 13), // "httpSig_Login"
QT_MOC_LITERAL(8, 62, 3), // "mod"
QT_MOC_LITERAL(9, 66, 4), // "Body"
QT_MOC_LITERAL(10, 71, 8), // "HTTP_ACT"
QT_MOC_LITERAL(11, 80, 10), // "ExecModule"
QT_MOC_LITERAL(12, 91, 16), // "httpSig_Register"
QT_MOC_LITERAL(13, 108, 12), // "TcpSlotLogin"
QT_MOC_LITERAL(14, 121, 11), // "LoginStatus"
QT_MOC_LITERAL(15, 133, 6), // "Replay"
QT_MOC_LITERAL(16, 140, 14), // "HttpSlotRegist"
QT_MOC_LITERAL(17, 155, 4), // "Data"
QT_MOC_LITERAL(18, 160, 19), // "on_LoginBtn_clicked"
QT_MOC_LITERAL(19, 180, 20), // "on_DeleteBtn_clicked"
QT_MOC_LITERAL(20, 201, 22), // "on_RegisterBtn_clicked"
QT_MOC_LITERAL(21, 224, 21), // "on___register_clicked"
QT_MOC_LITERAL(22, 246, 18) // "on___login_clicked"

    },
    "Widget\0sig_register\0\0myuint\0Type\0Info\0"
    "sig_Login\0httpSig_Login\0mod\0Body\0"
    "HTTP_ACT\0ExecModule\0httpSig_Register\0"
    "TcpSlotLogin\0LoginStatus\0Replay\0"
    "HttpSlotRegist\0Data\0on_LoginBtn_clicked\0"
    "on_DeleteBtn_clicked\0on_RegisterBtn_clicked\0"
    "on___register_clicked\0on___login_clicked"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_Widget[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
      11,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       4,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    2,   69,    2, 0x06 /* Public */,
       6,    2,   74,    2, 0x06 /* Public */,
       7,    3,   79,    2, 0x06 /* Public */,
      12,    3,   86,    2, 0x06 /* Public */,

 // slots: name, argc, parameters, tag, flags
      13,    2,   93,    2, 0x0a /* Public */,
      16,    1,   98,    2, 0x0a /* Public */,
      18,    0,  101,    2, 0x08 /* Private */,
      19,    0,  102,    2, 0x08 /* Private */,
      20,    0,  103,    2, 0x08 /* Private */,
      21,    0,  104,    2, 0x08 /* Private */,
      22,    0,  105,    2, 0x08 /* Private */,

 // signals: parameters
    QMetaType::Void, 0x80000000 | 3, QMetaType::QJsonObject,    4,    5,
    QMetaType::Void, 0x80000000 | 3, QMetaType::QJsonObject,    4,    5,
    QMetaType::Void, QMetaType::QString, QMetaType::QJsonObject, 0x80000000 | 10,    8,    9,   11,
    QMetaType::Void, QMetaType::QString, QMetaType::QJsonObject, 0x80000000 | 10,    8,    9,   11,

 // slots: parameters
    QMetaType::Void, QMetaType::Int, QMetaType::QString,   14,   15,
    QMetaType::Void, QMetaType::QJsonObject,   17,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

       0        // eod
};

void Widget::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<Widget *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->sig_register((*reinterpret_cast< myuint(*)>(_a[1])),(*reinterpret_cast< QJsonObject(*)>(_a[2]))); break;
        case 1: _t->sig_Login((*reinterpret_cast< myuint(*)>(_a[1])),(*reinterpret_cast< QJsonObject(*)>(_a[2]))); break;
        case 2: _t->httpSig_Login((*reinterpret_cast< QString(*)>(_a[1])),(*reinterpret_cast< QJsonObject(*)>(_a[2])),(*reinterpret_cast< HTTP_ACT(*)>(_a[3]))); break;
        case 3: _t->httpSig_Register((*reinterpret_cast< QString(*)>(_a[1])),(*reinterpret_cast< QJsonObject(*)>(_a[2])),(*reinterpret_cast< HTTP_ACT(*)>(_a[3]))); break;
        case 4: _t->TcpSlotLogin((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2]))); break;
        case 5: _t->HttpSlotRegist((*reinterpret_cast< QJsonObject(*)>(_a[1]))); break;
        case 6: _t->on_LoginBtn_clicked(); break;
        case 7: _t->on_DeleteBtn_clicked(); break;
        case 8: _t->on_RegisterBtn_clicked(); break;
        case 9: _t->on___register_clicked(); break;
        case 10: _t->on___login_clicked(); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (Widget::*)(myuint , QJsonObject );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&Widget::sig_register)) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (Widget::*)(myuint , QJsonObject );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&Widget::sig_Login)) {
                *result = 1;
                return;
            }
        }
        {
            using _t = void (Widget::*)(QString , QJsonObject , HTTP_ACT );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&Widget::httpSig_Login)) {
                *result = 2;
                return;
            }
        }
        {
            using _t = void (Widget::*)(QString , QJsonObject , HTTP_ACT );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&Widget::httpSig_Register)) {
                *result = 3;
                return;
            }
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject Widget::staticMetaObject = { {
    &QWidget::staticMetaObject,
    qt_meta_stringdata_Widget.data,
    qt_meta_data_Widget,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *Widget::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *Widget::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_Widget.stringdata0))
        return static_cast<void*>(this);
    return QWidget::qt_metacast(_clname);
}

int Widget::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QWidget::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 11)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 11;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 11)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 11;
    }
    return _id;
}

// SIGNAL 0
void Widget::sig_register(myuint _t1, QJsonObject _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)), const_cast<void*>(reinterpret_cast<const void*>(&_t2)) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}

// SIGNAL 1
void Widget::sig_Login(myuint _t1, QJsonObject _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)), const_cast<void*>(reinterpret_cast<const void*>(&_t2)) };
    QMetaObject::activate(this, &staticMetaObject, 1, _a);
}

// SIGNAL 2
void Widget::httpSig_Login(QString _t1, QJsonObject _t2, HTTP_ACT _t3)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)), const_cast<void*>(reinterpret_cast<const void*>(&_t2)), const_cast<void*>(reinterpret_cast<const void*>(&_t3)) };
    QMetaObject::activate(this, &staticMetaObject, 2, _a);
}

// SIGNAL 3
void Widget::httpSig_Register(QString _t1, QJsonObject _t2, HTTP_ACT _t3)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)), const_cast<void*>(reinterpret_cast<const void*>(&_t2)), const_cast<void*>(reinterpret_cast<const void*>(&_t3)) };
    QMetaObject::activate(this, &staticMetaObject, 3, _a);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
