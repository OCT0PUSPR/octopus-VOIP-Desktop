/****************************************************************************
** Meta object code from reading C++ file 'ConferenceModel.hpp'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.10.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../../../../Linphone/model/conference/ConferenceModel.hpp"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>


#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'ConferenceModel.hpp' doesn't include <QObject>."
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
struct qt_meta_tag_ZN15ConferenceModelE_t {};
} // unnamed namespace

template <> constexpr inline auto ConferenceModel::qt_create_metaobjectdata<qt_meta_tag_ZN15ConferenceModelE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "ConferenceModel",
        "microphoneMutedChanged",
        "",
        "isMuted",
        "speakerMutedChanged",
        "durationChanged",
        "microphoneVolumeChanged",
        "remoteVideoEnabledChanged",
        "remoteVideoEnabled",
        "localVideoEnabledChanged",
        "enabled",
        "recordingChanged",
        "recording",
        "speakerVolumeGainChanged",
        "volume",
        "microphoneVolumeGainChanged",
        "inputAudioDeviceChanged",
        "std::string",
        "id",
        "outputAudioDeviceChanged",
        "isLocalScreenSharingChanged",
        "isScreenSharingEnabledChanged",
        "participantDeviceCountChanged",
        "std::shared_ptr<linphone::Conference>",
        "conference",
        "count",
        "activeSpeakerParticipantDevice",
        "std::shared_ptr<linphone::ParticipantDevice>",
        "participantDevice",
        "participantAdded",
        "std::shared_ptr<linphone::Participant>",
        "participant",
        "participantRemoved",
        "std::shared_ptr<const linphone::Participant>",
        "participantAdminStatusChanged",
        "participantDeviceAdded",
        "participantDeviceRemoved",
        "std::shared_ptr<const linphone::ParticipantDevice>",
        "participantDeviceStateChanged",
        "device",
        "linphone::ParticipantDevice::State",
        "state",
        "participantDeviceMediaCapabilityChanged",
        "participantDeviceMediaAvailabilityChanged",
        "participantDeviceIsSpeakingChanged",
        "isSpeaking",
        "participantDeviceScreenSharingChanged",
        "conferenceStateChanged",
        "linphone::Conference::State",
        "newState",
        "subjectChanged",
        "subject"
    };

    QtMocHelpers::UintData qt_methods {
        // Signal 'microphoneMutedChanged'
        QtMocHelpers::SignalData<void(bool)>(1, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 3 },
        }}),
        // Signal 'speakerMutedChanged'
        QtMocHelpers::SignalData<void(bool)>(4, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 3 },
        }}),
        // Signal 'durationChanged'
        QtMocHelpers::SignalData<void(int)>(5, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Int, 2 },
        }}),
        // Signal 'microphoneVolumeChanged'
        QtMocHelpers::SignalData<void(float)>(6, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Float, 2 },
        }}),
        // Signal 'remoteVideoEnabledChanged'
        QtMocHelpers::SignalData<void(bool)>(7, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 8 },
        }}),
        // Signal 'localVideoEnabledChanged'
        QtMocHelpers::SignalData<void(bool)>(9, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 10 },
        }}),
        // Signal 'recordingChanged'
        QtMocHelpers::SignalData<void(bool)>(11, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 12 },
        }}),
        // Signal 'speakerVolumeGainChanged'
        QtMocHelpers::SignalData<void(float)>(13, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Float, 14 },
        }}),
        // Signal 'microphoneVolumeGainChanged'
        QtMocHelpers::SignalData<void(float)>(15, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Float, 14 },
        }}),
        // Signal 'inputAudioDeviceChanged'
        QtMocHelpers::SignalData<void(const std::string &)>(16, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 17, 18 },
        }}),
        // Signal 'outputAudioDeviceChanged'
        QtMocHelpers::SignalData<void(const std::string &)>(19, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 17, 18 },
        }}),
        // Signal 'isLocalScreenSharingChanged'
        QtMocHelpers::SignalData<void(bool)>(20, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 10 },
        }}),
        // Signal 'isScreenSharingEnabledChanged'
        QtMocHelpers::SignalData<void(bool)>(21, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 10 },
        }}),
        // Signal 'participantDeviceCountChanged'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::Conference> &, int)>(22, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 23, 24 }, { QMetaType::Int, 25 },
        }}),
        // Signal 'activeSpeakerParticipantDevice'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::Conference> &, const std::shared_ptr<linphone::ParticipantDevice> &)>(26, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 23, 24 }, { 0x80000000 | 27, 28 },
        }}),
        // Signal 'participantAdded'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::Participant> &)>(29, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 30, 31 },
        }}),
        // Signal 'participantRemoved'
        QtMocHelpers::SignalData<void(const std::shared_ptr<const linphone::Participant> &)>(32, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 33, 31 },
        }}),
        // Signal 'participantAdminStatusChanged'
        QtMocHelpers::SignalData<void(const std::shared_ptr<const linphone::Participant> &)>(34, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 33, 31 },
        }}),
        // Signal 'participantDeviceAdded'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::ParticipantDevice> &)>(35, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 27, 28 },
        }}),
        // Signal 'participantDeviceRemoved'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::Conference> &, const std::shared_ptr<const linphone::ParticipantDevice> &)>(36, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 23, 24 }, { 0x80000000 | 37, 28 },
        }}),
        // Signal 'participantDeviceStateChanged'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::Conference> &, const std::shared_ptr<const linphone::ParticipantDevice> &, linphone::ParticipantDevice::State)>(38, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 23, 24 }, { 0x80000000 | 37, 39 }, { 0x80000000 | 40, 41 },
        }}),
        // Signal 'participantDeviceMediaCapabilityChanged'
        QtMocHelpers::SignalData<void(const std::shared_ptr<const linphone::ParticipantDevice> &)>(42, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 37, 28 },
        }}),
        // Signal 'participantDeviceMediaAvailabilityChanged'
        QtMocHelpers::SignalData<void(const std::shared_ptr<const linphone::ParticipantDevice> &)>(43, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 37, 28 },
        }}),
        // Signal 'participantDeviceIsSpeakingChanged'
        QtMocHelpers::SignalData<void(const std::shared_ptr<const linphone::ParticipantDevice> &, bool)>(44, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 37, 28 }, { QMetaType::Bool, 45 },
        }}),
        // Signal 'participantDeviceScreenSharingChanged'
        QtMocHelpers::SignalData<void(const std::shared_ptr<const linphone::ParticipantDevice> &, bool)>(46, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 37, 39 }, { QMetaType::Bool, 10 },
        }}),
        // Signal 'conferenceStateChanged'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::Conference> &, linphone::Conference::State)>(47, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 23, 24 }, { 0x80000000 | 48, 49 },
        }}),
        // Signal 'subjectChanged'
        QtMocHelpers::SignalData<void(const std::string &)>(50, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 17, 51 },
        }}),
    };
    QtMocHelpers::UintData qt_properties {
    };
    QtMocHelpers::UintData qt_enums {
    };
    return QtMocHelpers::metaObjectData<ConferenceModel, qt_meta_tag_ZN15ConferenceModelE_t>(QMC::MetaObjectFlag{}, qt_stringData,
            qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT const QMetaObject ConferenceModel::staticMetaObject = { {
    QMetaObject::SuperData::link<::Listener<linphone::Conference,linphone::ConferenceListener>::staticMetaObject>(),
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN15ConferenceModelE_t>.stringdata,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN15ConferenceModelE_t>.data,
    qt_static_metacall,
    nullptr,
    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN15ConferenceModelE_t>.metaTypes,
    nullptr
} };

void ConferenceModel::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<ConferenceModel *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: _t->microphoneMutedChanged((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 1: _t->speakerMutedChanged((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 2: _t->durationChanged((*reinterpret_cast<std::add_pointer_t<int>>(_a[1]))); break;
        case 3: _t->microphoneVolumeChanged((*reinterpret_cast<std::add_pointer_t<float>>(_a[1]))); break;
        case 4: _t->remoteVideoEnabledChanged((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 5: _t->localVideoEnabledChanged((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 6: _t->recordingChanged((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 7: _t->speakerVolumeGainChanged((*reinterpret_cast<std::add_pointer_t<float>>(_a[1]))); break;
        case 8: _t->microphoneVolumeGainChanged((*reinterpret_cast<std::add_pointer_t<float>>(_a[1]))); break;
        case 9: _t->inputAudioDeviceChanged((*reinterpret_cast<std::add_pointer_t<std::string>>(_a[1]))); break;
        case 10: _t->outputAudioDeviceChanged((*reinterpret_cast<std::add_pointer_t<std::string>>(_a[1]))); break;
        case 11: _t->isLocalScreenSharingChanged((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 12: _t->isScreenSharingEnabledChanged((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 13: _t->participantDeviceCountChanged((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::Conference>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<int>>(_a[2]))); break;
        case 14: _t->activeSpeakerParticipantDevice((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::Conference>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::ParticipantDevice>>>(_a[2]))); break;
        case 15: _t->participantAdded((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::Participant>>>(_a[1]))); break;
        case 16: _t->participantRemoved((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<const linphone::Participant>>>(_a[1]))); break;
        case 17: _t->participantAdminStatusChanged((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<const linphone::Participant>>>(_a[1]))); break;
        case 18: _t->participantDeviceAdded((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::ParticipantDevice>>>(_a[1]))); break;
        case 19: _t->participantDeviceRemoved((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::Conference>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<std::shared_ptr<const linphone::ParticipantDevice>>>(_a[2]))); break;
        case 20: _t->participantDeviceStateChanged((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::Conference>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<std::shared_ptr<const linphone::ParticipantDevice>>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<linphone::ParticipantDevice::State>>(_a[3]))); break;
        case 21: _t->participantDeviceMediaCapabilityChanged((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<const linphone::ParticipantDevice>>>(_a[1]))); break;
        case 22: _t->participantDeviceMediaAvailabilityChanged((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<const linphone::ParticipantDevice>>>(_a[1]))); break;
        case 23: _t->participantDeviceIsSpeakingChanged((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<const linphone::ParticipantDevice>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<bool>>(_a[2]))); break;
        case 24: _t->participantDeviceScreenSharingChanged((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<const linphone::ParticipantDevice>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<bool>>(_a[2]))); break;
        case 25: _t->conferenceStateChanged((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::Conference>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<linphone::Conference::State>>(_a[2]))); break;
        case 26: _t->subjectChanged((*reinterpret_cast<std::add_pointer_t<std::string>>(_a[1]))); break;
        default: ;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (ConferenceModel::*)(bool )>(_a, &ConferenceModel::microphoneMutedChanged, 0))
            return;
        if (QtMocHelpers::indexOfMethod<void (ConferenceModel::*)(bool )>(_a, &ConferenceModel::speakerMutedChanged, 1))
            return;
        if (QtMocHelpers::indexOfMethod<void (ConferenceModel::*)(int )>(_a, &ConferenceModel::durationChanged, 2))
            return;
        if (QtMocHelpers::indexOfMethod<void (ConferenceModel::*)(float )>(_a, &ConferenceModel::microphoneVolumeChanged, 3))
            return;
        if (QtMocHelpers::indexOfMethod<void (ConferenceModel::*)(bool )>(_a, &ConferenceModel::remoteVideoEnabledChanged, 4))
            return;
        if (QtMocHelpers::indexOfMethod<void (ConferenceModel::*)(bool )>(_a, &ConferenceModel::localVideoEnabledChanged, 5))
            return;
        if (QtMocHelpers::indexOfMethod<void (ConferenceModel::*)(bool )>(_a, &ConferenceModel::recordingChanged, 6))
            return;
        if (QtMocHelpers::indexOfMethod<void (ConferenceModel::*)(float )>(_a, &ConferenceModel::speakerVolumeGainChanged, 7))
            return;
        if (QtMocHelpers::indexOfMethod<void (ConferenceModel::*)(float )>(_a, &ConferenceModel::microphoneVolumeGainChanged, 8))
            return;
        if (QtMocHelpers::indexOfMethod<void (ConferenceModel::*)(const std::string & )>(_a, &ConferenceModel::inputAudioDeviceChanged, 9))
            return;
        if (QtMocHelpers::indexOfMethod<void (ConferenceModel::*)(const std::string & )>(_a, &ConferenceModel::outputAudioDeviceChanged, 10))
            return;
        if (QtMocHelpers::indexOfMethod<void (ConferenceModel::*)(bool )>(_a, &ConferenceModel::isLocalScreenSharingChanged, 11))
            return;
        if (QtMocHelpers::indexOfMethod<void (ConferenceModel::*)(bool )>(_a, &ConferenceModel::isScreenSharingEnabledChanged, 12))
            return;
        if (QtMocHelpers::indexOfMethod<void (ConferenceModel::*)(const std::shared_ptr<linphone::Conference> & , int )>(_a, &ConferenceModel::participantDeviceCountChanged, 13))
            return;
        if (QtMocHelpers::indexOfMethod<void (ConferenceModel::*)(const std::shared_ptr<linphone::Conference> & , const std::shared_ptr<linphone::ParticipantDevice> & )>(_a, &ConferenceModel::activeSpeakerParticipantDevice, 14))
            return;
        if (QtMocHelpers::indexOfMethod<void (ConferenceModel::*)(const std::shared_ptr<linphone::Participant> & )>(_a, &ConferenceModel::participantAdded, 15))
            return;
        if (QtMocHelpers::indexOfMethod<void (ConferenceModel::*)(const std::shared_ptr<const linphone::Participant> & )>(_a, &ConferenceModel::participantRemoved, 16))
            return;
        if (QtMocHelpers::indexOfMethod<void (ConferenceModel::*)(const std::shared_ptr<const linphone::Participant> & )>(_a, &ConferenceModel::participantAdminStatusChanged, 17))
            return;
        if (QtMocHelpers::indexOfMethod<void (ConferenceModel::*)(const std::shared_ptr<linphone::ParticipantDevice> & )>(_a, &ConferenceModel::participantDeviceAdded, 18))
            return;
        if (QtMocHelpers::indexOfMethod<void (ConferenceModel::*)(const std::shared_ptr<linphone::Conference> & , const std::shared_ptr<const linphone::ParticipantDevice> & )>(_a, &ConferenceModel::participantDeviceRemoved, 19))
            return;
        if (QtMocHelpers::indexOfMethod<void (ConferenceModel::*)(const std::shared_ptr<linphone::Conference> & , const std::shared_ptr<const linphone::ParticipantDevice> & , linphone::ParticipantDevice::State )>(_a, &ConferenceModel::participantDeviceStateChanged, 20))
            return;
        if (QtMocHelpers::indexOfMethod<void (ConferenceModel::*)(const std::shared_ptr<const linphone::ParticipantDevice> & )>(_a, &ConferenceModel::participantDeviceMediaCapabilityChanged, 21))
            return;
        if (QtMocHelpers::indexOfMethod<void (ConferenceModel::*)(const std::shared_ptr<const linphone::ParticipantDevice> & )>(_a, &ConferenceModel::participantDeviceMediaAvailabilityChanged, 22))
            return;
        if (QtMocHelpers::indexOfMethod<void (ConferenceModel::*)(const std::shared_ptr<const linphone::ParticipantDevice> & , bool )>(_a, &ConferenceModel::participantDeviceIsSpeakingChanged, 23))
            return;
        if (QtMocHelpers::indexOfMethod<void (ConferenceModel::*)(const std::shared_ptr<const linphone::ParticipantDevice> & , bool )>(_a, &ConferenceModel::participantDeviceScreenSharingChanged, 24))
            return;
        if (QtMocHelpers::indexOfMethod<void (ConferenceModel::*)(const std::shared_ptr<linphone::Conference> & , linphone::Conference::State )>(_a, &ConferenceModel::conferenceStateChanged, 25))
            return;
        if (QtMocHelpers::indexOfMethod<void (ConferenceModel::*)(const std::string & )>(_a, &ConferenceModel::subjectChanged, 26))
            return;
    }
}

const QMetaObject *ConferenceModel::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *ConferenceModel::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN15ConferenceModelE_t>.strings))
        return static_cast<void*>(this);
    if (!strcmp(_clname, "linphone::ConferenceListener"))
        return static_cast< linphone::ConferenceListener*>(this);
    if (!strcmp(_clname, "AbstractObject"))
        return static_cast< AbstractObject*>(this);
    return ::Listener<linphone::Conference,linphone::ConferenceListener>::qt_metacast(_clname);
}

int ConferenceModel::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = ::Listener<linphone::Conference,linphone::ConferenceListener>::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 27)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 27;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 27)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 27;
    }
    return _id;
}

// SIGNAL 0
void ConferenceModel::microphoneMutedChanged(bool _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 0, nullptr, _t1);
}

// SIGNAL 1
void ConferenceModel::speakerMutedChanged(bool _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 1, nullptr, _t1);
}

// SIGNAL 2
void ConferenceModel::durationChanged(int _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 2, nullptr, _t1);
}

// SIGNAL 3
void ConferenceModel::microphoneVolumeChanged(float _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 3, nullptr, _t1);
}

// SIGNAL 4
void ConferenceModel::remoteVideoEnabledChanged(bool _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 4, nullptr, _t1);
}

// SIGNAL 5
void ConferenceModel::localVideoEnabledChanged(bool _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 5, nullptr, _t1);
}

// SIGNAL 6
void ConferenceModel::recordingChanged(bool _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 6, nullptr, _t1);
}

// SIGNAL 7
void ConferenceModel::speakerVolumeGainChanged(float _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 7, nullptr, _t1);
}

// SIGNAL 8
void ConferenceModel::microphoneVolumeGainChanged(float _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 8, nullptr, _t1);
}

// SIGNAL 9
void ConferenceModel::inputAudioDeviceChanged(const std::string & _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 9, nullptr, _t1);
}

// SIGNAL 10
void ConferenceModel::outputAudioDeviceChanged(const std::string & _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 10, nullptr, _t1);
}

// SIGNAL 11
void ConferenceModel::isLocalScreenSharingChanged(bool _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 11, nullptr, _t1);
}

// SIGNAL 12
void ConferenceModel::isScreenSharingEnabledChanged(bool _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 12, nullptr, _t1);
}

// SIGNAL 13
void ConferenceModel::participantDeviceCountChanged(const std::shared_ptr<linphone::Conference> & _t1, int _t2)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 13, nullptr, _t1, _t2);
}

// SIGNAL 14
void ConferenceModel::activeSpeakerParticipantDevice(const std::shared_ptr<linphone::Conference> & _t1, const std::shared_ptr<linphone::ParticipantDevice> & _t2)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 14, nullptr, _t1, _t2);
}

// SIGNAL 15
void ConferenceModel::participantAdded(const std::shared_ptr<linphone::Participant> & _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 15, nullptr, _t1);
}

// SIGNAL 16
void ConferenceModel::participantRemoved(const std::shared_ptr<const linphone::Participant> & _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 16, nullptr, _t1);
}

// SIGNAL 17
void ConferenceModel::participantAdminStatusChanged(const std::shared_ptr<const linphone::Participant> & _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 17, nullptr, _t1);
}

// SIGNAL 18
void ConferenceModel::participantDeviceAdded(const std::shared_ptr<linphone::ParticipantDevice> & _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 18, nullptr, _t1);
}

// SIGNAL 19
void ConferenceModel::participantDeviceRemoved(const std::shared_ptr<linphone::Conference> & _t1, const std::shared_ptr<const linphone::ParticipantDevice> & _t2)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 19, nullptr, _t1, _t2);
}

// SIGNAL 20
void ConferenceModel::participantDeviceStateChanged(const std::shared_ptr<linphone::Conference> & _t1, const std::shared_ptr<const linphone::ParticipantDevice> & _t2, linphone::ParticipantDevice::State _t3)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 20, nullptr, _t1, _t2, _t3);
}

// SIGNAL 21
void ConferenceModel::participantDeviceMediaCapabilityChanged(const std::shared_ptr<const linphone::ParticipantDevice> & _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 21, nullptr, _t1);
}

// SIGNAL 22
void ConferenceModel::participantDeviceMediaAvailabilityChanged(const std::shared_ptr<const linphone::ParticipantDevice> & _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 22, nullptr, _t1);
}

// SIGNAL 23
void ConferenceModel::participantDeviceIsSpeakingChanged(const std::shared_ptr<const linphone::ParticipantDevice> & _t1, bool _t2)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 23, nullptr, _t1, _t2);
}

// SIGNAL 24
void ConferenceModel::participantDeviceScreenSharingChanged(const std::shared_ptr<const linphone::ParticipantDevice> & _t1, bool _t2)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 24, nullptr, _t1, _t2);
}

// SIGNAL 25
void ConferenceModel::conferenceStateChanged(const std::shared_ptr<linphone::Conference> & _t1, linphone::Conference::State _t2)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 25, nullptr, _t1, _t2);
}

// SIGNAL 26
void ConferenceModel::subjectChanged(const std::string & _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 26, nullptr, _t1);
}
QT_WARNING_POP
