/****************************************************************************
** Meta object code from reading C++ file 'SoundPlayerCore.hpp'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.10.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../../../../Linphone/core/sound-player/SoundPlayerCore.hpp"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>


#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'SoundPlayerCore.hpp' doesn't include <QObject>."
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
struct qt_meta_tag_ZN15SoundPlayerCoreE_t {};
} // unnamed namespace

template <> constexpr inline auto SoundPlayerCore::qt_create_metaobjectdata<qt_meta_tag_ZN15SoundPlayerCoreE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "SoundPlayerCore",
        "lOpen",
        "",
        "lPause",
        "lPlay",
        "lRestart",
        "lStop",
        "force",
        "lSeek",
        "offset",
        "lRefreshPosition",
        "paused",
        "playing",
        "stopped",
        "errorChanged",
        "error",
        "eofReached",
        "sourceChanged",
        "source",
        "playbackStateChanged",
        "LinphoneEnums::PlaybackState",
        "playbackState",
        "positionChanged",
        "baseName",
        "duration",
        "position",
        "isRinger",
        "creationDateTime"
    };

    QtMocHelpers::UintData qt_methods {
        // Signal 'lOpen'
        QtMocHelpers::SignalData<bool()>(1, 2, QMC::AccessPublic, QMetaType::Bool),
        // Signal 'lPause'
        QtMocHelpers::SignalData<void()>(3, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'lPlay'
        QtMocHelpers::SignalData<bool()>(4, 2, QMC::AccessPublic, QMetaType::Bool),
        // Signal 'lRestart'
        QtMocHelpers::SignalData<bool()>(5, 2, QMC::AccessPublic, QMetaType::Bool),
        // Signal 'lStop'
        QtMocHelpers::SignalData<void(bool)>(6, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 7 },
        }}),
        // Signal 'lStop'
        QtMocHelpers::SignalData<void()>(6, 2, QMC::AccessPublic | QMC::MethodCloned, QMetaType::Void),
        // Signal 'lSeek'
        QtMocHelpers::SignalData<void(int)>(8, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Int, 9 },
        }}),
        // Signal 'lRefreshPosition'
        QtMocHelpers::SignalData<void()>(10, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'paused'
        QtMocHelpers::SignalData<void()>(11, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'playing'
        QtMocHelpers::SignalData<void()>(12, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'stopped'
        QtMocHelpers::SignalData<void()>(13, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'errorChanged'
        QtMocHelpers::SignalData<void(QString)>(14, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 15 },
        }}),
        // Signal 'eofReached'
        QtMocHelpers::SignalData<void()>(16, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'sourceChanged'
        QtMocHelpers::SignalData<void(const QString &)>(17, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 18 },
        }}),
        // Signal 'playbackStateChanged'
        QtMocHelpers::SignalData<void(LinphoneEnums::PlaybackState)>(19, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 20, 21 },
        }}),
        // Signal 'positionChanged'
        QtMocHelpers::SignalData<void()>(22, 2, QMC::AccessPublic, QMetaType::Void),
    };
    QtMocHelpers::UintData qt_properties {
        // property 'source'
        QtMocHelpers::PropertyData<QString>(18, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 13),
        // property 'baseName'
        QtMocHelpers::PropertyData<QString>(23, QMetaType::QString, QMC::DefaultPropertyFlags, 13),
        // property 'playbackState'
        QtMocHelpers::PropertyData<LinphoneEnums::PlaybackState>(21, 0x80000000 | 20, QMC::DefaultPropertyFlags | QMC::Writable | QMC::EnumOrFlag | QMC::StdCppSet, 14),
        // property 'duration'
        QtMocHelpers::PropertyData<int>(24, QMetaType::Int, QMC::DefaultPropertyFlags, 13),
        // property 'position'
        QtMocHelpers::PropertyData<int>(25, QMetaType::Int, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 15),
        // property 'isRinger'
        QtMocHelpers::PropertyData<bool>(26, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Writable),
        // property 'creationDateTime'
        QtMocHelpers::PropertyData<QDateTime>(27, QMetaType::QDateTime, QMC::DefaultPropertyFlags, 13),
    };
    QtMocHelpers::UintData qt_enums {
    };
    return QtMocHelpers::metaObjectData<SoundPlayerCore, qt_meta_tag_ZN15SoundPlayerCoreE_t>(QMC::MetaObjectFlag{}, qt_stringData,
            qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT const QMetaObject SoundPlayerCore::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN15SoundPlayerCoreE_t>.stringdata,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN15SoundPlayerCoreE_t>.data,
    qt_static_metacall,
    nullptr,
    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN15SoundPlayerCoreE_t>.metaTypes,
    nullptr
} };

void SoundPlayerCore::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<SoundPlayerCore *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: { bool _r = _t->lOpen();
            if (_a[0]) *reinterpret_cast<bool*>(_a[0]) = std::move(_r); }  break;
        case 1: _t->lPause(); break;
        case 2: { bool _r = _t->lPlay();
            if (_a[0]) *reinterpret_cast<bool*>(_a[0]) = std::move(_r); }  break;
        case 3: { bool _r = _t->lRestart();
            if (_a[0]) *reinterpret_cast<bool*>(_a[0]) = std::move(_r); }  break;
        case 4: _t->lStop((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 5: _t->lStop(); break;
        case 6: _t->lSeek((*reinterpret_cast<std::add_pointer_t<int>>(_a[1]))); break;
        case 7: _t->lRefreshPosition(); break;
        case 8: _t->paused(); break;
        case 9: _t->playing(); break;
        case 10: _t->stopped(); break;
        case 11: _t->errorChanged((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 12: _t->eofReached(); break;
        case 13: _t->sourceChanged((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 14: _t->playbackStateChanged((*reinterpret_cast<std::add_pointer_t<LinphoneEnums::PlaybackState>>(_a[1]))); break;
        case 15: _t->positionChanged(); break;
        default: ;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<bool (SoundPlayerCore::*)()>(_a, &SoundPlayerCore::lOpen, 0))
            return;
        if (QtMocHelpers::indexOfMethod<void (SoundPlayerCore::*)()>(_a, &SoundPlayerCore::lPause, 1))
            return;
        if (QtMocHelpers::indexOfMethod<bool (SoundPlayerCore::*)()>(_a, &SoundPlayerCore::lPlay, 2))
            return;
        if (QtMocHelpers::indexOfMethod<bool (SoundPlayerCore::*)()>(_a, &SoundPlayerCore::lRestart, 3))
            return;
        if (QtMocHelpers::indexOfMethod<void (SoundPlayerCore::*)(bool )>(_a, &SoundPlayerCore::lStop, 4))
            return;
        if (QtMocHelpers::indexOfMethod<void (SoundPlayerCore::*)(int )>(_a, &SoundPlayerCore::lSeek, 6))
            return;
        if (QtMocHelpers::indexOfMethod<void (SoundPlayerCore::*)()>(_a, &SoundPlayerCore::lRefreshPosition, 7))
            return;
        if (QtMocHelpers::indexOfMethod<void (SoundPlayerCore::*)()>(_a, &SoundPlayerCore::paused, 8))
            return;
        if (QtMocHelpers::indexOfMethod<void (SoundPlayerCore::*)()>(_a, &SoundPlayerCore::playing, 9))
            return;
        if (QtMocHelpers::indexOfMethod<void (SoundPlayerCore::*)()>(_a, &SoundPlayerCore::stopped, 10))
            return;
        if (QtMocHelpers::indexOfMethod<void (SoundPlayerCore::*)(QString )>(_a, &SoundPlayerCore::errorChanged, 11))
            return;
        if (QtMocHelpers::indexOfMethod<void (SoundPlayerCore::*)()>(_a, &SoundPlayerCore::eofReached, 12))
            return;
        if (QtMocHelpers::indexOfMethod<void (SoundPlayerCore::*)(const QString & )>(_a, &SoundPlayerCore::sourceChanged, 13))
            return;
        if (QtMocHelpers::indexOfMethod<void (SoundPlayerCore::*)(LinphoneEnums::PlaybackState )>(_a, &SoundPlayerCore::playbackStateChanged, 14))
            return;
        if (QtMocHelpers::indexOfMethod<void (SoundPlayerCore::*)()>(_a, &SoundPlayerCore::positionChanged, 15))
            return;
    }
    if (_c == QMetaObject::ReadProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast<QString*>(_v) = _t->getSource(); break;
        case 1: *reinterpret_cast<QString*>(_v) = _t->getBaseName(); break;
        case 2: *reinterpret_cast<LinphoneEnums::PlaybackState*>(_v) = _t->getPlaybackState(); break;
        case 3: *reinterpret_cast<int*>(_v) = _t->getDuration(); break;
        case 4: *reinterpret_cast<int*>(_v) = _t->getPosition(); break;
        case 5: *reinterpret_cast<bool*>(_v) = _t->mIsRinger; break;
        case 6: *reinterpret_cast<QDateTime*>(_v) = _t->getCreationDateTime(); break;
        default: break;
        }
    }
    if (_c == QMetaObject::WriteProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0: _t->setSource(*reinterpret_cast<QString*>(_v)); break;
        case 2: _t->setPlaybackState(*reinterpret_cast<LinphoneEnums::PlaybackState*>(_v)); break;
        case 4: _t->setPosition(*reinterpret_cast<int*>(_v)); break;
        case 5: QtMocHelpers::setProperty(_t->mIsRinger, *reinterpret_cast<bool*>(_v)); break;
        default: break;
        }
    }
}

const QMetaObject *SoundPlayerCore::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *SoundPlayerCore::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN15SoundPlayerCoreE_t>.strings))
        return static_cast<void*>(this);
    if (!strcmp(_clname, "AbstractObject"))
        return static_cast< AbstractObject*>(this);
    return QObject::qt_metacast(_clname);
}

int SoundPlayerCore::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 16)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 16;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 16)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 16;
    }
    if (_c == QMetaObject::ReadProperty || _c == QMetaObject::WriteProperty
            || _c == QMetaObject::ResetProperty || _c == QMetaObject::BindableProperty
            || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
        _id -= 7;
    }
    return _id;
}

// SIGNAL 0
bool SoundPlayerCore::lOpen()
{
    bool _t0{};
    QMetaObject::activate<bool>(this, &staticMetaObject, 0, std::addressof(_t0));
    return _t0;
}

// SIGNAL 1
void SoundPlayerCore::lPause()
{
    QMetaObject::activate(this, &staticMetaObject, 1, nullptr);
}

// SIGNAL 2
bool SoundPlayerCore::lPlay()
{
    bool _t0{};
    QMetaObject::activate<bool>(this, &staticMetaObject, 2, std::addressof(_t0));
    return _t0;
}

// SIGNAL 3
bool SoundPlayerCore::lRestart()
{
    bool _t0{};
    QMetaObject::activate<bool>(this, &staticMetaObject, 3, std::addressof(_t0));
    return _t0;
}

// SIGNAL 4
void SoundPlayerCore::lStop(bool _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 4, nullptr, _t1);
}

// SIGNAL 6
void SoundPlayerCore::lSeek(int _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 6, nullptr, _t1);
}

// SIGNAL 7
void SoundPlayerCore::lRefreshPosition()
{
    QMetaObject::activate(this, &staticMetaObject, 7, nullptr);
}

// SIGNAL 8
void SoundPlayerCore::paused()
{
    QMetaObject::activate(this, &staticMetaObject, 8, nullptr);
}

// SIGNAL 9
void SoundPlayerCore::playing()
{
    QMetaObject::activate(this, &staticMetaObject, 9, nullptr);
}

// SIGNAL 10
void SoundPlayerCore::stopped()
{
    QMetaObject::activate(this, &staticMetaObject, 10, nullptr);
}

// SIGNAL 11
void SoundPlayerCore::errorChanged(QString _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 11, nullptr, _t1);
}

// SIGNAL 12
void SoundPlayerCore::eofReached()
{
    QMetaObject::activate(this, &staticMetaObject, 12, nullptr);
}

// SIGNAL 13
void SoundPlayerCore::sourceChanged(const QString & _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 13, nullptr, _t1);
}

// SIGNAL 14
void SoundPlayerCore::playbackStateChanged(LinphoneEnums::PlaybackState _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 14, nullptr, _t1);
}

// SIGNAL 15
void SoundPlayerCore::positionChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 15, nullptr);
}
QT_WARNING_POP
