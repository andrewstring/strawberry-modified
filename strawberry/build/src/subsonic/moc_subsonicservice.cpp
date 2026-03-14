/****************************************************************************
** Meta object code from reading C++ file 'subsonicservice.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../src/subsonic/subsonicservice.h"
#include <QtCore/qmetatype.h>
#include <QtCore/QList>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'subsonicservice.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_SubsonicService_t {
    uint offsetsAndSizes[46];
    char stringdata0[16];
    char stringdata1[9];
    char stringdata2[1];
    char stringdata3[24];
    char stringdata4[4];
    char stringdata5[9];
    char stringdata6[9];
    char stringdata7[29];
    char stringdata8[12];
    char stringdata9[9];
    char stringdata10[9];
    char stringdata11[12];
    char stringdata12[18];
    char stringdata13[20];
    char stringdata14[17];
    char stringdata15[11];
    char stringdata16[16];
    char stringdata17[15];
    char stringdata18[6];
    char stringdata19[21];
    char stringdata20[8];
    char stringdata21[6];
    char stringdata22[6];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_SubsonicService_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_SubsonicService_t qt_meta_stringdata_SubsonicService = {
    {
        QT_MOC_LITERAL(0, 15),  // "SubsonicService"
        QT_MOC_LITERAL(16, 8),  // "SendPing"
        QT_MOC_LITERAL(25, 0),  // ""
        QT_MOC_LITERAL(26, 23),  // "SendPingWithCredentials"
        QT_MOC_LITERAL(50, 3),  // "url"
        QT_MOC_LITERAL(54, 8),  // "username"
        QT_MOC_LITERAL(63, 8),  // "password"
        QT_MOC_LITERAL(72, 28),  // "SubsonicSettings::AuthMethod"
        QT_MOC_LITERAL(101, 11),  // "auth_method"
        QT_MOC_LITERAL(113, 8),  // "redirect"
        QT_MOC_LITERAL(122, 8),  // "GetSongs"
        QT_MOC_LITERAL(131, 11),  // "DeleteSongs"
        QT_MOC_LITERAL(143, 17),  // "ResetSongsRequest"
        QT_MOC_LITERAL(161, 19),  // "HandlePingSSLErrors"
        QT_MOC_LITERAL(181, 16),  // "QList<QSslError>"
        QT_MOC_LITERAL(198, 10),  // "ssl_errors"
        QT_MOC_LITERAL(209, 15),  // "HandlePingReply"
        QT_MOC_LITERAL(225, 14),  // "QNetworkReply*"
        QT_MOC_LITERAL(240, 5),  // "reply"
        QT_MOC_LITERAL(246, 20),  // "SongsResultsReceived"
        QT_MOC_LITERAL(267, 7),  // "SongMap"
        QT_MOC_LITERAL(275, 5),  // "songs"
        QT_MOC_LITERAL(281, 5)   // "error"
    },
    "SubsonicService",
    "SendPing",
    "",
    "SendPingWithCredentials",
    "url",
    "username",
    "password",
    "SubsonicSettings::AuthMethod",
    "auth_method",
    "redirect",
    "GetSongs",
    "DeleteSongs",
    "ResetSongsRequest",
    "HandlePingSSLErrors",
    "QList<QSslError>",
    "ssl_errors",
    "HandlePingReply",
    "QNetworkReply*",
    "reply",
    "SongsResultsReceived",
    "SongMap",
    "songs",
    "error"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_SubsonicService[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
       9,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       1,    0,   68,    2, 0x0a,    1 /* Public */,
       3,    5,   69,    2, 0x0a,    2 /* Public */,
       3,    4,   80,    2, 0x2a,    8 /* Public | MethodCloned */,
      10,    0,   89,    2, 0x0a,   13 /* Public */,
      11,    0,   90,    2, 0x0a,   14 /* Public */,
      12,    0,   91,    2, 0x0a,   15 /* Public */,
      13,    1,   92,    2, 0x08,   16 /* Private */,
      16,    5,   95,    2, 0x08,   18 /* Private */,
      19,    2,  106,    2, 0x08,   24 /* Private */,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void, QMetaType::QUrl, QMetaType::QString, QMetaType::QString, 0x80000000 | 7, QMetaType::Bool,    4,    5,    6,    8,    9,
    QMetaType::Void, QMetaType::QUrl, QMetaType::QString, QMetaType::QString, 0x80000000 | 7,    4,    5,    6,    8,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 14,   15,
    QMetaType::Void, 0x80000000 | 17, QMetaType::QUrl, QMetaType::QString, QMetaType::QString, 0x80000000 | 7,   18,    4,    5,    6,    8,
    QMetaType::Void, 0x80000000 | 20, QMetaType::QString,   21,   22,

       0        // eod
};

