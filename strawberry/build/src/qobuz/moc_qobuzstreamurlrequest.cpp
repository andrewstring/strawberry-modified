/****************************************************************************
** Meta object code from reading C++ file 'qobuzstreamurlrequest.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../src/qobuz/qobuzstreamurlrequest.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'qobuzstreamurlrequest.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 68
#error "This file was generated using the moc from 6.4.2. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

#ifndef Q_CONSTINIT
#define Q_CONSTINIT
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
namespace {
struct qt_meta_stringdata_QobuzStreamURLRequest_t {
    uint offsetsAndSizes[34];
    char stringdata0[22];
    char stringdata1[9];
    char stringdata2[1];
    char stringdata3[17];
    char stringdata4[3];
    char stringdata5[10];
    char stringdata6[6];
    char stringdata7[17];
    char stringdata8[11];
    char stringdata9[15];
    char stringdata10[9];
    char stringdata11[11];
    char stringdata12[10];
    char stringdata13[9];
    char stringdata14[18];
    char stringdata15[14];
    char stringdata16[8];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_QobuzStreamURLRequest_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_QobuzStreamURLRequest_t qt_meta_stringdata_QobuzStreamURLRequest = {
    {
        QT_MOC_LITERAL(0, 21),  // "QobuzStreamURLRequest"
        QT_MOC_LITERAL(22, 8),  // "TryLogin"
        QT_MOC_LITERAL(31, 0),  // ""
        QT_MOC_LITERAL(32, 16),  // "StreamURLFailure"
        QT_MOC_LITERAL(49, 2),  // "id"
        QT_MOC_LITERAL(52, 9),  // "media_url"
        QT_MOC_LITERAL(62, 5),  // "error"
        QT_MOC_LITERAL(68, 16),  // "StreamURLSuccess"
        QT_MOC_LITERAL(85, 10),  // "stream_url"
        QT_MOC_LITERAL(96, 14),  // "Song::FileType"
        QT_MOC_LITERAL(111, 8),  // "filetype"
        QT_MOC_LITERAL(120, 10),  // "samplerate"
        QT_MOC_LITERAL(131, 9),  // "bit_depth"
        QT_MOC_LITERAL(141, 8),  // "duration"
        QT_MOC_LITERAL(150, 17),  // "StreamURLReceived"
        QT_MOC_LITERAL(168, 13),  // "LoginComplete"
        QT_MOC_LITERAL(182, 7)   // "success"
    },
    "QobuzStreamURLRequest",
    "TryLogin",
    "",
    "StreamURLFailure",
    "id",
    "media_url",
    "error",
    "StreamURLSuccess",
    "stream_url",
    "Song::FileType",
    "filetype",
    "samplerate",
    "bit_depth",
    "duration",
    "StreamURLReceived",
    "LoginComplete",
    "success"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_QobuzStreamURLRequest[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
       6,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       3,       // signalCount

 // signals: name, argc, parameters, tag, flags, initial metatype offsets
       1,    0,   50,    2, 0x06,    1 /* Public */,
       3,    3,   51,    2, 0x06,    2 /* Public */,
       7,    7,   58,    2, 0x06,    6 /* Public */,

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
      14,    0,   73,    2, 0x08,   14 /* Private */,
      15,    2,   74,    2, 0x0a,   15 /* Public */,
      15,    1,   79,    2, 0x2a,   18 /* Public | MethodCloned */,

 // signals: parameters
    QMetaType::Void,
    QMetaType::Void, QMetaType::UInt, QMetaType::QUrl, QMetaType::QString,    4,    5,    6,
    QMetaType::Void, QMetaType::UInt, QMetaType::QUrl, QMetaType::QUrl, 0x80000000 | 9, QMetaType::Int, QMetaType::Int, QMetaType::LongLong,    4,    5,    8,   10,   11,   12,   13,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void, QMetaType::Bool, QMetaType::QString,   16,    6,
    QMetaType::Void, QMetaType::Bool,   16,

       0        // eod
};

