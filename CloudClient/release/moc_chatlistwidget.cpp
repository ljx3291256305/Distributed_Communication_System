/****************************************************************************
** Meta object code from reading C++ file 'chatlistwidget.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.12.8)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../InnerWorkComponent/chatlistwidget.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'chatlistwidget.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.12.8. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_ChatListWidget_t {
    QByteArrayData data[14];
    char stringdata0[181];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_ChatListWidget_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_ChatListWidget_t qt_meta_stringdata_ChatListWidget = {
    {
QT_MOC_LITERAL(0, 0, 14), // "ChatListWidget"
QT_MOC_LITERAL(1, 15, 13), // "add_chat_item"
QT_MOC_LITERAL(2, 29, 0), // ""
QT_MOC_LITERAL(3, 30, 2), // "id"
QT_MOC_LITERAL(4, 33, 4), // "name"
QT_MOC_LITERAL(5, 38, 19), // "GroupChatItem::TYPE"
QT_MOC_LITERAL(6, 58, 4), // "Type"
QT_MOC_LITERAL(7, 63, 15), // "set_info_notify"
QT_MOC_LITERAL(8, 79, 16), // "QListWidgetItem*"
QT_MOC_LITERAL(9, 96, 4), // "item"
QT_MOC_LITERAL(10, 101, 4), // "text"
QT_MOC_LITERAL(11, 106, 27), // "on_m_listWidget_itemClicked"
QT_MOC_LITERAL(12, 134, 42), // "on_m_listWidget_customContext..."
QT_MOC_LITERAL(13, 177, 3) // "pos"

    },
    "ChatListWidget\0add_chat_item\0\0id\0name\0"
    "GroupChatItem::TYPE\0Type\0set_info_notify\0"
    "QListWidgetItem*\0item\0text\0"
    "on_m_listWidget_itemClicked\0"
    "on_m_listWidget_customContextMenuRequested\0"
    "pos"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_ChatListWidget[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
       4,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags
       1,    3,   34,    2, 0x0a /* Public */,
       7,    2,   41,    2, 0x0a /* Public */,
      11,    1,   46,    2, 0x08 /* Private */,
      12,    1,   49,    2, 0x08 /* Private */,

 // slots: parameters
    QMetaType::Void, QMetaType::QString, QMetaType::QString, 0x80000000 | 5,    3,    4,    6,
    QMetaType::Void, 0x80000000 | 8, QMetaType::QString,    9,   10,
    QMetaType::Void, 0x80000000 | 8,    9,
    QMetaType::Void, QMetaType::QPoint,   13,

       0        // eod
};

void ChatListWidget::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<ChatListWidget *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->add_chat_item((*reinterpret_cast< QString(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2])),(*reinterpret_cast< GroupChatItem::TYPE(*)>(_a[3]))); break;
        case 1: _t->set_info_notify((*reinterpret_cast< QListWidgetItem*(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2]))); break;
        case 2: _t->on_m_listWidget_itemClicked((*reinterpret_cast< QListWidgetItem*(*)>(_a[1]))); break;
        case 3: _t->on_m_listWidget_customContextMenuRequested((*reinterpret_cast< const QPoint(*)>(_a[1]))); break;
        default: ;
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject ChatListWidget::staticMetaObject = { {
    &QWidget::staticMetaObject,
    qt_meta_stringdata_ChatListWidget.data,
    qt_meta_data_ChatListWidget,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *ChatListWidget::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *ChatListWidget::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_ChatListWidget.stringdata0))
        return static_cast<void*>(this);
    return QWidget::qt_metacast(_clname);
}

int ChatListWidget::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QWidget::qt_metacall(_c, _id, _a);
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
QT_WARNING_POP
QT_END_MOC_NAMESPACE
