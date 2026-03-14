/****************************************************************************
** Meta object code from reading C++ file 'qobuzsettingspage.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.4.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../src/settings/qobuzsettingspage.h"
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'qobuzsettingspage.h' doesn't include <QObject>."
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
struct qt_meta_stringdata_QobuzSettingsPage_t {
    uint offsetsAndSizes[34];
    char stringdata0[18];
    char stringdata1[6];
    char stringdata2[1];
    char stringdata3[9];
    char stringdata4[9];
    char stringdata5[6];
    char stringdata6[13];
    char stringdata7[14];
    char stringdata8[13];
    char stringdata9[13];
    char stringdata10[15];
    char stringdata11[24];
    char stringdata12[19];
    char stringdata13[7];
    char stringdata14[11];
    char stringdata15[22];
    char stringdata16[6];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_QobuzSettingsPage_t::offsetsAndSizes) + ofs), len 
Q_CONSTINIT static const qt_meta_stringdata_QobuzSettingsPage_t qt_meta_stringdata_QobuzSettingsPage = {
    {
        QT_MOC_LITERAL(0, 17),  // "QobuzSettingsPage"
        QT_MOC_LITERAL(18, 5),  // "Login"
        QT_MOC_LITERAL(24, 0),  // ""
        QT_MOC_LITERAL(25, 8),  // "username"
        QT_MOC_LITERAL(34, 8),  // "password"
        QT_MOC_LITERAL(43, 5),  // "token"
        QT_MOC_LITERAL(49, 12),  // "LoginClicked"
        QT_MOC_LITERAL(62, 13),  // "LogoutClicked"
        QT_MOC_LITERAL(76, 12),  // "LoginSuccess"
        QT_MOC_LITERAL(89, 12),  // "LoginFailure"
        QT_MOC_LITERAL(102, 14),  // "failure_reason"
        QT_MOC_LITERAL(117, 23),  // "FetchCredentialsClicked"
        QT_MOC_LITERAL(141, 18),  // "CredentialsFetched"
        QT_MOC_LITERAL(160, 6),  // "app_id"
        QT_MOC_LITERAL(167, 10),  // "app_secret"
        QT_MOC_LITERAL(178, 21),  // "CredentialsFetchError"
        QT_MOC_LITERAL(200, 5)   // "error"
    },
    "QobuzSettingsPage",
    "Login",
    "",
    "username",
    "password",
    "token",
    "LoginClicked",
    "LogoutClicked",
    "LoginSuccess",
    "LoginFailure",
    "failure_reason",
    "FetchCredentialsClicked",
    "CredentialsFetched",
    "app_id",
    "app_secret",
    "CredentialsFetchError",
    "error"
};
#undef QT_MOC_LITERAL
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_QobuzSettingsPage[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
       8,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       1,       // signalCount

 // signals: name, argc, parameters, tag, flags, initial metatype offsets
       1,    3,   62,    2, 0x06,    1 /* Public */,

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       6,    0,   69,    2, 0x08,    5 /* Private */,
       7,    0,   70,    2, 0x08,    6 /* Private */,
       8,    0,   71,    2, 0x08,    7 /* Private */,
       9,    1,   72,    2, 0x08,    8 /* Private */,
      11,    0,   75,    2, 0x08,   10 /* Private */,
      12,    2,   76,    2, 0x08,   11 /* Private */,
      15,    1,   81,    2, 0x08,   14 /* Private */,

 // signals: parameters
    QMetaType::Void, QMetaType::QString, QMetaType::QString, QMetaType::QString,    3,    4,    5,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QString,   10,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QString, QMetaType::QString,   13,   14,
    QMetaType::Void, QMetaType::QString,   16,

       0        // eod
};

Q_CONSTINIT const QMetaObject QobuzSettingsPage::staticMetaObject = { {
    QMetaObject::SuperData::link<SettingsPage::staticMetaObject>(),
    qt_meta_stringdata_QobuzSettingsPage.offsetsAndSizes,
    qt_meta_data_QobuzSettingsPage,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_QobuzSettingsPage_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<QobuzSettingsPage, std::true_type>,
        // method 'Login'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        // method 'LoginClicked'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'LogoutClicked'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'LoginSuccess'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'LoginFailure'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        // method 'FetchCredentialsClicked'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'CredentialsFetched'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        // method 'CredentialsFetchError'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>
    >,
    nullptr
} };

void QobuzSettingsPage::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<QobuzSettingsPage *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->Login((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<QString>>(_a[2])),(*reinterpret_cast< std::add_pointer_t<QString>>(_a[3]))); break;
        case 1: _t->LoginClicked(); break;
        case 2: _t->LogoutClicked(); break;
        case 3: _t->LoginSuccess(); break;
        case 4: _t->LoginFailure((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1]))); break;
        case 5: _t->FetchCredentialsClicked(); break;
        case 6: _t->CredentialsFetched((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<QString>>(_a[2]))); break;
        case 7: _t->CredentialsFetchError((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1]))); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (QobuzSettingsPage::*)(const QString & , const QString & , const QString & );
            if (_t _q_method = &QobuzSettingsPage::Login; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 0;
                return;
            }
        }
    }
}

const QMetaObject *QobuzSettingsPage::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *QobuzSettingsPage::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_QobuzSettingsPage.stringdata0))
        return static_cast<void*>(this);
    return SettingsPage::qt_metacast(_clname);
}

int QobuzSettingsPage::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = SettingsPage::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 8)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 8;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 8)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 8;
    }
    return _id;
}

// SIGNAL 0
void QobuzSettingsPage::Login(const QString & _t1, const QString & _t2, const QString & _t3)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t3))) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
