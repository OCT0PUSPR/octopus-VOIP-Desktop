/****************************************************************************
** Meta object code from reading C++ file 'ParticipantDeviceModel.hpp'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.10.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../../../../Linphone/model/participant/ParticipantDeviceModel.hpp"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>


#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'ParticipantDeviceModel.hpp' doesn't include <QObject>."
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
struct qt_meta_tag_ZN22ParticipantDeviceModelE_t {};
} // unnamed namespace

template <> constexpr inline auto ParticipantDeviceModel::qt_create_metaobjectdata<qt_meta_tag_ZN22ParticipantDeviceModelE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "ParticipantDeviceModel",
        "isSpeakingChanged",
        "",
        "speaking",
        "isMutedChanged",
        "muted",
        "stateChanged",
        "LinphoneEnums::ParticipantDeviceState",
        "state",
        "streamCapabilityChanged",
        "linphone::StreamType",
        "streamType",
        "streamAvailabilityChanged"
    };

    QtMocHelpers::UintData qt_methods {
        // Signal 'isSpeakingChanged'
        QtMocHelpers::SignalData<void(bool)>(1, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 3 },
        }}),
        // Signal 'isMutedChanged'
        QtMocHelpers::SignalData<void(bool)>(4, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 5 },
        }}),
        // Signal 'stateChanged'
        QtMocHelpers::SignalData<void(LinphoneEnums::ParticipantDeviceState)>(6, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 7, 8 },
        }}),
        // Signal 'streamCapabilityChanged'
        QtMocHelpers::SignalData<void(linphone::StreamType)>(9, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 10, 11 },
        }}),
        // Signal 'streamAvailabilityChanged'
        QtMocHelpers::SignalData<void(linphone::StreamType)>(12, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 10, 11 },
        }}),
    };
    QtMocHelpers::UintData qt_properties {
    };
    QtMocHelpers::UintData qt_enums {
    };
    return QtMocHelpers::metaObjectData<ParticipantDeviceModel, qt_meta_tag_ZN22ParticipantDeviceModelE_t>(QMC::MetaObjectFlag{}, qt_stringData,
            qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT const QMetaObject ParticipantDeviceModel::staticMetaObject = { {
    QMetaObject::SuperData::link<::Listener<linphone::ParticipantDevice,linphone::ParticipantDeviceListener>::staticMetaObject>(),
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN22ParticipantDeviceModelE_t>.stringdata,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN22ParticipantDeviceModelE_t>.data,
    qt_static_metacall,
    nullptr,
    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN22ParticipantDeviceModelE_t>.metaTypes,
    nullptr
} };

void ParticipantDeviceModel::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<ParticipantDeviceModel *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: _t->isSpeakingChanged((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 1: _t->isMutedChanged((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 2: _t->stateChanged((*reinterpret_cast<std::add_pointer_t<LinphoneEnums::ParticipantDeviceState>>(_a[1]))); break;
        case 3: _t->streamCapabilityChanged((*reinterpret_cast<std::add_pointer_t<linphone::StreamType>>(_a[1]))); break;
        case 4: _t->streamAvailabilityChanged((*reinterpret_cast<std::add_pointer_t<linphone::StreamType>>(_a[1]))); break;
        default: ;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (ParticipantDeviceModel::*)(bool )>(_a, &ParticipantDeviceModel::isSpeakingChanged, 0))
            return;
        if (QtMocHelpers::indexOfMethod<void (ParticipantDeviceModel::*)(bool )>(_a, &ParticipantDeviceModel::isMutedChanged, 1))
            return;
        if (QtMocHelpers::indexOfMethod<void (ParticipantDeviceModel::*)(LinphoneEnums::ParticipantDeviceState )>(_a, &ParticipantDeviceModel::stateChanged, 2))
            return;
        if (QtMocHelpers::indexOfMethod<void (ParticipantDeviceModel::*)(linphone::StreamType )>(_a, &ParticipantDeviceModel::streamCapabilityChanged, 3))
            return;
        if (QtMocHelpers::indexOfMethod<void (ParticipantDeviceModel::*)(linphone::StreamType )>(_a, &ParticipantDeviceModel::streamAvailabilityChanged, 4))
            return;
    }
}

const QMetaObject *ParticipantDeviceModel::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *ParticipantDeviceModel::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN22ParticipantDeviceModelE_t>.strings))
        return static_cast<void*>(this);
    if (!strcmp(_clname, "linphone::ParticipantDeviceListener"))
        return static_cast< linphone::ParticipantDeviceListener*>(this);
    if (!strcmp(_clname, "AbstractObject"))
        return static_cast< AbstractObject*>(this);
    return ::Listener<linphone::ParticipantDevice,linphone::ParticipantDeviceListener>::qt_metacast(_clname);
}

int ParticipantDeviceModel::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = ::Listener<linphone::ParticipantDevice,linphone::ParticipantDeviceListener>::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 5)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 5;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 5)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 5;
    }
    return _id;
}

// SIGNAL 0
void ParticipantDeviceModel::isSpeakingChanged(bool _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 0, nullptr, _t1);
}

// SIGNAL 1
void ParticipantDeviceModel::isMutedChanged(bool _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 1, nullptr, _t1);
}

// SIGNAL 2
void ParticipantDeviceModel::stateChanged(LinphoneEnums::ParticipantDeviceState _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 2, nullptr, _t1);
}

// SIGNAL 3
void ParticipantDeviceModel::streamCapabilityChanged(linphone::StreamType _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 3, nullptr, _t1);
}

// SIGNAL 4
void ParticipantDeviceModel::streamAvailabilityChanged(linphone::StreamType _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 4, nullptr, _t1);
}
QT_WARNING_POP
