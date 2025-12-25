/****************************************************************************
** Meta object code from reading C++ file 'CallModel.hpp'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.10.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../../../../Linphone/model/call/CallModel.hpp"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>


#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'CallModel.hpp' doesn't include <QObject>."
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
struct qt_meta_tag_ZN9CallModelE_t {};
} // unnamed namespace

template <> constexpr inline auto CallModel::qt_create_metaobjectdata<qt_meta_tag_ZN9CallModelE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "CallModel",
        "microphoneMutedChanged",
        "",
        "isMuted",
        "speakerMutedChanged",
        "durationChanged",
        "qualityUpdated",
        "quality",
        "microphoneVolumeChanged",
        "pausedChanged",
        "paused",
        "remoteVideoEnabledChanged",
        "remoteVideoEnabled",
        "cameraEnabledChanged",
        "enalbed",
        "localVideoEnabledChanged",
        "enabled",
        "recordingChanged",
        "std::shared_ptr<linphone::Call>",
        "call",
        "recording",
        "speakerVolumeGainChanged",
        "volume",
        "microphoneVolumeGainChanged",
        "inputAudioDeviceChanged",
        "std::string",
        "id",
        "outputAudioDeviceChanged",
        "conferenceChanged",
        "conferenceVideoLayoutChanged",
        "LinphoneEnums::ConferenceLayout",
        "layout",
        "videoDescriptorChanged",
        "errorMessageChanged",
        "error",
        "dtmfReceived",
        "dtmf",
        "goclearAckSent",
        "encryptionChanged",
        "on",
        "authenticationToken",
        "sendMasterKeyChanged",
        "sendMasterKey",
        "receiveMasterKeyChanged",
        "receiveMasterKey",
        "infoMessageReceived",
        "std::shared_ptr<const linphone::InfoMessage>",
        "message",
        "stateChanged",
        "linphone::Call::State",
        "state",
        "statusChanged",
        "linphone::Call::Status",
        "status",
        "dirChanged",
        "linphone::Call::Dir",
        "dir",
        "statsUpdated",
        "std::shared_ptr<const linphone::CallStats>",
        "stats",
        "transferStateChanged",
        "ackProcessing",
        "std::shared_ptr<linphone::Headers>",
        "ack",
        "isReceived",
        "tmmbrReceived",
        "streamIndex",
        "tmmbr",
        "snapshotTaken",
        "filePath",
        "nextVideoFrameDecoded",
        "cameraNotWorking",
        "cameraName",
        "videoDisplayErrorOccurred",
        "errorCode",
        "audioDeviceChanged",
        "std::shared_ptr<linphone::AudioDevice>",
        "audioDevice",
        "remoteRecording",
        "authenticationTokenVerified",
        "verified"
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
        // Signal 'qualityUpdated'
        QtMocHelpers::SignalData<void(float)>(6, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Float, 7 },
        }}),
        // Signal 'microphoneVolumeChanged'
        QtMocHelpers::SignalData<void(float)>(8, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Float, 2 },
        }}),
        // Signal 'pausedChanged'
        QtMocHelpers::SignalData<void(bool)>(9, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 10 },
        }}),
        // Signal 'remoteVideoEnabledChanged'
        QtMocHelpers::SignalData<void(bool)>(11, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 12 },
        }}),
        // Signal 'cameraEnabledChanged'
        QtMocHelpers::SignalData<void(bool)>(13, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 14 },
        }}),
        // Signal 'localVideoEnabledChanged'
        QtMocHelpers::SignalData<void(bool)>(15, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 16 },
        }}),
        // Signal 'recordingChanged'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::Call> &, bool)>(17, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 18, 19 }, { QMetaType::Bool, 20 },
        }}),
        // Signal 'speakerVolumeGainChanged'
        QtMocHelpers::SignalData<void(float)>(21, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Float, 22 },
        }}),
        // Signal 'microphoneVolumeGainChanged'
        QtMocHelpers::SignalData<void(float)>(23, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Float, 22 },
        }}),
        // Signal 'inputAudioDeviceChanged'
        QtMocHelpers::SignalData<void(const std::string &)>(24, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 25, 26 },
        }}),
        // Signal 'outputAudioDeviceChanged'
        QtMocHelpers::SignalData<void(const std::string &)>(27, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 25, 26 },
        }}),
        // Signal 'conferenceChanged'
        QtMocHelpers::SignalData<void()>(28, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'conferenceVideoLayoutChanged'
        QtMocHelpers::SignalData<void(LinphoneEnums::ConferenceLayout)>(29, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 30, 31 },
        }}),
        // Signal 'videoDescriptorChanged'
        QtMocHelpers::SignalData<void()>(32, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'errorMessageChanged'
        QtMocHelpers::SignalData<void(const QString &)>(33, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 34 },
        }}),
        // Signal 'dtmfReceived'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::Call> &, int)>(35, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 18, 19 }, { QMetaType::Int, 36 },
        }}),
        // Signal 'goclearAckSent'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::Call> &)>(37, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 18, 19 },
        }}),
        // Signal 'encryptionChanged'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::Call> &, bool, const std::string &)>(38, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 18, 19 }, { QMetaType::Bool, 39 }, { 0x80000000 | 25, 40 },
        }}),
        // Signal 'sendMasterKeyChanged'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::Call> &, const std::string &)>(41, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 18, 19 }, { 0x80000000 | 25, 42 },
        }}),
        // Signal 'receiveMasterKeyChanged'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::Call> &, const std::string &)>(43, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 18, 19 }, { 0x80000000 | 25, 44 },
        }}),
        // Signal 'infoMessageReceived'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::Call> &, const std::shared_ptr<const linphone::InfoMessage> &)>(45, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 18, 19 }, { 0x80000000 | 46, 47 },
        }}),
        // Signal 'stateChanged'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::Call> &, linphone::Call::State, const std::string &)>(48, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 18, 19 }, { 0x80000000 | 49, 50 }, { 0x80000000 | 25, 47 },
        }}),
        // Signal 'statusChanged'
        QtMocHelpers::SignalData<void(linphone::Call::Status)>(51, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 52, 53 },
        }}),
        // Signal 'dirChanged'
        QtMocHelpers::SignalData<void(linphone::Call::Dir)>(54, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 55, 56 },
        }}),
        // Signal 'statsUpdated'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::Call> &, const std::shared_ptr<const linphone::CallStats> &)>(57, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 18, 19 }, { 0x80000000 | 58, 59 },
        }}),
        // Signal 'transferStateChanged'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::Call> &, linphone::Call::State)>(60, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 18, 19 }, { 0x80000000 | 49, 50 },
        }}),
        // Signal 'ackProcessing'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::Call> &, const std::shared_ptr<linphone::Headers> &, bool)>(61, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 18, 19 }, { 0x80000000 | 62, 63 }, { QMetaType::Bool, 64 },
        }}),
        // Signal 'tmmbrReceived'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::Call> &, int, int)>(65, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 18, 19 }, { QMetaType::Int, 66 }, { QMetaType::Int, 67 },
        }}),
        // Signal 'snapshotTaken'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::Call> &, const std::string &)>(68, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 18, 19 }, { 0x80000000 | 25, 69 },
        }}),
        // Signal 'nextVideoFrameDecoded'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::Call> &)>(70, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 18, 19 },
        }}),
        // Signal 'cameraNotWorking'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::Call> &, const std::string &)>(71, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 18, 19 }, { 0x80000000 | 25, 72 },
        }}),
        // Signal 'videoDisplayErrorOccurred'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::Call> &, int)>(73, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 18, 19 }, { QMetaType::Int, 74 },
        }}),
        // Signal 'audioDeviceChanged'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::Call> &, const std::shared_ptr<linphone::AudioDevice> &)>(75, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 18, 19 }, { 0x80000000 | 76, 77 },
        }}),
        // Signal 'remoteRecording'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::Call> &, bool)>(78, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 18, 19 }, { QMetaType::Bool, 20 },
        }}),
        // Signal 'authenticationTokenVerified'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::Call> &, bool)>(79, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 18, 19 }, { QMetaType::Bool, 80 },
        }}),
    };
    QtMocHelpers::UintData qt_properties {
    };
    QtMocHelpers::UintData qt_enums {
    };
    return QtMocHelpers::metaObjectData<CallModel, qt_meta_tag_ZN9CallModelE_t>(QMC::MetaObjectFlag{}, qt_stringData,
            qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT const QMetaObject CallModel::staticMetaObject = { {
    QMetaObject::SuperData::link<::Listener<linphone::Call,linphone::CallListener>::staticMetaObject>(),
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN9CallModelE_t>.stringdata,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN9CallModelE_t>.data,
    qt_static_metacall,
    nullptr,
    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN9CallModelE_t>.metaTypes,
    nullptr
} };

void CallModel::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<CallModel *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: _t->microphoneMutedChanged((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 1: _t->speakerMutedChanged((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 2: _t->durationChanged((*reinterpret_cast<std::add_pointer_t<int>>(_a[1]))); break;
        case 3: _t->qualityUpdated((*reinterpret_cast<std::add_pointer_t<float>>(_a[1]))); break;
        case 4: _t->microphoneVolumeChanged((*reinterpret_cast<std::add_pointer_t<float>>(_a[1]))); break;
        case 5: _t->pausedChanged((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 6: _t->remoteVideoEnabledChanged((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 7: _t->cameraEnabledChanged((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 8: _t->localVideoEnabledChanged((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 9: _t->recordingChanged((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::Call>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<bool>>(_a[2]))); break;
        case 10: _t->speakerVolumeGainChanged((*reinterpret_cast<std::add_pointer_t<float>>(_a[1]))); break;
        case 11: _t->microphoneVolumeGainChanged((*reinterpret_cast<std::add_pointer_t<float>>(_a[1]))); break;
        case 12: _t->inputAudioDeviceChanged((*reinterpret_cast<std::add_pointer_t<std::string>>(_a[1]))); break;
        case 13: _t->outputAudioDeviceChanged((*reinterpret_cast<std::add_pointer_t<std::string>>(_a[1]))); break;
        case 14: _t->conferenceChanged(); break;
        case 15: _t->conferenceVideoLayoutChanged((*reinterpret_cast<std::add_pointer_t<LinphoneEnums::ConferenceLayout>>(_a[1]))); break;
        case 16: _t->videoDescriptorChanged(); break;
        case 17: _t->errorMessageChanged((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 18: _t->dtmfReceived((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::Call>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<int>>(_a[2]))); break;
        case 19: _t->goclearAckSent((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::Call>>>(_a[1]))); break;
        case 20: _t->encryptionChanged((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::Call>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<bool>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<std::string>>(_a[3]))); break;
        case 21: _t->sendMasterKeyChanged((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::Call>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<std::string>>(_a[2]))); break;
        case 22: _t->receiveMasterKeyChanged((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::Call>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<std::string>>(_a[2]))); break;
        case 23: _t->infoMessageReceived((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::Call>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<std::shared_ptr<const linphone::InfoMessage>>>(_a[2]))); break;
        case 24: _t->stateChanged((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::Call>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<linphone::Call::State>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<std::string>>(_a[3]))); break;
        case 25: _t->statusChanged((*reinterpret_cast<std::add_pointer_t<linphone::Call::Status>>(_a[1]))); break;
        case 26: _t->dirChanged((*reinterpret_cast<std::add_pointer_t<linphone::Call::Dir>>(_a[1]))); break;
        case 27: _t->statsUpdated((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::Call>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<std::shared_ptr<const linphone::CallStats>>>(_a[2]))); break;
        case 28: _t->transferStateChanged((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::Call>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<linphone::Call::State>>(_a[2]))); break;
        case 29: _t->ackProcessing((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::Call>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::Headers>>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<bool>>(_a[3]))); break;
        case 30: _t->tmmbrReceived((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::Call>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<int>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<int>>(_a[3]))); break;
        case 31: _t->snapshotTaken((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::Call>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<std::string>>(_a[2]))); break;
        case 32: _t->nextVideoFrameDecoded((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::Call>>>(_a[1]))); break;
        case 33: _t->cameraNotWorking((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::Call>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<std::string>>(_a[2]))); break;
        case 34: _t->videoDisplayErrorOccurred((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::Call>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<int>>(_a[2]))); break;
        case 35: _t->audioDeviceChanged((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::Call>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::AudioDevice>>>(_a[2]))); break;
        case 36: _t->remoteRecording((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::Call>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<bool>>(_a[2]))); break;
        case 37: _t->authenticationTokenVerified((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::Call>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<bool>>(_a[2]))); break;
        default: ;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (CallModel::*)(bool )>(_a, &CallModel::microphoneMutedChanged, 0))
            return;
        if (QtMocHelpers::indexOfMethod<void (CallModel::*)(bool )>(_a, &CallModel::speakerMutedChanged, 1))
            return;
        if (QtMocHelpers::indexOfMethod<void (CallModel::*)(int )>(_a, &CallModel::durationChanged, 2))
            return;
        if (QtMocHelpers::indexOfMethod<void (CallModel::*)(float )>(_a, &CallModel::qualityUpdated, 3))
            return;
        if (QtMocHelpers::indexOfMethod<void (CallModel::*)(float )>(_a, &CallModel::microphoneVolumeChanged, 4))
            return;
        if (QtMocHelpers::indexOfMethod<void (CallModel::*)(bool )>(_a, &CallModel::pausedChanged, 5))
            return;
        if (QtMocHelpers::indexOfMethod<void (CallModel::*)(bool )>(_a, &CallModel::remoteVideoEnabledChanged, 6))
            return;
        if (QtMocHelpers::indexOfMethod<void (CallModel::*)(bool )>(_a, &CallModel::cameraEnabledChanged, 7))
            return;
        if (QtMocHelpers::indexOfMethod<void (CallModel::*)(bool )>(_a, &CallModel::localVideoEnabledChanged, 8))
            return;
        if (QtMocHelpers::indexOfMethod<void (CallModel::*)(const std::shared_ptr<linphone::Call> & , bool )>(_a, &CallModel::recordingChanged, 9))
            return;
        if (QtMocHelpers::indexOfMethod<void (CallModel::*)(float )>(_a, &CallModel::speakerVolumeGainChanged, 10))
            return;
        if (QtMocHelpers::indexOfMethod<void (CallModel::*)(float )>(_a, &CallModel::microphoneVolumeGainChanged, 11))
            return;
        if (QtMocHelpers::indexOfMethod<void (CallModel::*)(const std::string & )>(_a, &CallModel::inputAudioDeviceChanged, 12))
            return;
        if (QtMocHelpers::indexOfMethod<void (CallModel::*)(const std::string & )>(_a, &CallModel::outputAudioDeviceChanged, 13))
            return;
        if (QtMocHelpers::indexOfMethod<void (CallModel::*)()>(_a, &CallModel::conferenceChanged, 14))
            return;
        if (QtMocHelpers::indexOfMethod<void (CallModel::*)(LinphoneEnums::ConferenceLayout )>(_a, &CallModel::conferenceVideoLayoutChanged, 15))
            return;
        if (QtMocHelpers::indexOfMethod<void (CallModel::*)()>(_a, &CallModel::videoDescriptorChanged, 16))
            return;
        if (QtMocHelpers::indexOfMethod<void (CallModel::*)(const QString & )>(_a, &CallModel::errorMessageChanged, 17))
            return;
        if (QtMocHelpers::indexOfMethod<void (CallModel::*)(const std::shared_ptr<linphone::Call> & , int )>(_a, &CallModel::dtmfReceived, 18))
            return;
        if (QtMocHelpers::indexOfMethod<void (CallModel::*)(const std::shared_ptr<linphone::Call> & )>(_a, &CallModel::goclearAckSent, 19))
            return;
        if (QtMocHelpers::indexOfMethod<void (CallModel::*)(const std::shared_ptr<linphone::Call> & , bool , const std::string & )>(_a, &CallModel::encryptionChanged, 20))
            return;
        if (QtMocHelpers::indexOfMethod<void (CallModel::*)(const std::shared_ptr<linphone::Call> & , const std::string & )>(_a, &CallModel::sendMasterKeyChanged, 21))
            return;
        if (QtMocHelpers::indexOfMethod<void (CallModel::*)(const std::shared_ptr<linphone::Call> & , const std::string & )>(_a, &CallModel::receiveMasterKeyChanged, 22))
            return;
        if (QtMocHelpers::indexOfMethod<void (CallModel::*)(const std::shared_ptr<linphone::Call> & , const std::shared_ptr<const linphone::InfoMessage> & )>(_a, &CallModel::infoMessageReceived, 23))
            return;
        if (QtMocHelpers::indexOfMethod<void (CallModel::*)(const std::shared_ptr<linphone::Call> & , linphone::Call::State , const std::string & )>(_a, &CallModel::stateChanged, 24))
            return;
        if (QtMocHelpers::indexOfMethod<void (CallModel::*)(linphone::Call::Status )>(_a, &CallModel::statusChanged, 25))
            return;
        if (QtMocHelpers::indexOfMethod<void (CallModel::*)(linphone::Call::Dir )>(_a, &CallModel::dirChanged, 26))
            return;
        if (QtMocHelpers::indexOfMethod<void (CallModel::*)(const std::shared_ptr<linphone::Call> & , const std::shared_ptr<const linphone::CallStats> & )>(_a, &CallModel::statsUpdated, 27))
            return;
        if (QtMocHelpers::indexOfMethod<void (CallModel::*)(const std::shared_ptr<linphone::Call> & , linphone::Call::State )>(_a, &CallModel::transferStateChanged, 28))
            return;
        if (QtMocHelpers::indexOfMethod<void (CallModel::*)(const std::shared_ptr<linphone::Call> & , const std::shared_ptr<linphone::Headers> & , bool )>(_a, &CallModel::ackProcessing, 29))
            return;
        if (QtMocHelpers::indexOfMethod<void (CallModel::*)(const std::shared_ptr<linphone::Call> & , int , int )>(_a, &CallModel::tmmbrReceived, 30))
            return;
        if (QtMocHelpers::indexOfMethod<void (CallModel::*)(const std::shared_ptr<linphone::Call> & , const std::string & )>(_a, &CallModel::snapshotTaken, 31))
            return;
        if (QtMocHelpers::indexOfMethod<void (CallModel::*)(const std::shared_ptr<linphone::Call> & )>(_a, &CallModel::nextVideoFrameDecoded, 32))
            return;
        if (QtMocHelpers::indexOfMethod<void (CallModel::*)(const std::shared_ptr<linphone::Call> & , const std::string & )>(_a, &CallModel::cameraNotWorking, 33))
            return;
        if (QtMocHelpers::indexOfMethod<void (CallModel::*)(const std::shared_ptr<linphone::Call> & , int )>(_a, &CallModel::videoDisplayErrorOccurred, 34))
            return;
        if (QtMocHelpers::indexOfMethod<void (CallModel::*)(const std::shared_ptr<linphone::Call> & , const std::shared_ptr<linphone::AudioDevice> & )>(_a, &CallModel::audioDeviceChanged, 35))
            return;
        if (QtMocHelpers::indexOfMethod<void (CallModel::*)(const std::shared_ptr<linphone::Call> & , bool )>(_a, &CallModel::remoteRecording, 36))
            return;
        if (QtMocHelpers::indexOfMethod<void (CallModel::*)(const std::shared_ptr<linphone::Call> & , bool )>(_a, &CallModel::authenticationTokenVerified, 37))
            return;
    }
}

const QMetaObject *CallModel::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *CallModel::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN9CallModelE_t>.strings))
        return static_cast<void*>(this);
    if (!strcmp(_clname, "linphone::CallListener"))
        return static_cast< linphone::CallListener*>(this);
    if (!strcmp(_clname, "AbstractObject"))
        return static_cast< AbstractObject*>(this);
    return ::Listener<linphone::Call,linphone::CallListener>::qt_metacast(_clname);
}

int CallModel::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = ::Listener<linphone::Call,linphone::CallListener>::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 38)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 38;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 38)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 38;
    }
    return _id;
}

// SIGNAL 0
void CallModel::microphoneMutedChanged(bool _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 0, nullptr, _t1);
}

// SIGNAL 1
void CallModel::speakerMutedChanged(bool _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 1, nullptr, _t1);
}

// SIGNAL 2
void CallModel::durationChanged(int _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 2, nullptr, _t1);
}

// SIGNAL 3
void CallModel::qualityUpdated(float _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 3, nullptr, _t1);
}

// SIGNAL 4
void CallModel::microphoneVolumeChanged(float _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 4, nullptr, _t1);
}

// SIGNAL 5
void CallModel::pausedChanged(bool _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 5, nullptr, _t1);
}

// SIGNAL 6
void CallModel::remoteVideoEnabledChanged(bool _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 6, nullptr, _t1);
}

// SIGNAL 7
void CallModel::cameraEnabledChanged(bool _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 7, nullptr, _t1);
}

// SIGNAL 8
void CallModel::localVideoEnabledChanged(bool _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 8, nullptr, _t1);
}

// SIGNAL 9
void CallModel::recordingChanged(const std::shared_ptr<linphone::Call> & _t1, bool _t2)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 9, nullptr, _t1, _t2);
}

// SIGNAL 10
void CallModel::speakerVolumeGainChanged(float _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 10, nullptr, _t1);
}

// SIGNAL 11
void CallModel::microphoneVolumeGainChanged(float _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 11, nullptr, _t1);
}

// SIGNAL 12
void CallModel::inputAudioDeviceChanged(const std::string & _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 12, nullptr, _t1);
}

// SIGNAL 13
void CallModel::outputAudioDeviceChanged(const std::string & _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 13, nullptr, _t1);
}

// SIGNAL 14
void CallModel::conferenceChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 14, nullptr);
}

// SIGNAL 15
void CallModel::conferenceVideoLayoutChanged(LinphoneEnums::ConferenceLayout _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 15, nullptr, _t1);
}

// SIGNAL 16
void CallModel::videoDescriptorChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 16, nullptr);
}

// SIGNAL 17
void CallModel::errorMessageChanged(const QString & _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 17, nullptr, _t1);
}

// SIGNAL 18
void CallModel::dtmfReceived(const std::shared_ptr<linphone::Call> & _t1, int _t2)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 18, nullptr, _t1, _t2);
}

// SIGNAL 19
void CallModel::goclearAckSent(const std::shared_ptr<linphone::Call> & _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 19, nullptr, _t1);
}

// SIGNAL 20
void CallModel::encryptionChanged(const std::shared_ptr<linphone::Call> & _t1, bool _t2, const std::string & _t3)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 20, nullptr, _t1, _t2, _t3);
}

// SIGNAL 21
void CallModel::sendMasterKeyChanged(const std::shared_ptr<linphone::Call> & _t1, const std::string & _t2)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 21, nullptr, _t1, _t2);
}

// SIGNAL 22
void CallModel::receiveMasterKeyChanged(const std::shared_ptr<linphone::Call> & _t1, const std::string & _t2)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 22, nullptr, _t1, _t2);
}

// SIGNAL 23
void CallModel::infoMessageReceived(const std::shared_ptr<linphone::Call> & _t1, const std::shared_ptr<const linphone::InfoMessage> & _t2)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 23, nullptr, _t1, _t2);
}

// SIGNAL 24
void CallModel::stateChanged(const std::shared_ptr<linphone::Call> & _t1, linphone::Call::State _t2, const std::string & _t3)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 24, nullptr, _t1, _t2, _t3);
}

// SIGNAL 25
void CallModel::statusChanged(linphone::Call::Status _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 25, nullptr, _t1);
}

// SIGNAL 26
void CallModel::dirChanged(linphone::Call::Dir _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 26, nullptr, _t1);
}

// SIGNAL 27
void CallModel::statsUpdated(const std::shared_ptr<linphone::Call> & _t1, const std::shared_ptr<const linphone::CallStats> & _t2)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 27, nullptr, _t1, _t2);
}

// SIGNAL 28
void CallModel::transferStateChanged(const std::shared_ptr<linphone::Call> & _t1, linphone::Call::State _t2)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 28, nullptr, _t1, _t2);
}

// SIGNAL 29
void CallModel::ackProcessing(const std::shared_ptr<linphone::Call> & _t1, const std::shared_ptr<linphone::Headers> & _t2, bool _t3)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 29, nullptr, _t1, _t2, _t3);
}

// SIGNAL 30
void CallModel::tmmbrReceived(const std::shared_ptr<linphone::Call> & _t1, int _t2, int _t3)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 30, nullptr, _t1, _t2, _t3);
}

// SIGNAL 31
void CallModel::snapshotTaken(const std::shared_ptr<linphone::Call> & _t1, const std::string & _t2)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 31, nullptr, _t1, _t2);
}

// SIGNAL 32
void CallModel::nextVideoFrameDecoded(const std::shared_ptr<linphone::Call> & _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 32, nullptr, _t1);
}

// SIGNAL 33
void CallModel::cameraNotWorking(const std::shared_ptr<linphone::Call> & _t1, const std::string & _t2)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 33, nullptr, _t1, _t2);
}

// SIGNAL 34
void CallModel::videoDisplayErrorOccurred(const std::shared_ptr<linphone::Call> & _t1, int _t2)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 34, nullptr, _t1, _t2);
}

// SIGNAL 35
void CallModel::audioDeviceChanged(const std::shared_ptr<linphone::Call> & _t1, const std::shared_ptr<linphone::AudioDevice> & _t2)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 35, nullptr, _t1, _t2);
}

// SIGNAL 36
void CallModel::remoteRecording(const std::shared_ptr<linphone::Call> & _t1, bool _t2)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 36, nullptr, _t1, _t2);
}

// SIGNAL 37
void CallModel::authenticationTokenVerified(const std::shared_ptr<linphone::Call> & _t1, bool _t2)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 37, nullptr, _t1, _t2);
}
QT_WARNING_POP
