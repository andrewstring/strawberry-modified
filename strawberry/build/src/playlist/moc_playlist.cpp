/****************************************************************************
** Meta object code from reading C++ file 'playlist.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../src/playlist/playlist.h"
#include <QtCore/qmetatype.h>
#include <QtCore/QList>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'playlist.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_Playlist_t {
    uint offsetsAndSizes[164];
    char stringdata0[9];
    char stringdata1[16];
    char stringdata2[1];
    char stringdata3[15];
    char stringdata4[19];
    char stringdata5[5];
    char stringdata6[9];
    char stringdata7[27];
    char stringdata8[16];
    char stringdata9[12];
    char stringdata10[12];
    char stringdata11[4];
    char stringdata12[14];
    char stringdata13[21];
    char stringdata14[11];
    char stringdata15[16];
    char stringdata16[16];
    char stringdata17[19];
    char stringdata18[8];
    char stringdata19[6];
    char stringdata20[8];
    char stringdata21[13];
    char stringdata22[7];
    char stringdata23[3];
    char stringdata24[5];
    char stringdata25[16];
    char stringdata26[2];
    char stringdata27[12];
    char stringdata28[13];
    char stringdata29[7];
    char stringdata30[8];
    char stringdata31[8];
    char stringdata32[14];
    char stringdata33[6];
    char stringdata34[20];
    char stringdata35[12];
    char stringdata36[9];
    char stringdata37[6];
    char stringdata38[6];
    char stringdata39[21];
    char stringdata40[23];
    char stringdata41[8];
    char stringdata42[19];
    char stringdata43[30];
    char stringdata44[13];
    char stringdata45[19];
    char stringdata46[19];
    char stringdata47[10];
    char stringdata48[11];
    char stringdata49[12];
    char stringdata50[5];
    char stringdata51[4];
    char stringdata52[9];
    char stringdata53[8];
    char stringdata54[13];
    char stringdata55[23];
    char stringdata56[11];
    char stringdata57[10];
    char stringdata58[22];
    char stringdata59[26];
    char stringdata60[23];
    char stringdata61[17];
    char stringdata62[5];
    char stringdata63[23];
    char stringdata64[7];
    char stringdata65[24];
    char stringdata66[6];
    char stringdata67[4];
    char stringdata68[15];
    char stringdata69[15];
    char stringdata70[11];
    char stringdata71[19];
    char stringdata72[17];
    char stringdata73[18];
    char stringdata74[6];
    char stringdata75[22];
    char stringdata76[13];
    char stringdata77[19];
    char stringdata78[14];
    char stringdata79[12];
    char stringdata80[13];
    char stringdata81[5];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_Playlist_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_Playlist_t qt_meta_stringdata_Playlist = {
    {
        QT_MOC_LITERAL(0, 8),  // "Playlist"
        QT_MOC_LITERAL(9, 15),  // "RestoreFinished"
        QT_MOC_LITERAL(25, 0),  // ""
        QT_MOC_LITERAL(26, 14),  // "PlaylistLoaded"
        QT_MOC_LITERAL(41, 18),  // "CurrentSongChanged"
        QT_MOC_LITERAL(60, 4),  // "Song"
        QT_MOC_LITERAL(65, 8),  // "metadata"
        QT_MOC_LITERAL(74, 26),  // "CurrentSongMetadataChanged"
        QT_MOC_LITERAL(101, 15),  // "EditingFinished"
        QT_MOC_LITERAL(117, 11),  // "playlist_id"
        QT_MOC_LITERAL(129, 11),  // "QModelIndex"
        QT_MOC_LITERAL(141, 3),  // "idx"
        QT_MOC_LITERAL(145, 13),  // "PlayRequested"
        QT_MOC_LITERAL(159, 20),  // "Playlist::AutoScroll"
        QT_MOC_LITERAL(180, 10),  // "autoscroll"
        QT_MOC_LITERAL(191, 15),  // "MaybeAutoscroll"
        QT_MOC_LITERAL(207, 15),  // "PlaylistChanged"
        QT_MOC_LITERAL(223, 18),  // "DynamicModeChanged"
        QT_MOC_LITERAL(242, 7),  // "dynamic"
        QT_MOC_LITERAL(250, 5),  // "Error"
        QT_MOC_LITERAL(256, 7),  // "message"
        QT_MOC_LITERAL(264, 12),  // "QueueChanged"
        QT_MOC_LITERAL(277, 6),  // "Rename"
        QT_MOC_LITERAL(284, 2),  // "id"
        QT_MOC_LITERAL(287, 4),  // "name"
        QT_MOC_LITERAL(292, 15),  // "set_current_row"
        QT_MOC_LITERAL(308, 1),  // "i"
        QT_MOC_LITERAL(310, 11),  // "is_stopping"
        QT_MOC_LITERAL(322, 12),  // "force_inform"
        QT_MOC_LITERAL(335, 6),  // "Paused"
        QT_MOC_LITERAL(342, 7),  // "Playing"
        QT_MOC_LITERAL(350, 7),  // "Stopped"
        QT_MOC_LITERAL(358, 13),  // "IgnoreSorting"
        QT_MOC_LITERAL(372, 5),  // "value"
        QT_MOC_LITERAL(378, 19),  // "ClearStreamMetadata"
        QT_MOC_LITERAL(398, 11),  // "UpdateItems"
        QT_MOC_LITERAL(410, 8),  // "SongList"
        QT_MOC_LITERAL(419, 5),  // "songs"
        QT_MOC_LITERAL(425, 5),  // "Clear"
        QT_MOC_LITERAL(431, 20),  // "RemoveDuplicateSongs"
        QT_MOC_LITERAL(452, 22),  // "RemoveUnavailableSongs"
        QT_MOC_LITERAL(475, 7),  // "Shuffle"
        QT_MOC_LITERAL(483, 18),  // "ShuffleModeChanged"
        QT_MOC_LITERAL(502, 29),  // "PlaylistSequence::ShuffleMode"
        QT_MOC_LITERAL(532, 12),  // "shuffle_mode"
        QT_MOC_LITERAL(545, 18),  // "SetColumnAlignment"
        QT_MOC_LITERAL(564, 18),  // "ColumnAlignmentMap"
        QT_MOC_LITERAL(583, 9),  // "alignment"
        QT_MOC_LITERAL(593, 10),  // "InsertUrls"
        QT_MOC_LITERAL(604, 11),  // "QList<QUrl>"
        QT_MOC_LITERAL(616, 4),  // "urls"
        QT_MOC_LITERAL(621, 3),  // "pos"
        QT_MOC_LITERAL(625, 8),  // "play_now"
        QT_MOC_LITERAL(634, 7),  // "enqueue"
        QT_MOC_LITERAL(642, 12),  // "enqueue_next"
        QT_MOC_LITERAL(655, 22),  // "RemoveItemsWithoutUndo"
        QT_MOC_LITERAL(678, 10),  // "QList<int>"
        QT_MOC_LITERAL(689, 9),  // "indicesIn"
        QT_MOC_LITERAL(699, 21),  // "ExpandDynamicPlaylist"
        QT_MOC_LITERAL(721, 25),  // "RepopulateDynamicPlaylist"
        QT_MOC_LITERAL(747, 22),  // "TurnOffDynamicPlaylist"
        QT_MOC_LITERAL(770, 16),  // "AlbumCoverLoaded"
        QT_MOC_LITERAL(787, 4),  // "song"
        QT_MOC_LITERAL(792, 22),  // "AlbumCoverLoaderResult"
        QT_MOC_LITERAL(815, 6),  // "result"
        QT_MOC_LITERAL(822, 23),  // "TracksAboutToBeDequeued"
        QT_MOC_LITERAL(846, 5),  // "begin"
        QT_MOC_LITERAL(852, 3),  // "end"
        QT_MOC_LITERAL(856, 14),  // "TracksDequeued"
        QT_MOC_LITERAL(871, 14),  // "TracksEnqueued"
        QT_MOC_LITERAL(886, 10),  // "parent_idx"
        QT_MOC_LITERAL(897, 18),  // "QueueLayoutChanged"
        QT_MOC_LITERAL(916, 16),  // "SongSaveComplete"
        QT_MOC_LITERAL(933, 17),  // "TagReaderReplyPtr"
        QT_MOC_LITERAL(951, 5),  // "reply"
        QT_MOC_LITERAL(957, 21),  // "QPersistentModelIndex"
        QT_MOC_LITERAL(979, 12),  // "old_metadata"
        QT_MOC_LITERAL(992, 18),  // "ItemReloadComplete"
        QT_MOC_LITERAL(1011, 13),  // "metadata_edit"
        QT_MOC_LITERAL(1025, 11),  // "ItemsLoaded"
        QT_MOC_LITERAL(1037, 12),  // "ScheduleSave"
        QT_MOC_LITERAL(1050, 4)   // "Save"
    },
    "Playlist",
    "RestoreFinished",
    "",
    "PlaylistLoaded",
    "CurrentSongChanged",
    "Song",
    "metadata",
    "CurrentSongMetadataChanged",
    "EditingFinished",
    "playlist_id",
    "QModelIndex",
    "idx",
    "PlayRequested",
    "Playlist::AutoScroll",
    "autoscroll",
    "MaybeAutoscroll",
    "PlaylistChanged",
    "DynamicModeChanged",
    "dynamic",
    "Error",
    "message",
    "QueueChanged",
    "Rename",
    "id",
    "name",
    "set_current_row",
    "i",
    "is_stopping",
    "force_inform",
    "Paused",
    "Playing",
    "Stopped",
    "IgnoreSorting",
    "value",
    "ClearStreamMetadata",
    "UpdateItems",
    "SongList",
    "songs",
    "Clear",
    "RemoveDuplicateSongs",
    "RemoveUnavailableSongs",
    "Shuffle",
    "ShuffleModeChanged",
    "PlaylistSequence::ShuffleMode",
    "shuffle_mode",
    "SetColumnAlignment",
    "ColumnAlignmentMap",
    "alignment",
    "InsertUrls",
    "QList<QUrl>",
    "urls",
    "pos",
    "play_now",
    "enqueue",
    "enqueue_next",
    "RemoveItemsWithoutUndo",
    "QList<int>",
    "indicesIn",
    "ExpandDynamicPlaylist",
    "RepopulateDynamicPlaylist",
    "TurnOffDynamicPlaylist",
    "AlbumCoverLoaded",
    "song",
    "AlbumCoverLoaderResult",
    "result",
    "TracksAboutToBeDequeued",
    "begin",
    "end",
    "TracksDequeued",
    "TracksEnqueued",
    "parent_idx",
    "QueueLayoutChanged",
    "SongSaveComplete",
    "TagReaderReplyPtr",
    "reply",
    "QPersistentModelIndex",
    "old_metadata",
    "ItemReloadComplete",
    "metadata_edit",
    "ItemsLoaded",
    "ScheduleSave",
    "Save"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_Playlist[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
      47,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
      12,       // signalCount

 // signals: name, argc, parameters, tag, flags, initial metatype offsets
       1,    0,  296,    2, 0x06,    1 /* Public */,
       3,    0,  297,    2, 0x06,    2 /* Public */,
       4,    1,  298,    2, 0x06,    3 /* Public */,
       7,    1,  301,    2, 0x06,    5 /* Public */,
       8,    2,  304,    2, 0x06,    7 /* Public */,
      12,    2,  309,    2, 0x06,   10 /* Public */,
      15,    1,  314,    2, 0x06,   13 /* Public */,
      16,    0,  317,    2, 0x06,   15 /* Public */,
      17,    1,  318,    2, 0x06,   16 /* Public */,
      19,    1,  321,    2, 0x06,   18 /* Public */,
      21,    0,  324,    2, 0x06,   20 /* Public */,
      22,    2,  325,    2, 0x06,   21 /* Public */,

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
      25,    4,  330,    2, 0x0a,   24 /* Public */,
      25,    3,  339,    2, 0x2a,   29 /* Public | MethodCloned */,
      25,    2,  346,    2, 0x2a,   33 /* Public | MethodCloned */,
      25,    1,  351,    2, 0x2a,   36 /* Public | MethodCloned */,
      29,    0,  354,    2, 0x0a,   38 /* Public */,
      30,    0,  355,    2, 0x0a,   39 /* Public */,
      31,    0,  356,    2, 0x0a,   40 /* Public */,
      32,    1,  357,    2, 0x0a,   41 /* Public */,
      34,    0,  360,    2, 0x0a,   43 /* Public */,
      35,    1,  361,    2, 0x0a,   44 /* Public */,
      38,    0,  364,    2, 0x0a,   46 /* Public */,
      39,    0,  365,    2, 0x0a,   47 /* Public */,
      40,    0,  366,    2, 0x0a,   48 /* Public */,
      41,    0,  367,    2, 0x0a,   49 /* Public */,
      42,    1,  368,    2, 0x0a,   50 /* Public */,
      45,    1,  371,    2, 0x0a,   52 /* Public */,
      48,    5,  374,    2, 0x0a,   54 /* Public */,
      48,    4,  385,    2, 0x2a,   60 /* Public | MethodCloned */,
      48,    3,  394,    2, 0x2a,   65 /* Public | MethodCloned */,
      48,    2,  401,    2, 0x2a,   69 /* Public | MethodCloned */,
      48,    1,  406,    2, 0x2a,   72 /* Public | MethodCloned */,
      55,    1,  409,    2, 0x0a,   74 /* Public */,
      58,    0,  412,    2, 0x0a,   76 /* Public */,
      59,    0,  413,    2, 0x0a,   77 /* Public */,
      60,    0,  414,    2, 0x0a,   78 /* Public */,
      61,    2,  415,    2, 0x0a,   79 /* Public */,
      65,    3,  420,    2, 0x08,   82 /* Private */,
      68,    0,  427,    2, 0x08,   86 /* Private */,
      69,    3,  428,    2, 0x08,   87 /* Private */,
      71,    0,  435,    2, 0x08,   91 /* Private */,
      72,    3,  436,    2, 0x08,   92 /* Private */,
      77,    3,  443,    2, 0x08,   96 /* Private */,
      79,    0,  450,    2, 0x08,  100 /* Private */,
      80,    0,  451,    2, 0x08,  101 /* Private */,
      81,    0,  452,    2, 0x08,  102 /* Private */,

 // signals: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 5,    6,
    QMetaType::Void, 0x80000000 | 5,    6,
    QMetaType::Void, QMetaType::Int, 0x80000000 | 10,    9,   11,
    QMetaType::Void, 0x80000000 | 10, 0x80000000 | 13,   11,   14,
    QMetaType::Void, 0x80000000 | 13,   14,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Bool,   18,
    QMetaType::Void, QMetaType::QString,   20,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Int, QMetaType::QString,   23,   24,

 // slots: parameters
    QMetaType::Void, QMetaType::Int, 0x80000000 | 13, QMetaType::Bool, QMetaType::Bool,   26,   14,   27,   28,
    QMetaType::Void, QMetaType::Int, 0x80000000 | 13, QMetaType::Bool,   26,   14,   27,
    QMetaType::Void, QMetaType::Int, 0x80000000 | 13,   26,   14,
    QMetaType::Void, QMetaType::Int,   26,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Bool,   33,
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 36,   37,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 43,   44,
    QMetaType::Void, 0x80000000 | 46,   47,
    QMetaType::Void, 0x80000000 | 49, QMetaType::Int, QMetaType::Bool, QMetaType::Bool, QMetaType::Bool,   50,   51,   52,   53,   54,
    QMetaType::Void, 0x80000000 | 49, QMetaType::Int, QMetaType::Bool, QMetaType::Bool,   50,   51,   52,   53,
    QMetaType::Void, 0x80000000 | 49, QMetaType::Int, QMetaType::Bool,   50,   51,   52,
    QMetaType::Void, 0x80000000 | 49, QMetaType::Int,   50,   51,
    QMetaType::Void, 0x80000000 | 49,   50,
    QMetaType::Void, 0x80000000 | 56,   57,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 5, 0x80000000 | 63,   62,   64,
    QMetaType::Void, 0x80000000 | 10, QMetaType::Int, QMetaType::Int,    2,   66,   67,
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 10, QMetaType::Int, QMetaType::Int,   70,   66,   67,
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 73, 0x80000000 | 75, 0x80000000 | 5,   74,   11,   76,
    QMetaType::Void, 0x80000000 | 75, 0x80000000 | 5, QMetaType::Bool,   11,   76,   78,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

       0        // eod
};

