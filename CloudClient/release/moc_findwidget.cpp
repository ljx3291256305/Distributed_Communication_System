/****************************************************************************
** Meta object code from reading C++ file 'findwidget.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.12.8)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../InnerWorkComponent/findwidget.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'findwidget.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.12.8. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_FindWidget_t {
    QByteArrayData data[9];
    char stringdata0[94];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_FindWidget_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_FindWidget_t qt_meta_stringdata_FindWidget = {
    {
QT_MOC_LITERAL(0, 0, 10), // "FindWidget"
QT_MOC_LITERAL(1, 11, 14), // "Sig_FindOnline"
QT_MOC_LITERAL(2, 26, 0), // ""
QT_MOC_LITERAL(3, 27, 6), // "myuint"
QT_MOC_LITERAL(4, 34, 4), // "Type"
QT_MOC_LITERAL(5, 39, 4), // "Info"
QT_MOC_LITERAL(6, 44, 16), // "ActForOnlineFind"
QT_MOC_LITERAL(7, 61, 11), // "online_list"
QT_MOC_LITERAL(8, 73, 20) // "on_OnlineBtn_clicked"

    },
    "FindWidget\0Sig_FindOnline\0\0myuint\0"
    "Type\0Info\0ActForOnlineFind\0online_list\0"
    "on_OnlineBtn_clicked"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_FindWidget[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
       3,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       1,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    2,   29,    2, 0x06 /* Public */,

 // slots: name, argc, parameters, tag, flags
       6,    1,   34,    2, 0x0a /* Public */,
       8,    0,   37,    2, 0x08 /* Private */,

 // signals: parameters
    QMetaType::Void, 0x80000000 | 3, QMetaType::QJsonObject,    4,    5,

 // slots: parameters
    QMetaType::Void, QMetaType::QJsonArray,    7,
    QMetaType::Void,

       0        // eod
};

void FindWidget::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<FindWidget *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->Sig_FindOnline((*reinterpret_cast< myuint(*)>(_a[1])),(*reinterpret_cast< QJsonObject(*)>(_a[2]))); break;
        case 1: _t->ActForOnlineFind((*reinterpret_cast< QJsonArray(*)>(_a[1]))); break;
        case 2: _t->on_OnlineBtn_clicked(); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (FindWidget::*)(myuint , QJsonObject );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&FindWidget::Sig_FindOnline)) {
                *result = 0;
                return;
            }
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject FindWidget::staticMetaObject = { {
    &QWidget::staticMetaObject,
    qt_meta_stringdata_FindWidget.data,
    qt_meta_data_FindWidget,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *FindWidget::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *FindWidget::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_FindWidget.stringdata0))
        return static_cast<void*>(this);
    return QWidget::qt_metacast(_clname);
}

int FindWidget::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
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
void FindWidget::Sig_FindOnline(myuint _t1, QJsonObject _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)), const_cast<void*>(reinterpret_cast<const void*>(&_t2)) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
