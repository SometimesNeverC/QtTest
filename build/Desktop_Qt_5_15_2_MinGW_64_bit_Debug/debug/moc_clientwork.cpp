/****************************************************************************
** Meta object code from reading C++ file 'clientwork.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.15.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../clientWork/clientwork.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'clientwork.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.15.2. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_clientWork_t {
    QByteArrayData data[21];
    char stringdata0[188];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_clientWork_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_clientWork_t qt_meta_stringdata_clientWork = {
    {
QT_MOC_LITERAL(0, 0, 10), // "clientWork"
QT_MOC_LITERAL(1, 11, 8), // "finished"
QT_MOC_LITERAL(2, 20, 0), // ""
QT_MOC_LITERAL(3, 21, 8), // "textData"
QT_MOC_LITERAL(4, 30, 14), // "sendToDestData"
QT_MOC_LITERAL(5, 45, 4), // "work"
QT_MOC_LITERAL(6, 50, 8), // "stopWork"
QT_MOC_LITERAL(7, 59, 5), // "setIp"
QT_MOC_LITERAL(8, 65, 2), // "ip"
QT_MOC_LITERAL(9, 68, 7), // "setPort"
QT_MOC_LITERAL(10, 76, 4), // "port"
QT_MOC_LITERAL(11, 81, 9), // "setDestIp"
QT_MOC_LITERAL(12, 91, 6), // "destIp"
QT_MOC_LITERAL(13, 98, 11), // "setDestPort"
QT_MOC_LITERAL(14, 110, 8), // "destPort"
QT_MOC_LITERAL(15, 119, 8), // "readData"
QT_MOC_LITERAL(16, 128, 8), // "sendData"
QT_MOC_LITERAL(17, 137, 3), // "str"
QT_MOC_LITERAL(18, 141, 13), // "onSocketError"
QT_MOC_LITERAL(19, 155, 28), // "QAbstractSocket::SocketError"
QT_MOC_LITERAL(20, 184, 3) // "err"

    },
    "clientWork\0finished\0\0textData\0"
    "sendToDestData\0work\0stopWork\0setIp\0"
    "ip\0setPort\0port\0setDestIp\0destIp\0"
    "setDestPort\0destPort\0readData\0sendData\0"
    "str\0onSocketError\0QAbstractSocket::SocketError\0"
    "err"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_clientWork[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
      12,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       3,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    0,   74,    2, 0x06 /* Public */,
       3,    1,   75,    2, 0x06 /* Public */,
       4,    3,   78,    2, 0x06 /* Public */,

 // slots: name, argc, parameters, tag, flags
       5,    0,   85,    2, 0x0a /* Public */,
       6,    0,   86,    2, 0x0a /* Public */,
       7,    1,   87,    2, 0x0a /* Public */,
       9,    1,   90,    2, 0x0a /* Public */,
      11,    1,   93,    2, 0x0a /* Public */,
      13,    1,   96,    2, 0x0a /* Public */,
      15,    0,   99,    2, 0x0a /* Public */,
      16,    1,  100,    2, 0x0a /* Public */,
      18,    1,  103,    2, 0x0a /* Public */,

 // signals: parameters
    QMetaType::Void,
    QMetaType::Void, QMetaType::QByteArray,    2,
    QMetaType::Void, QMetaType::QByteArray, QMetaType::QString, QMetaType::QString,    2,    2,    2,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QString,    8,
    QMetaType::Void, QMetaType::QString,   10,
    QMetaType::Void, QMetaType::QString,   12,
    QMetaType::Void, QMetaType::QString,   14,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QString,   17,
    QMetaType::Void, 0x80000000 | 19,   20,

       0        // eod
};

void clientWork::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<clientWork *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->finished(); break;
        case 1: _t->textData((*reinterpret_cast< QByteArray(*)>(_a[1]))); break;
        case 2: _t->sendToDestData((*reinterpret_cast< QByteArray(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2])),(*reinterpret_cast< QString(*)>(_a[3]))); break;
        case 3: _t->work(); break;
        case 4: _t->stopWork(); break;
        case 5: _t->setIp((*reinterpret_cast< QString(*)>(_a[1]))); break;
        case 6: _t->setPort((*reinterpret_cast< QString(*)>(_a[1]))); break;
        case 7: _t->setDestIp((*reinterpret_cast< QString(*)>(_a[1]))); break;
        case 8: _t->setDestPort((*reinterpret_cast< QString(*)>(_a[1]))); break;
        case 9: _t->readData(); break;
        case 10: _t->sendData((*reinterpret_cast< QString(*)>(_a[1]))); break;
        case 11: _t->onSocketError((*reinterpret_cast< QAbstractSocket::SocketError(*)>(_a[1]))); break;
        default: ;
        }
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        switch (_id) {
        default: *reinterpret_cast<int*>(_a[0]) = -1; break;
        case 11:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<int*>(_a[0]) = -1; break;
            case 0:
                *reinterpret_cast<int*>(_a[0]) = qRegisterMetaType< QAbstractSocket::SocketError >(); break;
            }
            break;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (clientWork::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&clientWork::finished)) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (clientWork::*)(QByteArray );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&clientWork::textData)) {
                *result = 1;
                return;
            }
        }
        {
            using _t = void (clientWork::*)(QByteArray , QString , QString );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&clientWork::sendToDestData)) {
                *result = 2;
                return;
            }
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject clientWork::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_meta_stringdata_clientWork.data,
    qt_meta_data_clientWork,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *clientWork::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *clientWork::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_clientWork.stringdata0))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int clientWork::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 12)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 12;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 12)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 12;
    }
    return _id;
}

// SIGNAL 0
void clientWork::finished()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void clientWork::textData(QByteArray _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 1, _a);
}

// SIGNAL 2
void clientWork::sendToDestData(QByteArray _t1, QString _t2, QString _t3)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t3))) };
    QMetaObject::activate(this, &staticMetaObject, 2, _a);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
