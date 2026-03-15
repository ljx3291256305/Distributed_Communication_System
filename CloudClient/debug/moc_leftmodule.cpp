/****************************************************************************
** Meta object code from reading C++ file 'leftmodule.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.12.8)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../ThreeModules/leftmodule.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'leftmodule.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.12.8. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_leftModule_t {
    QByteArrayData data[10];
    char stringdata0[163];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_leftModule_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_leftModule_t qt_meta_stringdata_leftModule = {
    {
QT_MOC_LITERAL(0, 0, 10), // "leftModule"
QT_MOC_LITERAL(1, 11, 16), // "sig_devBtn_click"
QT_MOC_LITERAL(2, 28, 0), // ""
QT_MOC_LITERAL(3, 29, 17), // "sig_infoBtn_click"
QT_MOC_LITERAL(4, 47, 19), // "sig_friendBtn_click"
QT_MOC_LITERAL(5, 67, 17), // "on_DevBtn_clicked"
QT_MOC_LITERAL(6, 85, 18), // "on_InfoBtn_clicked"
QT_MOC_LITERAL(7, 104, 20), // "on_FriendBtn_clicked"
QT_MOC_LITERAL(8, 125, 18), // "on_FileBtn_clicked"
QT_MOC_LITERAL(9, 144, 18) // "on_SelfBtn_clicked"

    },
    "leftModule\0sig_devBtn_click\0\0"
    "sig_infoBtn_click\0sig_friendBtn_click\0"
    "on_DevBtn_clicked\0on_InfoBtn_clicked\0"
    "on_FriendBtn_clicked\0on_FileBtn_clicked\0"
    "on_SelfBtn_clicked"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_leftModule[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
       8,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       3,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    0,   54,    2, 0x06 /* Public */,
       3,    0,   55,    2, 0x06 /* Public */,
       4,    0,   56,    2, 0x06 /* Public */,

 // slots: name, argc, parameters, tag, flags
       5,    0,   57,    2, 0x08 /* Private */,
       6,    0,   58,    2, 0x08 /* Private */,
       7,    0,   59,    2, 0x08 /* Private */,
       8,    0,   60,    2, 0x08 /* Private */,
       9,    0,   61,    2, 0x08 /* Private */,

 // signals: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

       0        // eod
};

void leftModule::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<leftModule *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->sig_devBtn_click(); break;
        case 1: _t->sig_infoBtn_click(); break;
        case 2: _t->sig_friendBtn_click(); break;
        case 3: _t->on_DevBtn_clicked(); break;
        case 4: _t->on_InfoBtn_clicked(); break;
        case 5: _t->on_FriendBtn_clicked(); break;
        case 6: _t->on_FileBtn_clicked(); break;
        case 7: _t->on_SelfBtn_clicked(); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (leftModule::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&leftModule::sig_devBtn_click)) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (leftModule::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&leftModule::sig_infoBtn_click)) {
                *result = 1;
                return;
            }
        }
        {
            using _t = void (leftModule::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&leftModule::sig_friendBtn_click)) {
                *result = 2;
                return;
            }
        }
    }
    Q_UNUSED(_a);
}

QT_INIT_METAOBJECT const QMetaObject leftModule::staticMetaObject = { {
    &QWidget::staticMetaObject,
    qt_meta_stringdata_leftModule.data,
    qt_meta_data_leftModule,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *leftModule::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *leftModule::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_leftModule.stringdata0))
        return static_cast<void*>(this);
    return QWidget::qt_metacast(_clname);
}

int leftModule::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QWidget::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 8)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 8;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 8)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 8;
    }
    return _id;
}

// SIGNAL 0
void leftModule::sig_devBtn_click()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void leftModule::sig_infoBtn_click()
{
    QMetaObject::activate(this, &staticMetaObject, 1, nullptr);
}

// SIGNAL 2
void leftModule::sig_friendBtn_click()
{
    QMetaObject::activate(this, &staticMetaObject, 2, nullptr);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