Q_CONSTINIT const QMetaObject Playlist::staticMetaObject = { {
    QMetaObject::SuperData::link<QAbstractListModel::staticMetaObject>(),
    qt_meta_stringdata_Playlist.offsetsAndSizes,
    qt_meta_data_Playlist,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_Playlist_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<Playlist, std::true_type>,
        // method 'RestoreFinished'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'PlaylistLoaded'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'CurrentSongChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const Song &, std::false_type>,
        // method 'CurrentSongMetadataChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const Song &, std::false_type>,
        // method 'EditingFinished'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const int, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QModelIndex, std::false_type>,
        // method 'PlayRequested'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QModelIndex, std::false_type>,
        QtPrivate::TypeAndForceComplete<const Playlist::AutoScroll, std::false_type>,
        // method 'MaybeAutoscroll'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const Playlist::AutoScroll, std::false_type>,
        // method 'PlaylistChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'DynamicModeChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<bool, std::false_type>,
        // method 'Error'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<QString, std::false_type>,
        // method 'QueueChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'Rename'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const int, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        // method 'set_current_row'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const int, std::false_type>,
        QtPrivate::TypeAndForceComplete<const Playlist::AutoScroll, std::false_type>,
        QtPrivate::TypeAndForceComplete<const bool, std::false_type>,
        QtPrivate::TypeAndForceComplete<const bool, std::false_type>,
        // method 'set_current_row'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const int, std::false_type>,
        QtPrivate::TypeAndForceComplete<const Playlist::AutoScroll, std::false_type>,
        QtPrivate::TypeAndForceComplete<const bool, std::false_type>,
        // method 'set_current_row'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const int, std::false_type>,
        QtPrivate::TypeAndForceComplete<const Playlist::AutoScroll, std::false_type>,
        // method 'set_current_row'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const int, std::false_type>,
        // method 'Paused'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'Playing'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'Stopped'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'IgnoreSorting'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const bool, std::false_type>,
        // method 'ClearStreamMetadata'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'UpdateItems'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<SongList, std::false_type>,
        // method 'Clear'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'RemoveDuplicateSongs'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'RemoveUnavailableSongs'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'Shuffle'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'ShuffleModeChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const PlaylistSequence::ShuffleMode, std::false_type>,
        // method 'SetColumnAlignment'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const ColumnAlignmentMap &, std::false_type>,
        // method 'InsertUrls'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QList<QUrl> &, std::false_type>,
        QtPrivate::TypeAndForceComplete<const int, std::false_type>,
        QtPrivate::TypeAndForceComplete<const bool, std::false_type>,
        QtPrivate::TypeAndForceComplete<const bool, std::false_type>,
        QtPrivate::TypeAndForceComplete<const bool, std::false_type>,
        // method 'InsertUrls'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QList<QUrl> &, std::false_type>,
        QtPrivate::TypeAndForceComplete<const int, std::false_type>,
        QtPrivate::TypeAndForceComplete<const bool, std::false_type>,
        QtPrivate::TypeAndForceComplete<const bool, std::false_type>,
        // method 'InsertUrls'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QList<QUrl> &, std::false_type>,
        QtPrivate::TypeAndForceComplete<const int, std::false_type>,
        QtPrivate::TypeAndForceComplete<const bool, std::false_type>,
        // method 'InsertUrls'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QList<QUrl> &, std::false_type>,
        QtPrivate::TypeAndForceComplete<const int, std::false_type>,
        // method 'InsertUrls'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QList<QUrl> &, std::false_type>,
        // method 'RemoveItemsWithoutUndo'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QList<int> &, std::false_type>,
        // method 'ExpandDynamicPlaylist'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'RepopulateDynamicPlaylist'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'TurnOffDynamicPlaylist'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'AlbumCoverLoaded'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const Song &, std::false_type>,
        QtPrivate::TypeAndForceComplete<const AlbumCoverLoaderResult &, std::false_type>,
        // method 'TracksAboutToBeDequeued'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QModelIndex &, std::false_type>,
        QtPrivate::TypeAndForceComplete<const int, std::false_type>,
        QtPrivate::TypeAndForceComplete<const int, std::false_type>,
        // method 'TracksDequeued'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'TracksEnqueued'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QModelIndex &, std::false_type>,
        QtPrivate::TypeAndForceComplete<const int, std::false_type>,
        QtPrivate::TypeAndForceComplete<const int, std::false_type>,
        // method 'QueueLayoutChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'SongSaveComplete'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<TagReaderReplyPtr, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QPersistentModelIndex &, std::false_type>,
        QtPrivate::TypeAndForceComplete<const Song &, std::false_type>,
        // method 'ItemReloadComplete'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QPersistentModelIndex &, std::false_type>,
        QtPrivate::TypeAndForceComplete<const Song &, std::false_type>,
        QtPrivate::TypeAndForceComplete<const bool, std::false_type>,
        // method 'ItemsLoaded'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'ScheduleSave'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'Save'
        QtPrivate::TypeAndForceComplete<void, std::false_type>
    >,
    nullptr
} };

