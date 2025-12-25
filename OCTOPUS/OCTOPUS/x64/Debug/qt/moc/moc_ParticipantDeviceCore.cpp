/****************************************************************************
** Meta object code from reading C++ file 'ParticipantDeviceCore.hpp'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.10.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../../../../Linphone/core/participant/ParticipantDeviceCore.hpp"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>


#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'ParticipantDeviceCore.hpp' doesn't include <QObject>."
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
struct qt_meta_tag_ZN21ParticipantDeviceCoreE_t {};
} // unnamed namespace

template <> constexpr inline auto ParticipantDeviceCore::qt_create_metaobjectdata<qt_meta_tag_ZN21ParticipantDeviceCoreE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "ParticipantDeviceCore",
        "securityLevelChanged",
        "",
        "videoEnabledChanged",
        "isPausedChanged",
        "isSpeakingChanged",
        "isMutedChanged",
        "isLocalChanged",
        "stateChanged",
        "displayName",
        "name",
        "address",
        "uniqueAddress",
        "securityLevel",
        "timeOfJoining",
        "time_t",
        "videoEnabled",
        "isMe",
        "isLocal",
        "isPaused",
        "isSpeaking",
        "isMuted",
        "state",
        "LinphoneEnums::ParticipantDeviceState"
    };

    QtMocHelpers::UintData qt_methods {
        // Signal 'securityLevelChanged'
        QtMocHelpers::SignalData<void()>(1, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'videoEnabledChanged'
        QtMocHelpers::SignalData<void()>(3, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'isPausedChanged'
        QtMocHelpers::SignalData<void()>(4, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'isSpeakingChanged'
        QtMocHelpers::SignalData<void()>(5, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'isMutedChanged'
        QtMocHelpers::SignalData<void()>(6, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'isLocalChanged'
        QtMocHelpers::SignalData<void()>(7, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'stateChanged'
        QtMocHelpers::SignalData<void()>(8, 2, QMC::AccessPublic, QMetaType::Void),
    };
    QtMocHelpers::UintData qt_properties {
        // property 'displayName'
        QtMocHelpers::PropertyData<QString>(9, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Constant),
        // property 'name'
        QtMocHelpers::PropertyData<QString>(10, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Constant),
        // property 'address'
        QtMocHelpers::PropertyData<QString>(11, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Constant),
        // property 'uniqueAddress'
        QtMocHelpers::PropertyData<QString>(12, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Constant),
        // property 'securityLevel'
        QtMocHelpers::PropertyData<int>(13, QMetaType::Int, QMC::DefaultPropertyFlags, 0),
        // property 'timeOfJoining'
        QtMocHelpers::PropertyData<time_t>(14, 0x80000000 | 15, QMC::DefaultPropertyFlags | QMC::EnumOrFlag | QMC::Constant),
        // property 'videoEnabled'
        QtMocHelpers::PropertyData<bool>(16, QMetaType::Bool, QMC::DefaultPropertyFlags, 1),
        // property 'isMe'
        QtMocHelpers::PropertyData<bool>(17, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Constant),
        // property 'isLocal'
        QtMocHelpers::PropertyData<bool>(18, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 5),
        // property 'isPaused'
        QtMocHelpers::PropertyData<bool>(19, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Writable, 2),
        // property 'isSpeaking'
        QtMocHelpers::PropertyData<bool>(20, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 3),
        // property 'isMuted'
        QtMocHelpers::PropertyData<bool>(21, QMetaType::Bool, QMC::DefaultPropertyFlags, 4),
        // property 'state'
        QtMocHelpers::PropertyData<LinphoneEnums::ParticipantDeviceState>(22, 0x80000000 | 23, QMC::DefaultPropertyFlags | QMC::Writable | QMC::EnumOrFlag | QMC::StdCppSet, 6),
    };
    QtMocHelpers::UintData qt_enums {
    };
    return QtMocHelpers::metaObjectData<ParticipantDeviceCore, qt_meta_tag_ZN21ParticipantDeviceCoreE_t>(QMC::MetaObjectFlag{}, qt_stringData,
            qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT const QMetaObject ParticipantDeviceCore::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN21ParticipantDeviceCoreE_t>.stringdata,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN21ParticipantDeviceCoreE_t>.data,
    qt_static_metacall,
    nullptr,
    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN21ParticipantDeviceCoreE_t>.metaTypes,
    nullptr
} };

void ParticipantDeviceCore::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<ParticipantDeviceCore *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: _t->securityLevelChanged(); break;
        case 1: _t->videoEnabledChanged(); break;
        case 2: _t->isPausedChanged(); break;
        case 3: _t->isSpeakingChanged(); break;
        case 4: _t->isMutedChanged(); break;
        case 5: _t->isLocalChanged(); break;
        case 6: _t->stateChanged(); break;
        default: ;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (ParticipantDeviceCore::*)()>(_a, &ParticipantDeviceCore::securityLevelChanged, 0))
            return;
        if (QtMocHelpers::indexOfMethod<void (ParticipantDeviceCore::*)()>(_a, &ParticipantDeviceCore::videoEnabledChanged, 1))
            return;
        if (QtMocHelpers::indexOfMethod<void (ParticipantDeviceCore::*)()>(_a, &ParticipantDeviceCore::isPausedChanged, 2))
            return;
        if (QtMocHelpers::indexOfMethod<void (ParticipantDeviceCore::*)()>(_a, &ParticipantDeviceCore::isSpeakingChanged, 3))
            return;
        if (QtMocHelpers::indexOfMethod<void (ParticipantDeviceCore::*)()>(_a, &ParticipantDeviceCore::isMutedChanged, 4))
            return;
        if (QtMocHelpers::indexOfMethod<void (ParticipantDeviceCore::*)()>(_a, &ParticipantDeviceCore::isLocalChanged, 5))
            return;
        if (QtMocHelpers::indexOfMethod<void (ParticipantDeviceCore::*)()>(_a, &ParticipantDeviceCore::stateChanged, 6))
            return;
    }
    if (_c == QMetaObject::ReadProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast<QString*>(_v) = _t->getDisplayName(); break;
        case 1: *reinterpret_cast<QString*>(_v) = _t->getName(); break;
        case 2: *reinterpret_cast<QString*>(_v) = _t->getAddress(); break;
        case 3: *reinterpret_cast<QString*>(_v) = _t->getUniqueAddress(); break;
        case 4: *reinterpret_cast<int*>(_v) = _t->getSecurityLevel(); break;
        case 5: *reinterpret_cast<time_t*>(_v) = _t->getTimeOfJoining(); break;
        case 6: *reinterpret_cast<bool*>(_v) = _t->isVideoEnabled(); break;
        case 7: *reinterpret_cast<bool*>(_v) = _t->isMe(); break;
        case 8: *reinterpret_cast<bool*>(_v) = _t->isLocal(); break;
        case 9: *reinterpret_cast<bool*>(_v) = _t->getPaused(); break;
        case 10: *reinterpret_cast<bool*>(_v) = _t->getIsSpeaking(); break;
        case 11: *reinterpret_cast<bool*>(_v) = _t->getIsMuted(); break;
        case 12: *reinterpret_cast<LinphoneEnums::ParticipantDeviceState*>(_v) = _t->getState(); break;
        default: break;
        }
    }
    if (_c == QMetaObject::WriteProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 8: _t->setIsLocal(*reinterpret_cast<bool*>(_v)); break;
        case 9: _t->setPaused(*reinterpret_cast<bool*>(_v)); break;
        case 10: _t->setIsSpeaking(*reinterpret_cast<bool*>(_v)); break;
        case 12: _t->setState(*reinterpret_cast<LinphoneEnums::ParticipantDeviceState*>(_v)); break;
        default: break;
        }
    }
}

const QMetaObject *ParticipantDeviceCore::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *ParticipantDeviceCore::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN21ParticipantDeviceCoreE_t>.strings))
        return static_cast<void*>(this);
    if (!strcmp(_clname, "AbstractObject"))
        return static_cast< AbstractObject*>(this);
    return QObject::qt_metacast(_clname);
}

int ParticipantDeviceCore::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 7)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 7;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 7)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 7;
    }
    if (_c == QMetaObject::ReadProperty || _c == QMetaObject::WriteProperty
            || _c == QMetaObject::ResetProperty || _c == QMetaObject::BindableProperty
            || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
        _id -= 13;
    }
    return _id;
}

// SIGNAL 0
void ParticipantDeviceCore::securityLevelChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void ParticipantDeviceCore::videoEnabledChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 1, nullptr);
}

// SIGNAL 2
void ParticipantDeviceCore::isPausedChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 2, nullptr);
}

// SIGNAL 3
void ParticipantDeviceCore::isSpeakingChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 3, nullptr);
}

// SIGNAL 4
void ParticipantDeviceCore::isMutedChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 4, nullptr);
}

// SIGNAL 5
void ParticipantDeviceCore::isLocalChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 5, nullptr);
}

// SIGNAL 6
void ParticipantDeviceCore::stateChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 6, nullptr);
}
QT_WARNING_POP
