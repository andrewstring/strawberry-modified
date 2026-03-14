/****************************************************************************
** Meta object code from reading C++ file 'qobuzservice.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../src/qobuz/qobuzservice.h"
#include <QtCore/qmetatype.h>
#include <QtCore/QList>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'qobuzservice.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_QobuzService_t {
    uint offsetsAndSizes[96];
    char stringdata0[13];
    char stringdata1[9];
    char stringdata2[1];
    char stringdata3[10];
    char stringdata4[25];
    char stringdata5[7];
    char stringdata6[9];
    char stringdata7[9];
    char stringdata8[11];
    char stringdata9[10];
    char stringdata10[9];
    char stringdata11[20];
    char stringdata12[19];
    char stringdata13[18];
    char stringdata14[13];
    char stringdata15[21];
    char stringdata16[17];
    char stringdata17[11];
    char stringdata18[16];
    char stringdata19[15];
    char stringdata20[6];
    char stringdata21[19];
    char stringdata22[12];
    char stringdata23[23];
    char stringdata24[3];
    char stringdata25[8];
    char stringdata26[6];
    char stringdata27[6];
    char stringdata28[22];
    char stringdata29[21];
    char stringdata30[22];
    char stringdata31[28];
    char stringdata32[5];
    char stringdata33[27];
    char stringdata34[26];
    char stringdata35[30];
    char stringdata36[9];
    char stringdata37[29];
    char stringdata38[28];
    char stringdata39[23];
    char stringdata40[10];
    char stringdata41[23];
    char stringdata42[11];
    char stringdata43[15];
    char stringdata44[9];
    char stringdata45[11];
    char stringdata46[10];
    char stringdata47[9];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_QobuzService_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_QobuzService_t qt_meta_stringdata_QobuzService = {
    {
        QT_MOC_LITERAL(0, 12),  // "QobuzService"
        QT_MOC_LITERAL(13, 8),  // "TryLogin"
        QT_MOC_LITERAL(22, 0),  // ""
        QT_MOC_LITERAL(23, 9),  // "SendLogin"
        QT_MOC_LITERAL(33, 24),  // "SendLoginWithCredentials"
        QT_MOC_LITERAL(58, 6),  // "app_id"
        QT_MOC_LITERAL(65, 8),  // "username"
        QT_MOC_LITERAL(74, 8),  // "password"
        QT_MOC_LITERAL(83, 10),  // "GetArtists"
        QT_MOC_LITERAL(94, 9),  // "GetAlbums"
        QT_MOC_LITERAL(104, 8),  // "GetSongs"
        QT_MOC_LITERAL(113, 19),  // "ResetArtistsRequest"
        QT_MOC_LITERAL(133, 18),  // "ResetAlbumsRequest"
        QT_MOC_LITERAL(152, 17),  // "ResetSongsRequest"
        QT_MOC_LITERAL(170, 12),  // "ExitReceived"
        QT_MOC_LITERAL(183, 20),  // "HandleLoginSSLErrors"
        QT_MOC_LITERAL(204, 16),  // "QList<QSslError>"
        QT_MOC_LITERAL(221, 10),  // "ssl_errors"
        QT_MOC_LITERAL(232, 15),  // "HandleAuthReply"
        QT_MOC_LITERAL(248, 14),  // "QNetworkReply*"
        QT_MOC_LITERAL(263, 5),  // "reply"
        QT_MOC_LITERAL(269, 18),  // "ResetLoginAttempts"
        QT_MOC_LITERAL(288, 11),  // "StartSearch"
        QT_MOC_LITERAL(300, 22),  // "ArtistsResultsReceived"
        QT_MOC_LITERAL(323, 2),  // "id"
        QT_MOC_LITERAL(326, 7),  // "SongMap"
        QT_MOC_LITERAL(334, 5),  // "songs"
        QT_MOC_LITERAL(340, 5),  // "error"
        QT_MOC_LITERAL(346, 21),  // "AlbumsResultsReceived"
        QT_MOC_LITERAL(368, 20),  // "SongsResultsReceived"
        QT_MOC_LITERAL(389, 21),  // "SearchResultsReceived"
        QT_MOC_LITERAL(411, 27),  // "ArtistsUpdateStatusReceived"
        QT_MOC_LITERAL(439, 4),  // "text"
        QT_MOC_LITERAL(444, 26),  // "AlbumsUpdateStatusReceived"
        QT_MOC_LITERAL(471, 25),  // "SongsUpdateStatusReceived"
        QT_MOC_LITERAL(497, 29),  // "ArtistsUpdateProgressReceived"
        QT_MOC_LITERAL(527, 8),  // "progress"
        QT_MOC_LITERAL(536, 28),  // "AlbumsUpdateProgressReceived"
        QT_MOC_LITERAL(565, 27),  // "SongsUpdateProgressReceived"
        QT_MOC_LITERAL(593, 22),  // "HandleStreamURLFailure"
        QT_MOC_LITERAL(616, 9),  // "media_url"
        QT_MOC_LITERAL(626, 22),  // "HandleStreamURLSuccess"
        QT_MOC_LITERAL(649, 10),  // "stream_url"
        QT_MOC_LITERAL(660, 14),  // "Song::FileType"
        QT_MOC_LITERAL(675, 8),  // "filetype"
        QT_MOC_LITERAL(684, 10),  // "samplerate"
        QT_MOC_LITERAL(695, 9),  // "bit_depth"
        QT_MOC_LITERAL(705, 8)   // "duration"
    },
    "QobuzService",
    "TryLogin",
    "",
    "SendLogin",
    "SendLoginWithCredentials",
    "app_id",
    "username",
    "password",
    "GetArtists",
    "GetAlbums",
    "GetSongs",
    "ResetArtistsRequest",
    "ResetAlbumsRequest",
    "ResetSongsRequest",
    "ExitReceived",
    "HandleLoginSSLErrors",
    "QList<QSslError>",
    "ssl_errors",
    "HandleAuthReply",
    "QNetworkReply*",
    "reply",
    "ResetLoginAttempts",
    "StartSearch",
    "ArtistsResultsReceived",
    "id",
    "SongMap",
    "songs",
    "error",
    "AlbumsResultsReceived",
    "SongsResultsReceived",
    "SearchResultsReceived",
    "ArtistsUpdateStatusReceived",
    "text",
    "AlbumsUpdateStatusReceived",
    "SongsUpdateStatusReceived",
    "ArtistsUpdateProgressReceived",
    "progress",
    "AlbumsUpdateProgressReceived",
    "SongsUpdateProgressReceived",
    "HandleStreamURLFailure",
    "media_url",
    "HandleStreamURLSuccess",
    "stream_url",
    "Song::FileType",
    "filetype",
    "samplerate",
    "bit_depth",
    "duration"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_QobuzService[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
      26,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       1,    0,  170,    2, 0x0a,    1 /* Public */,
       3,    0,  171,    2, 0x0a,    2 /* Public */,
       4,    3,  172,    2, 0x0a,    3 /* Public */,
       8,    0,  179,    2, 0x0a,    7 /* Public */,
       9,    0,  180,    2, 0x0a,    8 /* Public */,
      10,    0,  181,    2, 0x0a,    9 /* Public */,
      11,    0,  182,    2, 0x0a,   10 /* Public */,
      12,    0,  183,    2, 0x0a,   11 /* Public */,
      13,    0,  184,    2, 0x0a,   12 /* Public */,
      14,    0,  185,    2, 0x08,   13 /* Private */,
      15,    1,  186,    2, 0x08,   14 /* Private */,
      18,    1,  189,    2, 0x08,   16 /* Private */,
      21,    0,  192,    2, 0x08,   18 /* Private */,
      22,    0,  193,    2, 0x08,   19 /* Private */,
      23,    3,  194,    2, 0x08,   20 /* Private */,
      28,    3,  201,    2, 0x08,   24 /* Private */,
      29,    3,  208,    2, 0x08,   28 /* Private */,
      30,    3,  215,    2, 0x08,   32 /* Private */,
      31,    2,  222,    2, 0x08,   36 /* Private */,
      33,    2,  227,    2, 0x08,   39 /* Private */,
      34,    2,  232,    2, 0x08,   42 /* Private */,
      35,    2,  237,    2, 0x08,   45 /* Private */,
      37,    2,  242,    2, 0x08,   48 /* Private */,
      38,    2,  247,    2, 0x08,   51 /* Private */,
      39,    3,  252,    2, 0x08,   54 /* Private */,
      41,    7,  259,    2, 0x08,   58 /* Private */,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QString, QMetaType::QString, QMetaType::QString,    5,    6,    7,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 16,   17,
    QMetaType::Void, 0x80000000 | 19,   20,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Int, 0x80000000 | 25, QMetaType::QString,   24,   26,   27,
    QMetaType::Void, QMetaType::Int, 0x80000000 | 25, QMetaType::QString,   24,   26,   27,
    QMetaType::Void, QMetaType::Int, 0x80000000 | 25, QMetaType::QString,   24,   26,   27,
    QMetaType::Void, QMetaType::Int, 0x80000000 | 25, QMetaType::QString,   24,   26,   27,
    QMetaType::Void, QMetaType::Int, QMetaType::QString,   24,   32,
    QMetaType::Void, QMetaType::Int, QMetaType::QString,   24,   32,
    QMetaType::Void, QMetaType::Int, QMetaType::QString,   24,   32,
    QMetaType::Void, QMetaType::Int, QMetaType::Int,   24,   36,
    QMetaType::Void, QMetaType::Int, QMetaType::Int,   24,   36,
    QMetaType::Void, QMetaType::Int, QMetaType::Int,   24,   36,
    QMetaType::Void, QMetaType::UInt, QMetaType::QUrl, QMetaType::QString,   24,   40,   27,
    QMetaType::Void, QMetaType::UInt, QMetaType::QUrl, QMetaType::QUrl, 0x80000000 | 43, QMetaType::Int, QMetaType::Int, QMetaType::LongLong,   24,   40,   42,   44,   45,   46,   47,

       0        // eod
};