void Playlist::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<Playlist *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->RestoreFinished(); break;
        case 1: _t->PlaylistLoaded(); break;
        case 2: _t->CurrentSongChanged((*reinterpret_cast< std::add_pointer_t<Song>>(_a[1]))); break;
        case 3: _t->CurrentSongMetadataChanged((*reinterpret_cast< std::add_pointer_t<Song>>(_a[1]))); break;
        case 4: _t->EditingFinished((*reinterpret_cast< std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<QModelIndex>>(_a[2]))); break;
        case 5: _t->PlayRequested((*reinterpret_cast< std::add_pointer_t<QModelIndex>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<Playlist::AutoScroll>>(_a[2]))); break;
        case 6: _t->MaybeAutoscroll((*reinterpret_cast< std::add_pointer_t<Playlist::AutoScroll>>(_a[1]))); break;
        case 7: _t->PlaylistChanged(); break;
        case 8: _t->DynamicModeChanged((*reinterpret_cast< std::add_pointer_t<bool>>(_a[1]))); break;
        case 9: _t->Error((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1]))); break;
        case 10: _t->QueueChanged(); break;
        case 11: _t->Rename((*reinterpret_cast< std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<QString>>(_a[2]))); break;
        case 12: _t->set_current_row((*reinterpret_cast< std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<Playlist::AutoScroll>>(_a[2])),(*reinterpret_cast< std::add_pointer_t<bool>>(_a[3])),(*reinterpret_cast< std::add_pointer_t<bool>>(_a[4]))); break;
        case 13: _t->set_current_row((*reinterpret_cast< std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<Playlist::AutoScroll>>(_a[2])),(*reinterpret_cast< std::add_pointer_t<bool>>(_a[3]))); break;
        case 14: _t->set_current_row((*reinterpret_cast< std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<Playlist::AutoScroll>>(_a[2]))); break;
        case 15: _t->set_current_row((*reinterpret_cast< std::add_pointer_t<int>>(_a[1]))); break;
        case 16: _t->Paused(); break;
        case 17: _t->Playing(); break;
        case 18: _t->Stopped(); break;
        case 19: _t->IgnoreSorting((*reinterpret_cast< std::add_pointer_t<bool>>(_a[1]))); break;
        case 20: _t->ClearStreamMetadata(); break;
        case 21: _t->UpdateItems((*reinterpret_cast< std::add_pointer_t<SongList>>(_a[1]))); break;
        case 22: _t->Clear(); break;
        case 23: _t->RemoveDuplicateSongs(); break;
        case 24: _t->RemoveUnavailableSongs(); break;
        case 25: _t->Shuffle(); break;
        case 26: _t->ShuffleModeChanged((*reinterpret_cast< std::add_pointer_t<PlaylistSequence::ShuffleMode>>(_a[1]))); break;
        case 27: _t->SetColumnAlignment((*reinterpret_cast< std::add_pointer_t<ColumnAlignmentMap>>(_a[1]))); break;
        case 28: _t->InsertUrls((*reinterpret_cast< std::add_pointer_t<QList<QUrl>>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<int>>(_a[2])),(*reinterpret_cast< std::add_pointer_t<bool>>(_a[3])),(*reinterpret_cast< std::add_pointer_t<bool>>(_a[4])),(*reinterpret_cast< std::add_pointer_t<bool>>(_a[5]))); break;
        case 29: _t->InsertUrls((*reinterpret_cast< std::add_pointer_t<QList<QUrl>>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<int>>(_a[2])),(*reinterpret_cast< std::add_pointer_t<bool>>(_a[3])),(*reinterpret_cast< std::add_pointer_t<bool>>(_a[4]))); break;
        case 30: _t->InsertUrls((*reinterpret_cast< std::add_pointer_t<QList<QUrl>>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<int>>(_a[2])),(*reinterpret_cast< std::add_pointer_t<bool>>(_a[3]))); break;
        case 31: _t->InsertUrls((*reinterpret_cast< std::add_pointer_t<QList<QUrl>>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<int>>(_a[2]))); break;
        case 32: _t->InsertUrls((*reinterpret_cast< std::add_pointer_t<QList<QUrl>>>(_a[1]))); break;
        case 33: _t->RemoveItemsWithoutUndo((*reinterpret_cast< std::add_pointer_t<QList<int>>>(_a[1]))); break;
        case 34: _t->ExpandDynamicPlaylist(); break;
        case 35: _t->RepopulateDynamicPlaylist(); break;
        case 36: _t->TurnOffDynamicPlaylist(); break;
        case 37: _t->AlbumCoverLoaded((*reinterpret_cast< std::add_pointer_t<Song>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<AlbumCoverLoaderResult>>(_a[2]))); break;
        case 38: _t->TracksAboutToBeDequeued((*reinterpret_cast< std::add_pointer_t<QModelIndex>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<int>>(_a[2])),(*reinterpret_cast< std::add_pointer_t<int>>(_a[3]))); break;
        case 39: _t->TracksDequeued(); break;
        case 40: _t->TracksEnqueued((*reinterpret_cast< std::add_pointer_t<QModelIndex>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<int>>(_a[2])),(*reinterpret_cast< std::add_pointer_t<int>>(_a[3]))); break;
        case 41: _t->QueueLayoutChanged(); break;
        case 42: _t->SongSaveComplete((*reinterpret_cast< std::add_pointer_t<TagReaderReplyPtr>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<QPersistentModelIndex>>(_a[2])),(*reinterpret_cast< std::add_pointer_t<Song>>(_a[3]))); break;
        case 43: _t->ItemReloadComplete((*reinterpret_cast< std::add_pointer_t<QPersistentModelIndex>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<Song>>(_a[2])),(*reinterpret_cast< std::add_pointer_t<bool>>(_a[3]))); break;
        case 44: _t->ItemsLoaded(); break;
        case 45: _t->ScheduleSave(); break;
        case 46: _t->Save(); break;
        default: ;
        }
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        switch (_id) {
        default: *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType(); break;
        case 27:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType(); break;
            case 0:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType::fromType< ColumnAlignmentMap >(); break;
            }
            break;
        case 28:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType(); break;
            case 0:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType::fromType< QList<QUrl> >(); break;
            }
            break;
        case 29:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType(); break;
            case 0:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType::fromType< QList<QUrl> >(); break;
            }
            break;
        case 30:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType(); break;
            case 0:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType::fromType< QList<QUrl> >(); break;
            }
            break;
        case 31:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType(); break;
            case 0:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType::fromType< QList<QUrl> >(); break;
            }
            break;
        case 32:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType(); break;
            case 0:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType::fromType< QList<QUrl> >(); break;
            }
            break;
        case 33:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType(); break;
            case 0:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType::fromType< QList<int> >(); break;
            }
            break;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (Playlist::*)();
            if (_t _q_method = &Playlist::RestoreFinished; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (Playlist::*)();
            if (_t _q_method = &Playlist::PlaylistLoaded; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 1;
                return;
            }
        }
        {
            using _t = void (Playlist::*)(const Song & );
            if (_t _q_method = &Playlist::CurrentSongChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 2;
                return;
            }
        }
        {
            using _t = void (Playlist::*)(const Song & );
            if (_t _q_method = &Playlist::CurrentSongMetadataChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 3;
                return;
            }
        }
        {
            using _t = void (Playlist::*)(const int , const QModelIndex );
            if (_t _q_method = &Playlist::EditingFinished; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 4;
                return;
            }
        }
        {
            using _t = void (Playlist::*)(const QModelIndex , const Playlist::AutoScroll );
            if (_t _q_method = &Playlist::PlayRequested; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 5;
                return;
            }
        }
        {
            using _t = void (Playlist::*)(const Playlist::AutoScroll );
            if (_t _q_method = &Playlist::MaybeAutoscroll; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 6;
                return;
            }
        }
        {
            using _t = void (Playlist::*)();
            if (_t _q_method = &Playlist::PlaylistChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 7;
                return;
            }
        }
        {
            using _t = void (Playlist::*)(bool );
            if (_t _q_method = &Playlist::DynamicModeChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 8;
                return;
            }
        }
        {
            using _t = void (Playlist::*)(QString );
            if (_t _q_method = &Playlist::Error; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 9;
                return;
            }
        }
        {
            using _t = void (Playlist::*)();
            if (_t _q_method = &Playlist::QueueChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 10;
                return;
            }
        }
        {
            using _t = void (Playlist::*)(const int , const QString & );
            if (_t _q_method = &Playlist::Rename; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 11;
                return;
            }
        }
    }
}

