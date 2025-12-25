/****************************************************************************
** Meta object code from reading C++ file 'SoundPlayerModel.hpp'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.10.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../../../../Linphone/model/sound-player/SoundPlayerModel.hpp"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>


#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'SoundPlayerModel.hpp' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 69
#error "This file was generated using the moc from 6.10.1. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

#ifndef Q_CONSTINIT
#define Q_CONSTINIT
#endif

QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
QT_WARNING_DISABLE_GCC("-Wuseless-cast")
namespace {
struct qt_meta_tag_ZN16SoundPlayerModelE_t {};
} // unnamed namespace

template <> constexpr inline auto SoundPlayerModel::qt_create_metaobjectdata<qt_meta_tag_ZN16SoundPlayerModelE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "SoundPlayerModel",
        "sourceChanged",
        "",
        "source",
        "paused",
        "open",
        "playing",
        "stopped",
        "force",
        "positionChanged",
        "position",
        "errorChanged",
        "error",
        "playbackStateChanged",
        "LinphoneEnums::PlaybackState",
        "playbackState",
        "eofReached",
        "std::shared_ptr<linphone::Player>",
        "player"
    };

    QtMocHelpers::UintData qt_methods {
        // Signal 'sourceChanged'
        QtMocHelpers::SignalData<void(const QString &)>(1, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 3 },
        }}),
        // Signal 'paused'
        QtMocHelpers::SignalData<void()>(4, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'open'
        QtMocHelpers::SignalData<void()>(5, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'playing'
        QtMocHelpers::SignalData<void()>(6, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'stopped'
        QtMocHelpers::SignalData<void(bool)>(7, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 8 },
        }}),
        // Signal 'positionChanged'
        QtMocHelpers::SignalData<void(int)>(9, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Int, 10 },
        }}),
        // Signal 'errorChanged'
        QtMocHelpers::SignalData<void(QString)>(11, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 12 },
        }}),
        // Signal 'playbackStateChanged'
        QtMocHelpers::SignalData<void(LinphoneEnums::PlaybackState)>(13, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 14, 15 },
        }}),
        // Signal 'eofReached'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::Player> &)>(16, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 17, 18 },
        }}),
    };
    QtMocHelpers::UintData qt_properties {
    };
    QtMocHelpers::UintData qt_enums {
    };
    return QtMocHelpers::metaObjectData<SoundPlayerModel, qt_meta_tag_ZN16SoundPlayerModelE_t>(QMC::MetaObjectFlag{}, qt_stringData,
            qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT const QMetaObject SoundPlayerModel::staticMetaObject = { {
    QMetaObject::SuperData::link<::Listener<linphone::Player,linphone::PlayerListener>::staticMetaObject>(),
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN16SoundPlayerModelE_t>.stringdata,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN16SoundPlayerModelE_t>.data,
    qt_static_metacall,
    nullptr,
    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN16SoundPlayerModelE_t>.metaTypes,
    nullptr
} };

void SoundPlayerModel::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<SoundPlayerModel *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: _t->sourceChanged((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 1: _t->paused(); break;
        case 2: _t->open(); break;
        case 3: _t->playing(); break;
        case 4: _t->stopped((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 5: _t->positionChanged((*reinterpret_cast<std::add_pointer_t<int>>(_a[1]))); break;
        case 6: _t->errorChanged((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 7: _t->playbackStateChanged((*reinterpret_cast<std::add_pointer_t<LinphoneEnums::PlaybackState>>(_a[1]))); break;
        case 8: _t->eofReached((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::Player>>>(_a[1]))); break;
        default: ;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (SoundPlayerModel::*)(const QString & )>(_a, &SoundPlayerModel::sourceChanged, 0))
            return;
        if (QtMocHelpers::indexOfMethod<void (SoundPlayerModel::*)()>(_a, &SoundPlayerModel::paused, 1))
            return;
        if (QtMocHelpers::indexOfMethod<void (SoundPlayerModel::*)()>(_a, &SoundPlayerModel::open, 2))
            return;
        if (QtMocHelpers::indexOfMethod<void (SoundPlayerModel::*)()>(_a, &SoundPlayerModel::playing, 3))
            return;
        if (QtMocHelpers::indexOfMethod<void (SoundPlayerModel::*)(bool )>(_a, &SoundPlayerModel::stopped, 4))
            return;
        if (QtMocHelpers::indexOfMethod<void (SoundPlayerModel::*)(int )>(_a, &SoundPlayerModel::positionChanged, 5))
            return;
        if (QtMocHelpers::indexOfMethod<void (SoundPlayerModel::*)(QString )>(_a, &SoundPlayerModel::errorChanged, 6))
            return;
        if (QtMocHelpers::indexOfMethod<void (SoundPlayerModel::*)(LinphoneEnums::PlaybackState )>(_a, &SoundPlayerModel::playbackStateChanged, 7))
            return;
        if (QtMocHelpers::indexOfMethod<void (SoundPlayerModel::*)(const std::shared_ptr<linphone::Player> & )>(_a, &SoundPlayerModel::eofReached, 8))
            return;
    }
}

const QMetaObject *SoundPlayerModel::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *SoundPlayerModel::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN16SoundPlayerModelE_t>.strings))
        return static_cast<void*>(this);
    if (!strcmp(_clname, "linphone::PlayerListener"))
        return static_cast< linphone::PlayerListener*>(this);
    if (!strcmp(_clname, "AbstractObject"))
        return static_cast< AbstractObject*>(this);
    return ::Listener<linphone::Player,linphone::PlayerListener>::qt_metacast(_clname);
}

int SoundPlayerModel::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = ::Listener<linphone::Player,linphone::PlayerListener>::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 9)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 9;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 9)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 9;
    }
    return _id;
}

// SIGNAL 0
void SoundPlayerModel::sourceChanged(const QString & _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 0, nullptr, _t1);
}

// SIGNAL 1
void SoundPlayerModel::paused()
{
    QMetaObject::activate(this, &staticMetaObject, 1, nullptr);
}

// SIGNAL 2
void SoundPlayerModel::open()
{
    QMetaObject::activate(this, &staticMetaObject, 2, nullptr);
}

// SIGNAL 3
void SoundPlayerModel::playing()
{
    QMetaObject::activate(this, &staticMetaObject, 3, nullptr);
}

// SIGNAL 4
void SoundPlayerModel::stopped(bool _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 4, nullptr, _t1);
}

// SIGNAL 5
void SoundPlayerModel::positionChanged(int _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 5, nullptr, _t1);
}

// SIGNAL 6
void SoundPlayerModel::errorChanged(QString _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 6, nullptr, _t1);
}

// SIGNAL 7
void SoundPlayerModel::playbackStateChanged(LinphoneEnums::PlaybackState _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 7, nullptr, _t1);
}

// SIGNAL 8
void SoundPlayerModel::eofReached(const std::shared_ptr<linphone::Player> & _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 8, nullptr, _t1);
}
QT_WARNING_POP