Q_CONSTINIT const QMetaObject QobuzService::staticMetaObject = { {
    QMetaObject::SuperData::link<StreamingService::staticMetaObject>(),
    qt_meta_stringdata_QobuzService.offsetsAndSizes,
    qt_meta_data_QobuzService,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_QobuzService_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<QobuzService, std::true_type>,
        // method 'TryLogin'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'SendLogin'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'SendLoginWithCredentials'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        // method 'GetArtists'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'GetAlbums'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'GetSongs'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'ResetArtistsRequest'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'ResetAlbumsRequest'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'ResetSongsRequest'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'ExitReceived'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'HandleLoginSSLErrors'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QList<QSslError> &, std::false_type>,
        // method 'HandleAuthReply'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<QNetworkReply *, std::false_type>,
        // method 'ResetLoginAttempts'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'StartSearch'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'ArtistsResultsReceived'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const int, std::false_type>,
        QtPrivate::TypeAndForceComplete<const SongMap &, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        // method 'AlbumsResultsReceived'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const int, std::false_type>,
        QtPrivate::TypeAndForceComplete<const SongMap &, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        // method 'SongsResultsReceived'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const int, std::false_type>,
        QtPrivate::TypeAndForceComplete<const SongMap &, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        // method 'SearchResultsReceived'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const int, std::false_type>,
        QtPrivate::TypeAndForceComplete<const SongMap &, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        // method 'ArtistsUpdateStatusReceived'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const int, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        // method 'AlbumsUpdateStatusReceived'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const int, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        // method 'SongsUpdateStatusReceived'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const int, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        // method 'ArtistsUpdateProgressReceived'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const int, std::false_type>,
        QtPrivate::TypeAndForceComplete<const int, std::false_type>,
        // method 'AlbumsUpdateProgressReceived'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const int, std::false_type>,
        QtPrivate::TypeAndForceComplete<const int, std::false_type>,
        // method 'SongsUpdateProgressReceived'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const int, std::false_type>,
        QtPrivate::TypeAndForceComplete<const int, std::false_type>,
        // method 'HandleStreamURLFailure'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const uint, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QUrl &, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        // method 'HandleStreamURLSuccess'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const uint, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QUrl &, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QUrl &, std::false_type>,
        QtPrivate::TypeAndForceComplete<const Song::FileType, std::false_type>,
        QtPrivate::TypeAndForceComplete<const int, std::false_type>,
        QtPrivate::TypeAndForceComplete<const int, std::false_type>,
        QtPrivate::TypeAndForceComplete<const qint64, std::false_type>
    >,
    nullptr
} };