const QMetaObject *Playlist::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *Playlist::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_Playlist.stringdata0))
        return static_cast<void*>(this);
    return QAbstractListModel::qt_metacast(_clname);
}

int Playlist::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QAbstractListModel::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 47)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 47;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 47)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 47;
    }
    return _id;
}

// SIGNAL 0
void Playlist::RestoreFinished()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void Playlist::PlaylistLoaded()
{
    QMetaObject::activate(this, &staticMetaObject, 1, nullptr);
}

// SIGNAL 2
void Playlist::CurrentSongChanged(const Song & _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 2, _a);
}

// SIGNAL 3
void Playlist::CurrentSongMetadataChanged(const Song & _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 3, _a);
}

// SIGNAL 4
void Playlist::EditingFinished(const int _t1, const QModelIndex _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 4, _a);
}

// SIGNAL 5
void Playlist::PlayRequested(const QModelIndex _t1, const Playlist::AutoScroll _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 5, _a);
}

// SIGNAL 6
void Playlist::MaybeAutoscroll(const Playlist::AutoScroll _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 6, _a);
}

// SIGNAL 7
void Playlist::PlaylistChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 7, nullptr);
}

// SIGNAL 8
void Playlist::DynamicModeChanged(bool _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 8, _a);
}

// SIGNAL 9
void Playlist::Error(QString _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 9, _a);
}

// SIGNAL 10
void Playlist::QueueChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 10, nullptr);
}

// SIGNAL 11
void Playlist::Rename(const int _t1, const QString & _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 11, _a);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
