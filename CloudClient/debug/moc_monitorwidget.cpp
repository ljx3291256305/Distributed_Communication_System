/****************************************************************************
** Meta object code from reading C++ file 'monitorwidget.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.12.8)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../DeviceWidget/monitorwidget.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'monitorwidget.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.12.8. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_MonitorWidget_t {
    QByteArrayData data[18];
    char stringdata0[248];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_MonitorWidget_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_MonitorWidget_t qt_meta_stringdata_MonitorWidget = {
    {
QT_MOC_LITERAL(0, 0, 13), // "MonitorWidget"
QT_MOC_LITERAL(1, 14, 16), // "slot_dev_del_ack"
QT_MOC_LITERAL(2, 31, 0), // ""
QT_MOC_LITERAL(3, 32, 3), // "inf"
QT_MOC_LITERAL(4, 36, 18), // "slot_for_pull_list"
QT_MOC_LITERAL(5, 55, 4), // "info"
QT_MOC_LITERAL(6, 60, 23), // "slot_dev_change_pwd_ack"
QT_MOC_LITERAL(7, 84, 22), // "slot_dev_status_change"
QT_MOC_LITERAL(8, 107, 8), // "username"
QT_MOC_LITERAL(9, 116, 6), // "status"
QT_MOC_LITERAL(10, 123, 18), // "slot_dev_trainsmit"
QT_MOC_LITERAL(11, 142, 4), // "body"
QT_MOC_LITERAL(12, 147, 6), // "dev_id"
QT_MOC_LITERAL(13, 154, 21), // "slot_equip_detail_ack"
QT_MOC_LITERAL(14, 176, 24), // "on_scan_edit_textChanged"
QT_MOC_LITERAL(15, 201, 4), // "arg1"
QT_MOC_LITERAL(16, 206, 19), // "on_item_btn_clicked"
QT_MOC_LITERAL(17, 226, 21) // "on_detail_btn_clicked"

    },
    "MonitorWidget\0slot_dev_del_ack\0\0inf\0"
    "slot_for_pull_list\0info\0slot_dev_change_pwd_ack\0"
    "slot_dev_status_change\0username\0status\0"
    "slot_dev_trainsmit\0body\0dev_id\0"
    "slot_equip_detail_ack\0on_scan_edit_textChanged\0"
    "arg1\0on_item_btn_clicked\0on_detail_btn_clicked"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_MonitorWidget[] = {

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
       1,    1,   59,    2, 0x0a /* Public */,
       4,    1,   62,    2, 0x0a /* Public */,
       6,    1,   65,    2, 0x0a /* Public */,
       7,    2,   68,    2, 0x0a /* Public */,
      10,    2,   73,    2, 0x0a /* Public */,
      13,    1,   78,    2, 0x0a /* Public */,
      14,    1,   81,    2, 0x08 /* Private */,
      16,    0,   84,    2, 0x08 /* Private */,
      17,    0,   85,    2, 0x08 /* Private */,

 // slots: parameters
    QMetaType::Void, QMetaType::QJsonObject,    3,
    QMetaType::Void, QMetaType::QJsonArray,    5,
    QMetaType::Void, QMetaType::QJsonObject,    3,
    QMetaType::Void, QMetaType::QString, QMetaType::Int,    8,    9,
    QMetaType::Void, QMetaType::QJsonObject, QMetaType::QString,   11,   12,
    QMetaType::Void, QMetaType::QJsonObject,   11,
    QMetaType::Void, QMetaType::QString,   15,
    QMetaType::Void,
    QMetaType::Void,

       0        // eod
};

void MonitorWidget::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<MonitorWidget *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->slot_dev_del_ack((*reinterpret_cast< QJsonObject(*)>(_a[1]))); break;
        case 1: _t->slot_for_pull_list((*reinterpret_cast< QJsonArray(*)>(_a[1]))); break;
        case 2: _t->slot_dev_change_pwd_ack((*reinterpret_cast< QJsonObject(*)>(_a[1]))); break;
        case 3: _t->slot_dev_status_change((*reinterpret_cast< QString(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2]))); break;
        case 4: _t->slot_dev_trainsmit((*reinterpret_cast< QJsonObject(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2]))); break;
        case 5: _t->slot_equip_detail_ack((*reinterpret_cast< QJsonObject(*)>(_a[1]))); break;
        case 6: _t->on_scan_edit_textChanged((*reinterpret_cast< const QString(*)>(_a[1]))); break;
        case 7: _t->on_item_btn_clicked(); break;
        case 8: _t->on_detail_btn_clicked(); break;
        default: ;
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject MonitorWidget::staticMetaObject = { {
    &QWidget::staticMetaObject,
    qt_meta_stringdata_MonitorWidget.data,
    qt_meta_data_MonitorWidget,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *MonitorWidget::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *MonitorWidget::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_MonitorWidget.stringdata0))
        return static_cast<void*>(this);
    return QWidget::qt_metacast(_clname);
}

int MonitorWidget::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QWidget::qt_metacall(_c, _id, _a);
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