Q_CONSTINIT const QMetaObject QobuzStreamURLRequest::staticMetaObject = { {
    QMetaObject::SuperData::link<QobuzBaseRequest::staticMetaObject>(),
    qt_meta_stringdata_QobuzStreamURLRequest.offsetsAndSizes,
    qt_meta_data_QobuzStreamURLRequest,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_QobuzStreamURLRequest_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<QobuzStreamURLRequest, std::true_type>,
        // method 'TryLogin'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'StreamURLFailure'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const uint, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QUrl &, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        // method 'StreamURLSuccess'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const uint, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QUrl &, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QUrl &, std::false_type>,
        QtPrivate::TypeAndForceComplete<const Song::FileType, std::false_type>,
        QtPrivate::TypeAndForceComplete<const int, std::false_type>,
        QtPrivate::TypeAndForceComplete<const int, std::false_type>,
        QtPrivate::TypeAndForceComplete<const qint64, std::false_type>,
        // method 'StreamURLReceived'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'LoginComplete'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const bool, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        // method 'LoginComplete'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const bool, std::false_type>
    >,
    nullptr
} };

void QobuzStreamURLRequest::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<QobuzStreamURLRequest *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->TryLogin(); break;
        case 1: _t->StreamURLFailure((*reinterpret_cast< std::add_pointer_t<uint>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<QUrl>>(_a[2])),(*reinterpret_cast< std::add_pointer_t<QString>>(_a[3]))); break;
        case 2: _t->StreamURLSuccess((*reinterpret_cast< std::add_pointer_t<uint>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<QUrl>>(_a[2])),(*reinterpret_cast< std::add_pointer_t<QUrl>>(_a[3])),(*reinterpret_cast< std::add_pointer_t<Song::FileType>>(_a[4])),(*reinterpret_cast< std::add_pointer_t<int>>(_a[5])),(*reinterpret_cast< std::add_pointer_t<int>>(_a[6])),(*reinterpret_cast< std::add_pointer_t<qint64>>(_a[7]))); break;
        case 3: _t->StreamURLReceived(); break;
        case 4: _t->LoginComplete((*reinterpret_cast< std::add_pointer_t<bool>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<QString>>(_a[2]))); break;
        case 5: _t->LoginComplete((*reinterpret_cast< std::add_pointer_t<bool>>(_a[1]))); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (QobuzStreamURLRequest::*)();
            if (_t _q_method = &QobuzStreamURLRequest::TryLogin; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (QobuzStreamURLRequest::*)(const uint , const QUrl & , const QString & );
            if (_t _q_method = &QobuzStreamURLRequest::StreamURLFailure; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 1;
                return;
            }
        }
        {
            using _t = void (QobuzStreamURLRequest::*)(const uint , const QUrl & , const QUrl & , const Song::FileType , const int , const int , const qint64 );
            if (_t _q_method = &QobuzStreamURLRequest::StreamURLSuccess; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 2;
                return;
            }
        }
    }
}

const QMetaObject *QobuzStreamURLRequest::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *QobuzStreamURLRequest::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_QobuzStreamURLRequest.stringdata0))
        return static_cast<void*>(this);
    return QobuzBaseRequest::qt_metacast(_clname);
}

int QobuzStreamURLRequest::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QobuzBaseRequest::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 6)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 6;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 6)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 6;
    }
    return _id;
}

// SIGNAL 0
void QobuzStreamURLRequest::TryLogin()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void QobuzStreamURLRequest::StreamURLFailure(const uint _t1, const QUrl & _t2, const QString & _t3)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t3))) };
    QMetaObject::activate(this, &staticMetaObject, 1, _a);
}

// SIGNAL 2
void QobuzStreamURLRequest::StreamURLSuccess(const uint _t1, const QUrl & _t2, const QUrl & _t3, const Song::FileType _t4, const int _t5, const int _t6, const qint64 _t7)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t3))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t4))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t5))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t6))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t7))) };
    QMetaObject::activate(this, &staticMetaObject, 2, _a);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