void QobuzService::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<QobuzService *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->TryLogin(); break;
        case 1: _t->SendLogin(); break;
        case 2: _t->SendLoginWithCredentials((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<QString>>(_a[2])),(*reinterpret_cast< std::add_pointer_t<QString>>(_a[3]))); break;
        case 3: _t->GetArtists(); break;
        case 4: _t->GetAlbums(); break;
        case 5: _t->GetSongs(); break;
        case 6: _t->ResetArtistsRequest(); break;
        case 7: _t->ResetAlbumsRequest(); break;
        case 8: _t->ResetSongsRequest(); break;
        case 9: _t->ExitReceived(); break;
        case 10: _t->HandleLoginSSLErrors((*reinterpret_cast< std::add_pointer_t<QList<QSslError>>>(_a[1]))); break;
        case 11: _t->HandleAuthReply((*reinterpret_cast< std::add_pointer_t<QNetworkReply*>>(_a[1]))); break;
        case 12: _t->ResetLoginAttempts(); break;
        case 13: _t->StartSearch(); break;
        case 14: _t->ArtistsResultsReceived((*reinterpret_cast< std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<SongMap>>(_a[2])),(*reinterpret_cast< std::add_pointer_t<QString>>(_a[3]))); break;
        case 15: _t->AlbumsResultsReceived((*reinterpret_cast< std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<SongMap>>(_a[2])),(*reinterpret_cast< std::add_pointer_t<QString>>(_a[3]))); break;
        case 16: _t->SongsResultsReceived((*reinterpret_cast< std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<SongMap>>(_a[2])),(*reinterpret_cast< std::add_pointer_t<QString>>(_a[3]))); break;
        case 17: _t->SearchResultsReceived((*reinterpret_cast< std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<SongMap>>(_a[2])),(*reinterpret_cast< std::add_pointer_t<QString>>(_a[3]))); break;
        case 18: _t->ArtistsUpdateStatusReceived((*reinterpret_cast< std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<QString>>(_a[2]))); break;
        case 19: _t->AlbumsUpdateStatusReceived((*reinterpret_cast< std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<QString>>(_a[2]))); break;
        case 20: _t->SongsUpdateStatusReceived((*reinterpret_cast< std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<QString>>(_a[2]))); break;
        case 21: _t->ArtistsUpdateProgressReceived((*reinterpret_cast< std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<int>>(_a[2]))); break;
        case 22: _t->AlbumsUpdateProgressReceived((*reinterpret_cast< std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<int>>(_a[2]))); break;
        case 23: _t->SongsUpdateProgressReceived((*reinterpret_cast< std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<int>>(_a[2]))); break;
        case 24: _t->HandleStreamURLFailure((*reinterpret_cast< std::add_pointer_t<uint>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<QUrl>>(_a[2])),(*reinterpret_cast< std::add_pointer_t<QString>>(_a[3]))); break;
        case 25: _t->HandleStreamURLSuccess((*reinterpret_cast< std::add_pointer_t<uint>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<QUrl>>(_a[2])),(*reinterpret_cast< std::add_pointer_t<QUrl>>(_a[3])),(*reinterpret_cast< std::add_pointer_t<Song::FileType>>(_a[4])),(*reinterpret_cast< std::add_pointer_t<int>>(_a[5])),(*reinterpret_cast< std::add_pointer_t<int>>(_a[6])),(*reinterpret_cast< std::add_pointer_t<qint64>>(_a[7]))); break;
        default: ;
        }
    }
}

const QMetaObject *QobuzService::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *QobuzService::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_QobuzService.stringdata0))
        return static_cast<void*>(this);
    return StreamingService::qt_metacast(_clname);
}

int QobuzService::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = StreamingService::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 26)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 26;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 26)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 26;
    }
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
