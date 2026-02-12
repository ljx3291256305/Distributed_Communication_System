/****************************************************************************
** Meta object code from reading C++ file 'friendmassager.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.12.8)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../InnerWorkComponent/friendmassager.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'friendmassager.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.12.8. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_FriendMassager_t {
    QByteArrayData data[21];
    char stringdata0[282];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_FriendMassager_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_FriendMassager_t qt_meta_stringdata_FriendMassager = {
    {
QT_MOC_LITERAL(0, 0, 14), // "FriendMassager"
QT_MOC_LITERAL(1, 15, 18), // "Sig_PullFriendList"
QT_MOC_LITERAL(2, 34, 0), // ""
QT_MOC_LITERAL(3, 35, 6), // "myuint"
QT_MOC_LITERAL(4, 42, 4), // "Type"
QT_MOC_LITERAL(5, 47, 4), // "Body"
QT_MOC_LITERAL(6, 52, 17), // "sig_add_list_item"
QT_MOC_LITERAL(7, 70, 2), // "id"
QT_MOC_LITERAL(8, 73, 4), // "name"
QT_MOC_LITERAL(9, 78, 19), // "GroupChatItem::TYPE"
QT_MOC_LITERAL(10, 98, 4), // "type"
QT_MOC_LITERAL(11, 103, 26), // "on_FriendInformBtn_clicked"
QT_MOC_LITERAL(12, 130, 25), // "on_FlashFriendBtn_clicked"
QT_MOC_LITERAL(13, 156, 20), // "ActFriendListRespond"
QT_MOC_LITERAL(14, 177, 4), // "list"
QT_MOC_LITERAL(15, 182, 25), // "on_FriendTree_itemClicked"
QT_MOC_LITERAL(16, 208, 16), // "QTreeWidgetItem*"
QT_MOC_LITERAL(17, 225, 4), // "item"
QT_MOC_LITERAL(18, 230, 6), // "column"
QT_MOC_LITERAL(19, 237, 40), // "on_FriendTree_customContextMe..."
QT_MOC_LITERAL(20, 278, 3) // "pos"

    },
    "FriendMassager\0Sig_PullFriendList\0\0"
    "myuint\0Type\0Body\0sig_add_list_item\0"
    "id\0name\0GroupChatItem::TYPE\0type\0"
    "on_FriendInformBtn_clicked\0"
    "on_FlashFriendBtn_clicked\0"
    "ActFriendListRespond\0list\0"
    "on_FriendTree_itemClicked\0QTreeWidgetItem*\0"
    "item\0column\0on_FriendTree_customContextMenuRequested\0"
    "pos"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_FriendMassager[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
       7,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       2,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    2,   49,    2, 0x06 /* Public */,
       6,    3,   54,    2, 0x06 /* Public */,

 // slots: name, argc, parameters, tag, flags
      11,    0,   61,    2, 0x08 /* Private */,
      12,    0,   62,    2, 0x08 /* Private */,
      13,    1,   63,    2, 0x08 /* Private */,
      15,    2,   66,    2, 0x08 /* Private */,
      19,    1,   71,    2, 0x08 /* Private */,

 // signals: parameters
    QMetaType::Void, 0x80000000 | 3, QMetaType::QJsonObject,    4,    5,
    QMetaType::Void, QMetaType::QString, QMetaType::QString, 0x80000000 | 9,    7,    8,   10,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QJsonArray,   14,
    QMetaType::Void, 0x80000000 | 16, QMetaType::Int,   17,   18,
    QMetaType::Void, QMetaType::QPoint,   20,

       0        // eod
};

void FriendMassager::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<FriendMassager *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->Sig_PullFriendList((*reinterpret_cast< myuint(*)>(_a[1])),(*reinterpret_cast< QJsonObject(*)>(_a[2]))); break;
        case 1: _t->sig_add_list_item((*reinterpret_cast< QString(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2])),(*reinterpret_cast< GroupChatItem::TYPE(*)>(_a[3]))); break;
        case 2: _t->on_FriendInformBtn_clicked(); break;
        case 3: _t->on_FlashFriendBtn_clicked(); break;
        case 4: _t->ActFriendListRespond((*reinterpret_cast< QJsonArray(*)>(_a[1]))); break;
        case 5: _t->on_FriendTree_itemClicked((*reinterpret_cast< QTreeWidgetItem*(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2]))); break;
        case 6: _t->on_FriendTree_customContextMenuRequested((*reinterpret_cast< const QPoint(*)>(_a[1]))); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (FriendMassager::*)(myuint , QJsonObject );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&FriendMassager::Sig_PullFriendList)) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (FriendMassager::*)(QString , QString , GroupChatItem::TYPE );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&FriendMassager::sig_add_list_item)) {
                *result = 1;
                return;
            }
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject FriendMassager::staticMetaObject = { {
    &QWidget::staticMetaObject,
    qt_meta_stringdata_FriendMassager.data,
    qt_meta_data_FriendMassager,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *FriendMassager::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *FriendMassager::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_FriendMassager.stringdata0))
        return static_cast<void*>(this);
    return QWidget::qt_metacast(_clname);
}

int FriendMassager::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QWidget::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 7)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 7;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 7)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 7;
    }
    return _id;
}

// SIGNAL 0
void FriendMassager::Sig_PullFriendList(myuint _t1, QJsonObject _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)), const_cast<void*>(reinterpret_cast<const void*>(&_t2)) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}

// SIGNAL 1
void FriendMassager::sig_add_list_item(QString _t1, QString _t2, GroupChatItem::TYPE _t3)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)), const_cast<void*>(reinterpret_cast<const void*>(&_t2)), const_cast<void*>(reinterpret_cast<const void*>(&_t3)) };
    QMetaObject::activate(this, &staticMetaObject, 1, _a);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
