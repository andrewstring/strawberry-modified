/****************************************************************************
** Meta object code from reading C++ file 'opentidalcoverprovider.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../src/covermanager/opentidalcoverprovider.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'opentidalcoverprovider.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_OpenTidalCoverProvider_t {
    uint offsetsAndSizes[36];
    char stringdata0[23];
    char stringdata1[14];
    char stringdata2[1];
    char stringdata3[8];
    char stringdata4[6];
    char stringdata5[14];
    char stringdata6[18];
    char stringdata7[15];
    char stringdata8[6];
    char stringdata9[41];
    char stringdata10[15];
    char stringdata11[22];
    char stringdata12[17];
    char stringdata13[21];
    char stringdata14[19];
    char stringdata15[19];
    char stringdata16[18];
    char stringdata17[16];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_OpenTidalCoverProvider_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_OpenTidalCoverProvider_t qt_meta_stringdata_OpenTidalCoverProvider = {
    {
        QT_MOC_LITERAL(0, 22),  // "OpenTidalCoverProvider"
        QT_MOC_LITERAL(23, 13),  // "OAuthFinished"
        QT_MOC_LITERAL(37, 0),  // ""
        QT_MOC_LITERAL(38, 7),  // "success"
        QT_MOC_LITERAL(46, 5),  // "error"
        QT_MOC_LITERAL(52, 13),  // "FlushRequests"
        QT_MOC_LITERAL(66, 17),  // "HandleSearchReply"
        QT_MOC_LITERAL(84, 14),  // "QNetworkReply*"
        QT_MOC_LITERAL(99, 5),  // "reply"
        QT_MOC_LITERAL(105, 40),  // "OpenTidalCoverProvider::Searc..."
        QT_MOC_LITERAL(146, 14),  // "search_request"
        QT_MOC_LITERAL(161, 21),  // "HandleAlbumCoverReply"
        QT_MOC_LITERAL(183, 16),  // "SearchRequestPtr"
        QT_MOC_LITERAL(200, 20),  // "AlbumCoverRequestPtr"
        QT_MOC_LITERAL(221, 18),  // "albumcover_request"
        QT_MOC_LITERAL(240, 18),  // "HandleArtworkReply"
        QT_MOC_LITERAL(259, 17),  // "ArtworkRequestPtr"
        QT_MOC_LITERAL(277, 15)   // "artwork_request"
    },
    "OpenTidalCoverProvider",
    "OAuthFinished",
    "",
    "success",
    "error",
    "FlushRequests",
    "HandleSearchReply",
    "QNetworkReply*",
    "reply",
    "OpenTidalCoverProvider::SearchRequestPtr",
    "search_request",
    "HandleAlbumCoverReply",
    "SearchRequestPtr",
    "AlbumCoverRequestPtr",
    "albumcover_request",
    "HandleArtworkReply",
    "ArtworkRequestPtr",
    "artwork_request"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_OpenTidalCoverProvider[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
       6,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       1,    2,   50,    2, 0x08,    1 /* Private */,
       1,    1,   55,    2, 0x28,    4 /* Private | MethodCloned */,
       5,    0,   58,    2, 0x08,    6 /* Private */,
       6,    2,   59,    2, 0x08,    7 /* Private */,
      11,    3,   64,    2, 0x08,   10 /* Private */,
      15,    4,   71,    2, 0x08,   14 /* Private */,

 // slots: parameters
    QMetaType::Void, QMetaType::Bool, QMetaType::QString,    3,    4,
    QMetaType::Void, QMetaType::Bool,    3,
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 7, 0x80000000 | 9,    8,   10,
    QMetaType::Void, 0x80000000 | 7, 0x80000000 | 12, 0x80000000 | 13,    8,   10,   14,
    QMetaType::Void, 0x80000000 | 7, 0x80000000 | 12, 0x80000000 | 13, 0x80000000 | 16,    8,   10,   14,   17,

       0        // eod
};

Q_CONSTINIT const QMetaObject OpenTidalCoverProvider::staticMetaObject = { {
    QMetaObject::SuperData::link<JsonCoverProvider::staticMetaObject>(),
    qt_meta_stringdata_OpenTidalCoverProvider.offsetsAndSizes,
    qt_meta_data_OpenTidalCoverProvider,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_OpenTidalCoverProvider_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<OpenTidalCoverProvider, std::true_type>,
        // method 'OAuthFinished'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const bool, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        // method 'OAuthFinished'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const bool, std::false_type>,
        // method 'FlushRequests'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'HandleSearchReply'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<QNetworkReply *, std::false_type>,
        QtPrivate::TypeAndForceComplete<OpenTidalCoverProvider::SearchRequestPtr, std::false_type>,
        // method 'HandleAlbumCoverReply'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<QNetworkReply *, std::false_type>,
        QtPrivate::TypeAndForceComplete<SearchRequestPtr, std::false_type>,
        QtPrivate::TypeAndForceComplete<AlbumCoverRequestPtr, std::false_type>,
        // method 'HandleArtworkReply'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<QNetworkReply *, std::false_type>,
        QtPrivate::TypeAndForceComplete<SearchRequestPtr, std::false_type>,
        QtPrivate::TypeAndForceComplete<AlbumCoverRequestPtr, std::false_type>,
        QtPrivate::TypeAndForceComplete<ArtworkRequestPtr, std::false_type>
    >,
    nullptr
} };

void OpenTidalCoverProvider::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<OpenTidalCoverProvider *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->OAuthFinished((*reinterpret_cast< std::add_pointer_t<bool>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<QString>>(_a[2]))); break;
        case 1: _t->OAuthFinished((*reinterpret_cast< std::add_pointer_t<bool>>(_a[1]))); break;
        case 2: _t->FlushRequests(); break;
        case 3: _t->HandleSearchReply((*reinterpret_cast< std::add_pointer_t<QNetworkReply*>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<OpenTidalCoverProvider::SearchRequestPtr>>(_a[2]))); break;
        case 4: _t->HandleAlbumCoverReply((*reinterpret_cast< std::add_pointer_t<QNetworkReply*>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<SearchRequestPtr>>(_a[2])),(*reinterpret_cast< std::add_pointer_t<AlbumCoverRequestPtr>>(_a[3]))); break;
        case 5: _t->HandleArtworkReply((*reinterpret_cast< std::add_pointer_t<QNetworkReply*>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<SearchRequestPtr>>(_a[2])),(*reinterpret_cast< std::add_pointer_t<AlbumCoverRequestPtr>>(_a[3])),(*reinterpret_cast< std::add_pointer_t<ArtworkRequestPtr>>(_a[4]))); break;
        default: ;
        }
    }
}

const QMetaObject *OpenTidalCoverProvider::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *OpenTidalCoverProvider::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_OpenTidalCoverProvider.stringdata0))
        return static_cast<void*>(this);
    return JsonCoverProvider::qt_metacast(_clname);
}

int OpenTidalCoverProvider::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = JsonCoverProvider::qt_metacall(_c, _id, _a);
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
QT_WARNING_POP
QT_END_MOC_NAMESPACE