Q_CONSTINIT const QMetaObject SubsonicService::staticMetaObject = { {
    QMetaObject::SuperData::link<StreamingService::staticMetaObject>(),
    qt_meta_stringdata_SubsonicService.offsetsAndSizes,
    qt_meta_data_SubsonicService,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_SubsonicService_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<SubsonicService, std::true_type>,
        // method 'SendPing'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'SendPingWithCredentials'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<QUrl, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        QtPrivate::TypeAndForceComplete<const SubsonicSettings::AuthMethod, std::false_type>,
        QtPrivate::TypeAndForceComplete<const bool, std::false_type>,
        // method 'SendPingWithCredentials'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<QUrl, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        QtPrivate::TypeAndForceComplete<const SubsonicSettings::AuthMethod, std::false_type>,
        // method 'GetSongs'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'DeleteSongs'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'ResetSongsRequest'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'HandlePingSSLErrors'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QList<QSslError> &, std::false_type>,
        // method 'HandlePingReply'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<QNetworkReply *, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QUrl &, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        QtPrivate::TypeAndForceComplete<const SubsonicSettings::AuthMethod, std::false_type>,
        // method 'SongsResultsReceived'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const SongMap &, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>
    >,
    nullptr
} };

void SubsonicService::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<SubsonicService *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->SendPing(); break;
        case 1: _t->SendPingWithCredentials((*reinterpret_cast< std::add_pointer_t<QUrl>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<QString>>(_a[2])),(*reinterpret_cast< std::add_pointer_t<QString>>(_a[3])),(*reinterpret_cast< std::add_pointer_t<SubsonicSettings::AuthMethod>>(_a[4])),(*reinterpret_cast< std::add_pointer_t<bool>>(_a[5]))); break;
        case 2: _t->SendPingWithCredentials((*reinterpret_cast< std::add_pointer_t<QUrl>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<QString>>(_a[2])),(*reinterpret_cast< std::add_pointer_t<QString>>(_a[3])),(*reinterpret_cast< std::add_pointer_t<SubsonicSettings::AuthMethod>>(_a[4]))); break;
        case 3: _t->GetSongs(); break;
        case 4: _t->DeleteSongs(); break;
        case 5: _t->ResetSongsRequest(); break;
        case 6: _t->HandlePingSSLErrors((*reinterpret_cast< std::add_pointer_t<QList<QSslError>>>(_a[1]))); break;
        case 7: _t->HandlePingReply((*reinterpret_cast< std::add_pointer_t<QNetworkReply*>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<QUrl>>(_a[2])),(*reinterpret_cast< std::add_pointer_t<QString>>(_a[3])),(*reinterpret_cast< std::add_pointer_t<QString>>(_a[4])),(*reinterpret_cast< std::add_pointer_t<SubsonicSettings::AuthMethod>>(_a[5]))); break;
        case 8: _t->SongsResultsReceived((*reinterpret_cast< std::add_pointer_t<SongMap>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<QString>>(_a[2]))); break;
        default: ;
        }
    }
}

const QMetaObject *SubsonicService::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *SubsonicService::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_SubsonicService.stringdata0))
        return static_cast<void*>(this);
    return StreamingService::qt_metacast(_clname);
}

int SubsonicService::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = StreamingService::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 9)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 9;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 9)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 9;
    }
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
