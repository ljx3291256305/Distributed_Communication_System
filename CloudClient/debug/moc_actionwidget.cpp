/****************************************************************************
** Meta object code from reading C++ file 'actionwidget.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.12.8)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../actionwidget.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'actionwidget.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.12.8. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_ActionWidget_t {
    QByteArrayData data[15];
    char stringdata0[152];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_ActionWidget_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_ActionWidget_t qt_meta_stringdata_ActionWidget = {
    {
QT_MOC_LITERAL(0, 0, 12), // "ActionWidget"
QT_MOC_LITERAL(1, 13, 23), // "on_pushButton_2_clicked"
QT_MOC_LITERAL(2, 37, 0), // ""
QT_MOC_LITERAL(3, 38, 19), // "on_closeBtn_clicked"
QT_MOC_LITERAL(4, 58, 18), // "on_maxiBtn_clicked"
QT_MOC_LITERAL(5, 77, 18), // "on_miniBtn_clicked"
QT_MOC_LITERAL(6, 96, 7), // "on_Scan"
QT_MOC_LITERAL(7, 104, 9), // "setValueR"
QT_MOC_LITERAL(8, 114, 1), // "R"
QT_MOC_LITERAL(9, 116, 9), // "setValueG"
QT_MOC_LITERAL(10, 126, 1), // "G"
QT_MOC_LITERAL(11, 128, 9), // "setValueB"
QT_MOC_LITERAL(12, 138, 1), // "B"
QT_MOC_LITERAL(13, 140, 9), // "setValueA"
QT_MOC_LITERAL(14, 150, 1) // "A"

    },
    "ActionWidget\0on_pushButton_2_clicked\0"
    "\0on_closeBtn_clicked\0on_maxiBtn_clicked\0"
    "on_miniBtn_clicked\0on_Scan\0setValueR\0"
    "R\0setValueG\0G\0setValueB\0B\0setValueA\0"
    "A"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_ActionWidget[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
       9,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags
       1,    0,   59,    2, 0x08 /* Private */,
       3,    0,   60,    2, 0x08 /* Private */,
       4,    0,   61,    2, 0x08 /* Private */,
       5,    0,   62,    2, 0x08 /* Private */,
       6,    0,   63,    2, 0x0a /* Public */,
       7,    1,   64,    2, 0x0a /* Public */,
       9,    1,   67,    2, 0x0a /* Public */,
      11,    1,   70,    2, 0x0a /* Public */,
      13,    1,   73,    2, 0x0a /* Public */,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Int,    8,
    QMetaType::Void, QMetaType::Int,   10,
    QMetaType::Void, QMetaType::Int,   12,
    QMetaType::Void, QMetaType::Int,   14,

       0        // eod
};

void ActionWidget::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<ActionWidget *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->on_pushButton_2_clicked(); break;
        case 1: _t->on_closeBtn_clicked(); break;
        case 2: _t->on_maxiBtn_clicked(); break;
        case 3: _t->on_miniBtn_clicked(); break;
        case 4: _t->on_Scan(); break;
        case 5: _t->setValueR((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 6: _t->setValueG((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 7: _t->setValueB((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 8: _t->setValueA((*reinterpret_cast< int(*)>(_a[1]))); break;
        default: ;
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject ActionWidget::staticMetaObject = { {
    &CglasseFfect::staticMetaObject,
    qt_meta_stringdata_ActionWidget.data,
    qt_meta_data_ActionWidget,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *ActionWidget::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *ActionWidget::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_ActionWidget.stringdata0))
        return static_cast<void*>(this);
    return CglasseFfect::qt_metacast(_clname);
}

int ActionWidget::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = CglasseFfect::qt_metacall(_c, _id, _a);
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
QT_WARNING_POP
QT_END_MOC_NAMESPACE
