/****************************************************************************
** Meta object code from reading C++ file 'ParticipantCore.hpp'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.10.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../../../../Linphone/core/participant/ParticipantCore.hpp"
#include <QtCore/qmetatype.h>
#include <QtCore/QList>

#include <QtCore/qtmochelpers.h>

#include <memory>


#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'ParticipantCore.hpp' doesn't include <QObject>."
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
struct qt_meta_tag_ZN15ParticipantCoreE_t {};
} // unnamed namespace

template <> constexpr inline auto ParticipantCore::qt_create_metaobjectdata<qt_meta_tag_ZN15ParticipantCoreE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "ParticipantCore",
        "securityLevelChanged",
        "",
        "deviceSecurityLevelChanged",
        "std::shared_ptr<const linphone::Address>",
        "device",
        "sipAddressChanged",
        "isAdminChanged",
        "isFocusChanged",
        "isMeChanged",
        "deviceCountChanged",
        "invitingChanged",
        "creationTimeChanged",
        "displayNameChanged",
        "usernameChanged",
        "lStartInvitation",
        "secs",
        "lSetIsAdmin",
        "status",
        "invitationTimeout",
        "ParticipantCore*",
        "model",
        "deviceChanged",
        "onSecurityLevelChanged",
        "onDeviceSecurityLevelChanged",
        "onEndOfInvitation",
        "sipAddress",
        "displayName",
        "username",
        "isAdmin",
        "isMe",
        "creationTime",
        "focus",
        "securityLevel",
        "LinphoneEnums::SecurityLevel",
        "deviceCount",
        "devices",
        "QList<QVariant>"
    };

    QtMocHelpers::UintData qt_methods {
        // Signal 'securityLevelChanged'
        QtMocHelpers::SignalData<void()>(1, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'deviceSecurityLevelChanged'
        QtMocHelpers::SignalData<void(std::shared_ptr<const linphone::Address>)>(3, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 4, 5 },
        }}),
        // Signal 'sipAddressChanged'
        QtMocHelpers::SignalData<void()>(6, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'isAdminChanged'
        QtMocHelpers::SignalData<void()>(7, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'isFocusChanged'
        QtMocHelpers::SignalData<void()>(8, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'isMeChanged'
        QtMocHelpers::SignalData<void()>(9, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'deviceCountChanged'
        QtMocHelpers::SignalData<void()>(10, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'invitingChanged'
        QtMocHelpers::SignalData<void()>(11, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'creationTimeChanged'
        QtMocHelpers::SignalData<void()>(12, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'displayNameChanged'
        QtMocHelpers::SignalData<void()>(13, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'usernameChanged'
        QtMocHelpers::SignalData<void()>(14, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'lStartInvitation'
        QtMocHelpers::SignalData<void(const int &)>(15, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Int, 16 },
        }}),
        // Signal 'lStartInvitation'
        QtMocHelpers::SignalData<void()>(15, 2, QMC::AccessPublic | QMC::MethodCloned, QMetaType::Void),
        // Signal 'lSetIsAdmin'
        QtMocHelpers::SignalData<void(bool)>(17, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 18 },
        }}),
        // Signal 'invitationTimeout'
        QtMocHelpers::SignalData<void(ParticipantCore *)>(19, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 20, 21 },
        }}),
        // Signal 'deviceChanged'
        QtMocHelpers::SignalData<void()>(22, 2, QMC::AccessPublic, QMetaType::Void),
        // Slot 'onSecurityLevelChanged'
        QtMocHelpers::SlotData<void()>(23, 2, QMC::AccessPublic, QMetaType::Void),
        // Slot 'onDeviceSecurityLevelChanged'
        QtMocHelpers::SlotData<void(std::shared_ptr<const linphone::Address>)>(24, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 4, 5 },
        }}),
        // Slot 'onEndOfInvitation'
        QtMocHelpers::SlotData<void()>(25, 2, QMC::AccessPublic, QMetaType::Void),
    };
    QtMocHelpers::UintData qt_properties {
        // property 'sipAddress'
        QtMocHelpers::PropertyData<QString>(26, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 2),
        // property 'displayName'
        QtMocHelpers::PropertyData<QString>(27, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 9),
        // property 'username'
        QtMocHelpers::PropertyData<QString>(28, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 10),
        // property 'isAdmin'
        QtMocHelpers::PropertyData<bool>(29, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 3),
        // property 'isMe'
        QtMocHelpers::PropertyData<bool>(30, QMetaType::Bool, QMC::DefaultPropertyFlags, 5),
        // property 'creationTime'
        QtMocHelpers::PropertyData<QDateTime>(31, QMetaType::QDateTime, QMC::DefaultPropertyFlags | QMC::Constant),
        // property 'focus'
        QtMocHelpers::PropertyData<bool>(32, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Constant),
        // property 'securityLevel'
        QtMocHelpers::PropertyData<LinphoneEnums::SecurityLevel>(33, 0x80000000 | 34, QMC::DefaultPropertyFlags | QMC::EnumOrFlag, 0),
        // property 'deviceCount'
        QtMocHelpers::PropertyData<int>(35, QMetaType::Int, QMC::DefaultPropertyFlags, 6),
        // property 'devices'
        QtMocHelpers::PropertyData<QList<QVariant>>(36, 0x80000000 | 37, QMC::DefaultPropertyFlags | QMC::EnumOrFlag, 15),
    };
    QtMocHelpers::UintData qt_enums {
    };
    return QtMocHelpers::metaObjectData<ParticipantCore, qt_meta_tag_ZN15ParticipantCoreE_t>(QMC::MetaObjectFlag{}, qt_stringData,
            qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT const QMetaObject ParticipantCore::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN15ParticipantCoreE_t>.stringdata,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN15ParticipantCoreE_t>.data,
    qt_static_metacall,
    nullptr,
    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN15ParticipantCoreE_t>.metaTypes,
    nullptr
} };

void ParticipantCore::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<ParticipantCore *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: _t->securityLevelChanged(); break;
        case 1: _t->deviceSecurityLevelChanged((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<const linphone::Address>>>(_a[1]))); break;
        case 2: _t->sipAddressChanged(); break;
        case 3: _t->isAdminChanged(); break;
        case 4: _t->isFocusChanged(); break;
        case 5: _t->isMeChanged(); break;
        case 6: _t->deviceCountChanged(); break;
        case 7: _t->invitingChanged(); break;
        case 8: _t->creationTimeChanged(); break;
        case 9: _t->displayNameChanged(); break;
        case 10: _t->usernameChanged(); break;
        case 11: _t->lStartInvitation((*reinterpret_cast<std::add_pointer_t<int>>(_a[1]))); break;
        case 12: _t->lStartInvitation(); break;
        case 13: _t->lSetIsAdmin((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 14: _t->invitationTimeout((*reinterpret_cast<std::add_pointer_t<ParticipantCore*>>(_a[1]))); break;
        case 15: _t->deviceChanged(); break;
        case 16: _t->onSecurityLevelChanged(); break;
        case 17: _t->onDeviceSecurityLevelChanged((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<const linphone::Address>>>(_a[1]))); break;
        case 18: _t->onEndOfInvitation(); break;
        default: ;
        }
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        switch (_id) {
        default: *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType(); break;
        case 14:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType(); break;
            case 0:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType::fromType< ParticipantCore* >(); break;
            }
            break;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (ParticipantCore::*)()>(_a, &ParticipantCore::securityLevelChanged, 0))
            return;
        if (QtMocHelpers::indexOfMethod<void (ParticipantCore::*)(std::shared_ptr<const linphone::Address> )>(_a, &ParticipantCore::deviceSecurityLevelChanged, 1))
            return;
        if (QtMocHelpers::indexOfMethod<void (ParticipantCore::*)()>(_a, &ParticipantCore::sipAddressChanged, 2))
            return;
        if (QtMocHelpers::indexOfMethod<void (ParticipantCore::*)()>(_a, &ParticipantCore::isAdminChanged, 3))
            return;
        if (QtMocHelpers::indexOfMethod<void (ParticipantCore::*)()>(_a, &ParticipantCore::isFocusChanged, 4))
            return;
        if (QtMocHelpers::indexOfMethod<void (ParticipantCore::*)()>(_a, &ParticipantCore::isMeChanged, 5))
            return;
        if (QtMocHelpers::indexOfMethod<void (ParticipantCore::*)()>(_a, &ParticipantCore::deviceCountChanged, 6))
            return;
        if (QtMocHelpers::indexOfMethod<void (ParticipantCore::*)()>(_a, &ParticipantCore::invitingChanged, 7))
            return;
        if (QtMocHelpers::indexOfMethod<void (ParticipantCore::*)()>(_a, &ParticipantCore::creationTimeChanged, 8))
            return;
        if (QtMocHelpers::indexOfMethod<void (ParticipantCore::*)()>(_a, &ParticipantCore::displayNameChanged, 9))
            return;
        if (QtMocHelpers::indexOfMethod<void (ParticipantCore::*)()>(_a, &ParticipantCore::usernameChanged, 10))
            return;
        if (QtMocHelpers::indexOfMethod<void (ParticipantCore::*)(const int & )>(_a, &ParticipantCore::lStartInvitation, 11))
            return;
        if (QtMocHelpers::indexOfMethod<void (ParticipantCore::*)(bool )>(_a, &ParticipantCore::lSetIsAdmin, 13))
            return;
        if (QtMocHelpers::indexOfMethod<void (ParticipantCore::*)(ParticipantCore * )>(_a, &ParticipantCore::invitationTimeout, 14))
            return;
        if (QtMocHelpers::indexOfMethod<void (ParticipantCore::*)()>(_a, &ParticipantCore::deviceChanged, 15))
            return;
    }
    if (_c == QMetaObject::ReadProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast<QString*>(_v) = _t->getSipAddress(); break;
        case 1: *reinterpret_cast<QString*>(_v) = _t->getDisplayName(); break;
        case 2: *reinterpret_cast<QString*>(_v) = _t->getUsername(); break;
        case 3: *reinterpret_cast<bool*>(_v) = _t->isAdmin(); break;
        case 4: *reinterpret_cast<bool*>(_v) = _t->isMe(); break;
        case 5: *reinterpret_cast<QDateTime*>(_v) = _t->getCreationTime(); break;
        case 6: *reinterpret_cast<bool*>(_v) = _t->isFocus(); break;
        case 7: *reinterpret_cast<LinphoneEnums::SecurityLevel*>(_v) = _t->getSecurityLevel(); break;
        case 8: *reinterpret_cast<int*>(_v) = _t->getDeviceCount(); break;
        case 9: *reinterpret_cast<QList<QVariant>*>(_v) = _t->getParticipantDevices(); break;
        default: break;
        }
    }
    if (_c == QMetaObject::WriteProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0: _t->setSipAddress(*reinterpret_cast<QString*>(_v)); break;
        case 1: _t->setDisplayName(*reinterpret_cast<QString*>(_v)); break;
        case 2: _t->setUsername(*reinterpret_cast<QString*>(_v)); break;
        case 3: _t->setIsAdmin(*reinterpret_cast<bool*>(_v)); break;
        default: break;
        }
    }
}

const QMetaObject *ParticipantCore::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *ParticipantCore::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN15ParticipantCoreE_t>.strings))
        return static_cast<void*>(this);
    if (!strcmp(_clname, "AbstractObject"))
        return static_cast< AbstractObject*>(this);
    return QObject::qt_metacast(_clname);
}

int ParticipantCore::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 19)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 19;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 19)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 19;
    }
    if (_c == QMetaObject::ReadProperty || _c == QMetaObject::WriteProperty
            || _c == QMetaObject::ResetProperty || _c == QMetaObject::BindableProperty
            || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
        _id -= 10;
    }
    return _id;
}

// SIGNAL 0
void ParticipantCore::securityLevelChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void ParticipantCore::deviceSecurityLevelChanged(std::shared_ptr<const linphone::Address> _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 1, nullptr, _t1);
}

// SIGNAL 2
void ParticipantCore::sipAddressChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 2, nullptr);
}

// SIGNAL 3
void ParticipantCore::isAdminChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 3, nullptr);
}

// SIGNAL 4
void ParticipantCore::isFocusChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 4, nullptr);
}

// SIGNAL 5
void ParticipantCore::isMeChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 5, nullptr);
}

// SIGNAL 6
void ParticipantCore::deviceCountChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 6, nullptr);
}

// SIGNAL 7
void ParticipantCore::invitingChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 7, nullptr);
}

// SIGNAL 8
void ParticipantCore::creationTimeChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 8, nullptr);
}

// SIGNAL 9
void ParticipantCore::displayNameChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 9, nullptr);
}

// SIGNAL 10
void ParticipantCore::usernameChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 10, nullptr);
}

// SIGNAL 11
void ParticipantCore::lStartInvitation(const int & _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 11, nullptr, _t1);
}

// SIGNAL 13
void ParticipantCore::lSetIsAdmin(bool _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 13, nullptr, _t1);
}

// SIGNAL 14
void ParticipantCore::invitationTimeout(ParticipantCore * _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 14, nullptr, _t1);
}

// SIGNAL 15
void ParticipantCore::deviceChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 15, nullptr);
}
QT_WARNING_POP
