/****************************************************************************
** Meta object code from reading C++ file 'CallCore.hpp'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.10.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../../../../Linphone/core/call/CallCore.hpp"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>


#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'CallCore.hpp' doesn't include <QObject>."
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
struct qt_meta_tag_ZN9ZrtpStatsE_t {};
} // unnamed namespace

template <> constexpr inline auto ZrtpStats::qt_create_metaobjectdata<qt_meta_tag_ZN9ZrtpStatsE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "ZrtpStats",
        "cipherAlgo",
        "keyAgreementAlgo",
        "hashAlgo",
        "authenticationAlgo",
        "sasAlgo",
        "isPostQuantum"
    };

    QtMocHelpers::UintData qt_methods {
    };
    QtMocHelpers::UintData qt_properties {
        // property 'cipherAlgo'
        QtMocHelpers::PropertyData<QString>(1, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Writable),
        // property 'keyAgreementAlgo'
        QtMocHelpers::PropertyData<QString>(2, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Writable),
        // property 'hashAlgo'
        QtMocHelpers::PropertyData<QString>(3, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Writable),
        // property 'authenticationAlgo'
        QtMocHelpers::PropertyData<QString>(4, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Writable),
        // property 'sasAlgo'
        QtMocHelpers::PropertyData<QString>(5, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Writable),
        // property 'isPostQuantum'
        QtMocHelpers::PropertyData<bool>(6, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Writable),
    };
    QtMocHelpers::UintData qt_enums {
    };
    return QtMocHelpers::metaObjectData<ZrtpStats, qt_meta_tag_ZN9ZrtpStatsE_t>(QMC::PropertyAccessInStaticMetaCall, qt_stringData,
            qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT const QMetaObject ZrtpStats::staticMetaObject = { {
    nullptr,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN9ZrtpStatsE_t>.stringdata,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN9ZrtpStatsE_t>.data,
    qt_static_metacall,
    nullptr,
    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN9ZrtpStatsE_t>.metaTypes,
    nullptr
} };

void ZrtpStats::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = reinterpret_cast<ZrtpStats *>(_o);
    if (_c == QMetaObject::ReadProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast<QString*>(_v) = _t->mCipherAlgorithm; break;
        case 1: *reinterpret_cast<QString*>(_v) = _t->mKeyAgreementAlgorithm; break;
        case 2: *reinterpret_cast<QString*>(_v) = _t->mHashAlgorithm; break;
        case 3: *reinterpret_cast<QString*>(_v) = _t->mAuthenticationAlgorithm; break;
        case 4: *reinterpret_cast<QString*>(_v) = _t->mSasAlgorithm; break;
        case 5: *reinterpret_cast<bool*>(_v) = _t->mIsPostQuantum; break;
        default: break;
        }
    }
    if (_c == QMetaObject::WriteProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0: QtMocHelpers::setProperty(_t->mCipherAlgorithm, *reinterpret_cast<QString*>(_v)); break;
        case 1: QtMocHelpers::setProperty(_t->mKeyAgreementAlgorithm, *reinterpret_cast<QString*>(_v)); break;
        case 2: QtMocHelpers::setProperty(_t->mHashAlgorithm, *reinterpret_cast<QString*>(_v)); break;
        case 3: QtMocHelpers::setProperty(_t->mAuthenticationAlgorithm, *reinterpret_cast<QString*>(_v)); break;
        case 4: QtMocHelpers::setProperty(_t->mSasAlgorithm, *reinterpret_cast<QString*>(_v)); break;
        case 5: QtMocHelpers::setProperty(_t->mIsPostQuantum, *reinterpret_cast<bool*>(_v)); break;
        default: break;
        }
    }
}
namespace {
struct qt_meta_tag_ZN10AudioStatsE_t {};
} // unnamed namespace

template <> constexpr inline auto AudioStats::qt_create_metaobjectdata<qt_meta_tag_ZN10AudioStatsE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "AudioStats",
        "codec",
        "bandwidth",
        "lossRate",
        "jitterBufferSize"
    };

    QtMocHelpers::UintData qt_methods {
    };
    QtMocHelpers::UintData qt_properties {
        // property 'codec'
        QtMocHelpers::PropertyData<QString>(1, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Writable),
        // property 'bandwidth'
        QtMocHelpers::PropertyData<QString>(2, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Writable),
        // property 'lossRate'
        QtMocHelpers::PropertyData<QString>(3, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Writable),
        // property 'jitterBufferSize'
        QtMocHelpers::PropertyData<QString>(4, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Writable),
    };
    QtMocHelpers::UintData qt_enums {
    };
    return QtMocHelpers::metaObjectData<AudioStats, qt_meta_tag_ZN10AudioStatsE_t>(QMC::PropertyAccessInStaticMetaCall, qt_stringData,
            qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT const QMetaObject AudioStats::staticMetaObject = { {
    nullptr,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN10AudioStatsE_t>.stringdata,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN10AudioStatsE_t>.data,
    qt_static_metacall,
    nullptr,
    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN10AudioStatsE_t>.metaTypes,
    nullptr
} };

void AudioStats::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = reinterpret_cast<AudioStats *>(_o);
    if (_c == QMetaObject::ReadProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast<QString*>(_v) = _t->mCodec; break;
        case 1: *reinterpret_cast<QString*>(_v) = _t->mBandwidth; break;
        case 2: *reinterpret_cast<QString*>(_v) = _t->mLossRate; break;
        case 3: *reinterpret_cast<QString*>(_v) = _t->mJitterBufferSize; break;
        default: break;
        }
    }
    if (_c == QMetaObject::WriteProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0: QtMocHelpers::setProperty(_t->mCodec, *reinterpret_cast<QString*>(_v)); break;
        case 1: QtMocHelpers::setProperty(_t->mBandwidth, *reinterpret_cast<QString*>(_v)); break;
        case 2: QtMocHelpers::setProperty(_t->mLossRate, *reinterpret_cast<QString*>(_v)); break;
        case 3: QtMocHelpers::setProperty(_t->mJitterBufferSize, *reinterpret_cast<QString*>(_v)); break;
        default: break;
        }
    }
}
namespace {
struct qt_meta_tag_ZN10VideoStatsE_t {};
} // unnamed namespace

template <> constexpr inline auto VideoStats::qt_create_metaobjectdata<qt_meta_tag_ZN10VideoStatsE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "VideoStats",
        "codec",
        "bandwidth",
        "resolution",
        "fps",
        "lossRate"
    };

    QtMocHelpers::UintData qt_methods {
    };
    QtMocHelpers::UintData qt_properties {
        // property 'codec'
        QtMocHelpers::PropertyData<QString>(1, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Writable),
        // property 'bandwidth'
        QtMocHelpers::PropertyData<QString>(2, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Writable),
        // property 'resolution'
        QtMocHelpers::PropertyData<QString>(3, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Writable),
        // property 'fps'
        QtMocHelpers::PropertyData<QString>(4, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Writable),
        // property 'lossRate'
        QtMocHelpers::PropertyData<QString>(5, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Writable),
    };
    QtMocHelpers::UintData qt_enums {
    };
    return QtMocHelpers::metaObjectData<VideoStats, qt_meta_tag_ZN10VideoStatsE_t>(QMC::PropertyAccessInStaticMetaCall, qt_stringData,
            qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT const QMetaObject VideoStats::staticMetaObject = { {
    nullptr,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN10VideoStatsE_t>.stringdata,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN10VideoStatsE_t>.data,
    qt_static_metacall,
    nullptr,
    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN10VideoStatsE_t>.metaTypes,
    nullptr
} };

void VideoStats::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = reinterpret_cast<VideoStats *>(_o);
    if (_c == QMetaObject::ReadProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast<QString*>(_v) = _t->mCodec; break;
        case 1: *reinterpret_cast<QString*>(_v) = _t->mBandwidth; break;
        case 2: *reinterpret_cast<QString*>(_v) = _t->mResolution; break;
        case 3: *reinterpret_cast<QString*>(_v) = _t->mFps; break;
        case 4: *reinterpret_cast<QString*>(_v) = _t->mLossRate; break;
        default: break;
        }
    }
    if (_c == QMetaObject::WriteProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0: QtMocHelpers::setProperty(_t->mCodec, *reinterpret_cast<QString*>(_v)); break;
        case 1: QtMocHelpers::setProperty(_t->mBandwidth, *reinterpret_cast<QString*>(_v)); break;
        case 2: QtMocHelpers::setProperty(_t->mResolution, *reinterpret_cast<QString*>(_v)); break;
        case 3: QtMocHelpers::setProperty(_t->mFps, *reinterpret_cast<QString*>(_v)); break;
        case 4: QtMocHelpers::setProperty(_t->mLossRate, *reinterpret_cast<QString*>(_v)); break;
        default: break;
        }
    }
}
namespace {
struct qt_meta_tag_ZN8CallCoreE_t {};
} // unnamed namespace

template <> constexpr inline auto CallCore::qt_create_metaobjectdata<qt_meta_tag_ZN8CallCoreE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "CallCore",
        "statusChanged",
        "",
        "LinphoneEnums::CallStatus",
        "status",
        "stateChanged",
        "LinphoneEnums::CallState",
        "state",
        "dirChanged",
        "LinphoneEnums::CallDir",
        "dir",
        "lastErrorMessageChanged",
        "durationChanged",
        "duration",
        "qualityChanged",
        "quality",
        "speakerMutedChanged",
        "microphoneMutedChanged",
        "pausedChanged",
        "transferStateChanged",
        "securityUpdated",
        "tokenVerified",
        "localTokenChanged",
        "remoteTokensChanged",
        "remoteVideoEnabledChanged",
        "remoteVideoEnabled",
        "localVideoEnabledChanged",
        "cameraEnabledChanged",
        "recordingChanged",
        "remoteRecordingChanged",
        "recordableChanged",
        "microphoneVolumeChanged",
        "conferenceChanged",
        "isConferenceChanged",
        "conferenceVideoLayoutChanged",
        "videoSourceDescriptorChanged",
        "zrtpStatsChanged",
        "audioStatsChanged",
        "videoStatsChanged",
        "remoteNameChanged",
        "lAccept",
        "withVideo",
        "lDecline",
        "lTerminate",
        "lTerminateAllCalls",
        "lSetSpeakerMuted",
        "muted",
        "lSetMicrophoneMuted",
        "isMuted",
        "lSetCameraEnabled",
        "enabled",
        "lSetVideoEnabled",
        "lSetPaused",
        "paused",
        "lTransferCall",
        "address",
        "lTransferCallToAnother",
        "uri",
        "lStartRecording",
        "lStopRecording",
        "lCheckAuthenticationTokenSelected",
        "token",
        "lSkipZrtpAuthentication",
        "lSetInputAudioDevice",
        "id",
        "lSetOutputAudioDevice",
        "lSetConferenceVideoLayout",
        "LinphoneEnums::ConferenceLayout",
        "layout",
        "lSetVideoSourceDescriptor",
        "VideoSourceDescriptorGui*",
        "gui",
        "lSendDtmf",
        "dtmf",
        "lastErrorMessage",
        "speakerMuted",
        "microphoneMuted",
        "remoteName",
        "remoteAddress",
        "localAddress",
        "isMismatch",
        "encryption",
        "LinphoneEnums::MediaEncryption",
        "encryptionString",
        "localToken",
        "remoteTokens",
        "localVideoEnabled",
        "cameraEnabled",
        "recording",
        "remoteRecording",
        "recordable",
        "microVolume",
        "transferState",
        "conference",
        "ConferenceGui*",
        "isConference",
        "conferenceVideoLayout",
        "videoSourceDescriptor",
        "zrtpStats",
        "ZrtpStats",
        "audioStats",
        "AudioStats",
        "videoStats",
        "VideoStats"
    };

    QtMocHelpers::UintData qt_methods {
        // Signal 'statusChanged'
        QtMocHelpers::SignalData<void(LinphoneEnums::CallStatus)>(1, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 3, 4 },
        }}),
        // Signal 'stateChanged'
        QtMocHelpers::SignalData<void(LinphoneEnums::CallState)>(5, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 6, 7 },
        }}),
        // Signal 'dirChanged'
        QtMocHelpers::SignalData<void(LinphoneEnums::CallDir)>(8, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 9, 10 },
        }}),
        // Signal 'lastErrorMessageChanged'
        QtMocHelpers::SignalData<void()>(11, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'durationChanged'
        QtMocHelpers::SignalData<void(int)>(12, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Int, 13 },
        }}),
        // Signal 'qualityChanged'
        QtMocHelpers::SignalData<void(float)>(14, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Float, 15 },
        }}),
        // Signal 'speakerMutedChanged'
        QtMocHelpers::SignalData<void()>(16, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'microphoneMutedChanged'
        QtMocHelpers::SignalData<void()>(17, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'pausedChanged'
        QtMocHelpers::SignalData<void()>(18, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'transferStateChanged'
        QtMocHelpers::SignalData<void()>(19, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'securityUpdated'
        QtMocHelpers::SignalData<void()>(20, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'tokenVerified'
        QtMocHelpers::SignalData<void()>(21, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'localTokenChanged'
        QtMocHelpers::SignalData<void()>(22, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'remoteTokensChanged'
        QtMocHelpers::SignalData<void()>(23, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'remoteVideoEnabledChanged'
        QtMocHelpers::SignalData<void(bool)>(24, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 25 },
        }}),
        // Signal 'localVideoEnabledChanged'
        QtMocHelpers::SignalData<void()>(26, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'cameraEnabledChanged'
        QtMocHelpers::SignalData<void()>(27, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'recordingChanged'
        QtMocHelpers::SignalData<void()>(28, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'remoteRecordingChanged'
        QtMocHelpers::SignalData<void()>(29, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'recordableChanged'
        QtMocHelpers::SignalData<void()>(30, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'microphoneVolumeChanged'
        QtMocHelpers::SignalData<void()>(31, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'conferenceChanged'
        QtMocHelpers::SignalData<void()>(32, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'isConferenceChanged'
        QtMocHelpers::SignalData<void()>(33, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'conferenceVideoLayoutChanged'
        QtMocHelpers::SignalData<void()>(34, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'videoSourceDescriptorChanged'
        QtMocHelpers::SignalData<void()>(35, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'zrtpStatsChanged'
        QtMocHelpers::SignalData<void()>(36, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'audioStatsChanged'
        QtMocHelpers::SignalData<void()>(37, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'videoStatsChanged'
        QtMocHelpers::SignalData<void()>(38, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'remoteNameChanged'
        QtMocHelpers::SignalData<void()>(39, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'lAccept'
        QtMocHelpers::SignalData<void(bool)>(40, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 41 },
        }}),
        // Signal 'lDecline'
        QtMocHelpers::SignalData<void()>(42, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'lTerminate'
        QtMocHelpers::SignalData<void()>(43, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'lTerminateAllCalls'
        QtMocHelpers::SignalData<void()>(44, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'lSetSpeakerMuted'
        QtMocHelpers::SignalData<void(bool)>(45, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 46 },
        }}),
        // Signal 'lSetMicrophoneMuted'
        QtMocHelpers::SignalData<void(bool)>(47, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 48 },
        }}),
        // Signal 'lSetCameraEnabled'
        QtMocHelpers::SignalData<void(bool)>(49, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 50 },
        }}),
        // Signal 'lSetVideoEnabled'
        QtMocHelpers::SignalData<void(bool)>(51, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 50 },
        }}),
        // Signal 'lSetPaused'
        QtMocHelpers::SignalData<void(bool)>(52, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 53 },
        }}),
        // Signal 'lTransferCall'
        QtMocHelpers::SignalData<void(QString)>(54, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 55 },
        }}),
        // Signal 'lTransferCallToAnother'
        QtMocHelpers::SignalData<void(QString)>(56, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 57 },
        }}),
        // Signal 'lStartRecording'
        QtMocHelpers::SignalData<void()>(58, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'lStopRecording'
        QtMocHelpers::SignalData<void()>(59, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'lCheckAuthenticationTokenSelected'
        QtMocHelpers::SignalData<void(const QString &)>(60, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 61 },
        }}),
        // Signal 'lSkipZrtpAuthentication'
        QtMocHelpers::SignalData<void()>(62, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'lSetInputAudioDevice'
        QtMocHelpers::SignalData<void(QString)>(63, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 64 },
        }}),
        // Signal 'lSetOutputAudioDevice'
        QtMocHelpers::SignalData<void(QString)>(65, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 64 },
        }}),
        // Signal 'lSetConferenceVideoLayout'
        QtMocHelpers::SignalData<void(LinphoneEnums::ConferenceLayout)>(66, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 67, 68 },
        }}),
        // Signal 'lSetVideoSourceDescriptor'
        QtMocHelpers::SignalData<void(VideoSourceDescriptorGui *)>(69, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 70, 71 },
        }}),
        // Signal 'lSendDtmf'
        QtMocHelpers::SignalData<void(QString)>(72, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 73 },
        }}),
    };
    QtMocHelpers::UintData qt_properties {
        // property 'status'
        QtMocHelpers::PropertyData<LinphoneEnums::CallStatus>(4, 0x80000000 | 3, QMC::DefaultPropertyFlags | QMC::EnumOrFlag, 0),
        // property 'dir'
        QtMocHelpers::PropertyData<LinphoneEnums::CallDir>(10, 0x80000000 | 9, QMC::DefaultPropertyFlags | QMC::EnumOrFlag, 2),
        // property 'state'
        QtMocHelpers::PropertyData<LinphoneEnums::CallState>(7, 0x80000000 | 6, QMC::DefaultPropertyFlags | QMC::EnumOrFlag, 1),
        // property 'lastErrorMessage'
        QtMocHelpers::PropertyData<QString>(74, QMetaType::QString, QMC::DefaultPropertyFlags, 3),
        // property 'duration'
        QtMocHelpers::PropertyData<int>(13, QMetaType::Int, QMC::DefaultPropertyFlags, 4),
        // property 'quality'
        QtMocHelpers::PropertyData<int>(15, QMetaType::Int, QMC::DefaultPropertyFlags, 5),
        // property 'speakerMuted'
        QtMocHelpers::PropertyData<bool>(75, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Writable, 6),
        // property 'microphoneMuted'
        QtMocHelpers::PropertyData<bool>(76, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Writable, 7),
        // property 'paused'
        QtMocHelpers::PropertyData<bool>(53, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Writable, 8),
        // property 'remoteName'
        QtMocHelpers::PropertyData<QString>(77, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Writable, 28),
        // property 'remoteAddress'
        QtMocHelpers::PropertyData<QString>(78, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Constant),
        // property 'localAddress'
        QtMocHelpers::PropertyData<QString>(79, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Constant),
        // property 'tokenVerified'
        QtMocHelpers::PropertyData<bool>(21, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 10),
        // property 'isMismatch'
        QtMocHelpers::PropertyData<bool>(80, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 10),
        // property 'encryption'
        QtMocHelpers::PropertyData<LinphoneEnums::MediaEncryption>(81, 0x80000000 | 82, QMC::DefaultPropertyFlags | QMC::EnumOrFlag, 10),
        // property 'encryptionString'
        QtMocHelpers::PropertyData<QString>(83, QMetaType::QString, QMC::DefaultPropertyFlags, 10),
        // property 'localToken'
        QtMocHelpers::PropertyData<QString>(84, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 12),
        // property 'remoteTokens'
        QtMocHelpers::PropertyData<QStringList>(85, QMetaType::QStringList, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 13),
        // property 'remoteVideoEnabled'
        QtMocHelpers::PropertyData<bool>(25, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 14),
        // property 'localVideoEnabled'
        QtMocHelpers::PropertyData<bool>(86, QMetaType::Bool, QMC::DefaultPropertyFlags, 15),
        // property 'cameraEnabled'
        QtMocHelpers::PropertyData<bool>(87, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Writable, 16),
        // property 'recording'
        QtMocHelpers::PropertyData<bool>(88, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 17),
        // property 'remoteRecording'
        QtMocHelpers::PropertyData<bool>(89, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 18),
        // property 'recordable'
        QtMocHelpers::PropertyData<bool>(90, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 19),
        // property 'microVolume'
        QtMocHelpers::PropertyData<float>(91, QMetaType::Float, QMC::DefaultPropertyFlags | QMC::Writable, 20),
        // property 'transferState'
        QtMocHelpers::PropertyData<LinphoneEnums::CallState>(92, 0x80000000 | 6, QMC::DefaultPropertyFlags | QMC::EnumOrFlag, 9),
        // property 'conference'
        QtMocHelpers::PropertyData<ConferenceGui*>(93, 0x80000000 | 94, QMC::DefaultPropertyFlags | QMC::EnumOrFlag, 21),
        // property 'isConference'
        QtMocHelpers::PropertyData<bool>(95, QMetaType::Bool, QMC::DefaultPropertyFlags, 22),
        // property 'conferenceVideoLayout'
        QtMocHelpers::PropertyData<LinphoneEnums::ConferenceLayout>(96, 0x80000000 | 67, QMC::DefaultPropertyFlags | QMC::Writable | QMC::EnumOrFlag, 23),
        // property 'videoSourceDescriptor'
        QtMocHelpers::PropertyData<VideoSourceDescriptorGui*>(97, 0x80000000 | 70, QMC::DefaultPropertyFlags | QMC::Writable | QMC::EnumOrFlag, 24),
        // property 'zrtpStats'
        QtMocHelpers::PropertyData<ZrtpStats>(98, 0x80000000 | 99, QMC::DefaultPropertyFlags | QMC::Writable | QMC::EnumOrFlag | QMC::StdCppSet, 25),
        // property 'audioStats'
        QtMocHelpers::PropertyData<AudioStats>(100, 0x80000000 | 101, QMC::DefaultPropertyFlags | QMC::Writable | QMC::EnumOrFlag | QMC::StdCppSet, 26),
        // property 'videoStats'
        QtMocHelpers::PropertyData<VideoStats>(102, 0x80000000 | 103, QMC::DefaultPropertyFlags | QMC::Writable | QMC::EnumOrFlag | QMC::StdCppSet, 27),
    };
    QtMocHelpers::UintData qt_enums {
    };
    return QtMocHelpers::metaObjectData<CallCore, qt_meta_tag_ZN8CallCoreE_t>(QMC::MetaObjectFlag{}, qt_stringData,
            qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT const QMetaObject CallCore::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN8CallCoreE_t>.stringdata,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN8CallCoreE_t>.data,
    qt_static_metacall,
    nullptr,
    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN8CallCoreE_t>.metaTypes,
    nullptr
} };

void CallCore::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<CallCore *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: _t->statusChanged((*reinterpret_cast<std::add_pointer_t<LinphoneEnums::CallStatus>>(_a[1]))); break;
        case 1: _t->stateChanged((*reinterpret_cast<std::add_pointer_t<LinphoneEnums::CallState>>(_a[1]))); break;
        case 2: _t->dirChanged((*reinterpret_cast<std::add_pointer_t<LinphoneEnums::CallDir>>(_a[1]))); break;
        case 3: _t->lastErrorMessageChanged(); break;
        case 4: _t->durationChanged((*reinterpret_cast<std::add_pointer_t<int>>(_a[1]))); break;
        case 5: _t->qualityChanged((*reinterpret_cast<std::add_pointer_t<float>>(_a[1]))); break;
        case 6: _t->speakerMutedChanged(); break;
        case 7: _t->microphoneMutedChanged(); break;
        case 8: _t->pausedChanged(); break;
        case 9: _t->transferStateChanged(); break;
        case 10: _t->securityUpdated(); break;
        case 11: _t->tokenVerified(); break;
        case 12: _t->localTokenChanged(); break;
        case 13: _t->remoteTokensChanged(); break;
        case 14: _t->remoteVideoEnabledChanged((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 15: _t->localVideoEnabledChanged(); break;
        case 16: _t->cameraEnabledChanged(); break;
        case 17: _t->recordingChanged(); break;
        case 18: _t->remoteRecordingChanged(); break;
        case 19: _t->recordableChanged(); break;
        case 20: _t->microphoneVolumeChanged(); break;
        case 21: _t->conferenceChanged(); break;
        case 22: _t->isConferenceChanged(); break;
        case 23: _t->conferenceVideoLayoutChanged(); break;
        case 24: _t->videoSourceDescriptorChanged(); break;
        case 25: _t->zrtpStatsChanged(); break;
        case 26: _t->audioStatsChanged(); break;
        case 27: _t->videoStatsChanged(); break;
        case 28: _t->remoteNameChanged(); break;
        case 29: _t->lAccept((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 30: _t->lDecline(); break;
        case 31: _t->lTerminate(); break;
        case 32: _t->lTerminateAllCalls(); break;
        case 33: _t->lSetSpeakerMuted((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 34: _t->lSetMicrophoneMuted((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 35: _t->lSetCameraEnabled((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 36: _t->lSetVideoEnabled((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 37: _t->lSetPaused((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 38: _t->lTransferCall((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 39: _t->lTransferCallToAnother((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 40: _t->lStartRecording(); break;
        case 41: _t->lStopRecording(); break;
        case 42: _t->lCheckAuthenticationTokenSelected((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 43: _t->lSkipZrtpAuthentication(); break;
        case 44: _t->lSetInputAudioDevice((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 45: _t->lSetOutputAudioDevice((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 46: _t->lSetConferenceVideoLayout((*reinterpret_cast<std::add_pointer_t<LinphoneEnums::ConferenceLayout>>(_a[1]))); break;
        case 47: _t->lSetVideoSourceDescriptor((*reinterpret_cast<std::add_pointer_t<VideoSourceDescriptorGui*>>(_a[1]))); break;
        case 48: _t->lSendDtmf((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        default: ;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (CallCore::*)(LinphoneEnums::CallStatus )>(_a, &CallCore::statusChanged, 0))
            return;
        if (QtMocHelpers::indexOfMethod<void (CallCore::*)(LinphoneEnums::CallState )>(_a, &CallCore::stateChanged, 1))
            return;
        if (QtMocHelpers::indexOfMethod<void (CallCore::*)(LinphoneEnums::CallDir )>(_a, &CallCore::dirChanged, 2))
            return;
        if (QtMocHelpers::indexOfMethod<void (CallCore::*)()>(_a, &CallCore::lastErrorMessageChanged, 3))
            return;
        if (QtMocHelpers::indexOfMethod<void (CallCore::*)(int )>(_a, &CallCore::durationChanged, 4))
            return;
        if (QtMocHelpers::indexOfMethod<void (CallCore::*)(float )>(_a, &CallCore::qualityChanged, 5))
            return;
        if (QtMocHelpers::indexOfMethod<void (CallCore::*)()>(_a, &CallCore::speakerMutedChanged, 6))
            return;
        if (QtMocHelpers::indexOfMethod<void (CallCore::*)()>(_a, &CallCore::microphoneMutedChanged, 7))
            return;
        if (QtMocHelpers::indexOfMethod<void (CallCore::*)()>(_a, &CallCore::pausedChanged, 8))
            return;
        if (QtMocHelpers::indexOfMethod<void (CallCore::*)()>(_a, &CallCore::transferStateChanged, 9))
            return;
        if (QtMocHelpers::indexOfMethod<void (CallCore::*)()>(_a, &CallCore::securityUpdated, 10))
            return;
        if (QtMocHelpers::indexOfMethod<void (CallCore::*)()>(_a, &CallCore::tokenVerified, 11))
            return;
        if (QtMocHelpers::indexOfMethod<void (CallCore::*)()>(_a, &CallCore::localTokenChanged, 12))
            return;
        if (QtMocHelpers::indexOfMethod<void (CallCore::*)()>(_a, &CallCore::remoteTokensChanged, 13))
            return;
        if (QtMocHelpers::indexOfMethod<void (CallCore::*)(bool )>(_a, &CallCore::remoteVideoEnabledChanged, 14))
            return;
        if (QtMocHelpers::indexOfMethod<void (CallCore::*)()>(_a, &CallCore::localVideoEnabledChanged, 15))
            return;
        if (QtMocHelpers::indexOfMethod<void (CallCore::*)()>(_a, &CallCore::cameraEnabledChanged, 16))
            return;
        if (QtMocHelpers::indexOfMethod<void (CallCore::*)()>(_a, &CallCore::recordingChanged, 17))
            return;
        if (QtMocHelpers::indexOfMethod<void (CallCore::*)()>(_a, &CallCore::remoteRecordingChanged, 18))
            return;
        if (QtMocHelpers::indexOfMethod<void (CallCore::*)()>(_a, &CallCore::recordableChanged, 19))
            return;
        if (QtMocHelpers::indexOfMethod<void (CallCore::*)()>(_a, &CallCore::microphoneVolumeChanged, 20))
            return;
        if (QtMocHelpers::indexOfMethod<void (CallCore::*)()>(_a, &CallCore::conferenceChanged, 21))
            return;
        if (QtMocHelpers::indexOfMethod<void (CallCore::*)()>(_a, &CallCore::isConferenceChanged, 22))
            return;
        if (QtMocHelpers::indexOfMethod<void (CallCore::*)()>(_a, &CallCore::conferenceVideoLayoutChanged, 23))
            return;
        if (QtMocHelpers::indexOfMethod<void (CallCore::*)()>(_a, &CallCore::videoSourceDescriptorChanged, 24))
            return;
        if (QtMocHelpers::indexOfMethod<void (CallCore::*)()>(_a, &CallCore::zrtpStatsChanged, 25))
            return;
        if (QtMocHelpers::indexOfMethod<void (CallCore::*)()>(_a, &CallCore::audioStatsChanged, 26))
            return;
        if (QtMocHelpers::indexOfMethod<void (CallCore::*)()>(_a, &CallCore::videoStatsChanged, 27))
            return;
        if (QtMocHelpers::indexOfMethod<void (CallCore::*)()>(_a, &CallCore::remoteNameChanged, 28))
            return;
        if (QtMocHelpers::indexOfMethod<void (CallCore::*)(bool )>(_a, &CallCore::lAccept, 29))
            return;
        if (QtMocHelpers::indexOfMethod<void (CallCore::*)()>(_a, &CallCore::lDecline, 30))
            return;
        if (QtMocHelpers::indexOfMethod<void (CallCore::*)()>(_a, &CallCore::lTerminate, 31))
            return;
        if (QtMocHelpers::indexOfMethod<void (CallCore::*)()>(_a, &CallCore::lTerminateAllCalls, 32))
            return;
        if (QtMocHelpers::indexOfMethod<void (CallCore::*)(bool )>(_a, &CallCore::lSetSpeakerMuted, 33))
            return;
        if (QtMocHelpers::indexOfMethod<void (CallCore::*)(bool )>(_a, &CallCore::lSetMicrophoneMuted, 34))
            return;
        if (QtMocHelpers::indexOfMethod<void (CallCore::*)(bool )>(_a, &CallCore::lSetCameraEnabled, 35))
            return;
        if (QtMocHelpers::indexOfMethod<void (CallCore::*)(bool )>(_a, &CallCore::lSetVideoEnabled, 36))
            return;
        if (QtMocHelpers::indexOfMethod<void (CallCore::*)(bool )>(_a, &CallCore::lSetPaused, 37))
            return;
        if (QtMocHelpers::indexOfMethod<void (CallCore::*)(QString )>(_a, &CallCore::lTransferCall, 38))
            return;
        if (QtMocHelpers::indexOfMethod<void (CallCore::*)(QString )>(_a, &CallCore::lTransferCallToAnother, 39))
            return;
        if (QtMocHelpers::indexOfMethod<void (CallCore::*)()>(_a, &CallCore::lStartRecording, 40))
            return;
        if (QtMocHelpers::indexOfMethod<void (CallCore::*)()>(_a, &CallCore::lStopRecording, 41))
            return;
        if (QtMocHelpers::indexOfMethod<void (CallCore::*)(const QString & )>(_a, &CallCore::lCheckAuthenticationTokenSelected, 42))
            return;
        if (QtMocHelpers::indexOfMethod<void (CallCore::*)()>(_a, &CallCore::lSkipZrtpAuthentication, 43))
            return;
        if (QtMocHelpers::indexOfMethod<void (CallCore::*)(QString )>(_a, &CallCore::lSetInputAudioDevice, 44))
            return;
        if (QtMocHelpers::indexOfMethod<void (CallCore::*)(QString )>(_a, &CallCore::lSetOutputAudioDevice, 45))
            return;
        if (QtMocHelpers::indexOfMethod<void (CallCore::*)(LinphoneEnums::ConferenceLayout )>(_a, &CallCore::lSetConferenceVideoLayout, 46))
            return;
        if (QtMocHelpers::indexOfMethod<void (CallCore::*)(VideoSourceDescriptorGui * )>(_a, &CallCore::lSetVideoSourceDescriptor, 47))
            return;
        if (QtMocHelpers::indexOfMethod<void (CallCore::*)(QString )>(_a, &CallCore::lSendDtmf, 48))
            return;
    }
    if (_c == QMetaObject::ReadProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast<LinphoneEnums::CallStatus*>(_v) = _t->getStatus(); break;
        case 1: *reinterpret_cast<LinphoneEnums::CallDir*>(_v) = _t->getDir(); break;
        case 2: *reinterpret_cast<LinphoneEnums::CallState*>(_v) = _t->getState(); break;
        case 3: *reinterpret_cast<QString*>(_v) = _t->getLastErrorMessage(); break;
        case 4: *reinterpret_cast<int*>(_v) = _t->getDuration(); break;
        case 5: *reinterpret_cast<int*>(_v) = _t->getCurrentQuality(); break;
        case 6: *reinterpret_cast<bool*>(_v) = _t->getSpeakerMuted(); break;
        case 7: *reinterpret_cast<bool*>(_v) = _t->getMicrophoneMuted(); break;
        case 8: *reinterpret_cast<bool*>(_v) = _t->getPaused(); break;
        case 9: *reinterpret_cast<QString*>(_v) = _t->mRemoteName; break;
        case 10: *reinterpret_cast<QString*>(_v) = _t->getRemoteAddress(); break;
        case 11: *reinterpret_cast<QString*>(_v) = _t->getLocalAddress(); break;
        case 12: *reinterpret_cast<bool*>(_v) = _t->getTokenVerified(); break;
        case 13: *reinterpret_cast<bool*>(_v) = _t->isMismatch(); break;
        case 14: *reinterpret_cast<LinphoneEnums::MediaEncryption*>(_v) = _t->getEncryption(); break;
        case 15: *reinterpret_cast<QString*>(_v) = _t->getEncryptionString(); break;
        case 16: *reinterpret_cast<QString*>(_v) = _t->getLocalToken(); break;
        case 17: *reinterpret_cast<QStringList*>(_v) = _t->mRemoteTokens; break;
        case 18: *reinterpret_cast<bool*>(_v) = _t->getRemoteVideoEnabled(); break;
        case 19: *reinterpret_cast<bool*>(_v) = _t->getLocalVideoEnabled(); break;
        case 20: *reinterpret_cast<bool*>(_v) = _t->getCameraEnabled(); break;
        case 21: *reinterpret_cast<bool*>(_v) = _t->getRecording(); break;
        case 22: *reinterpret_cast<bool*>(_v) = _t->getRemoteRecording(); break;
        case 23: *reinterpret_cast<bool*>(_v) = _t->getRecordable(); break;
        case 24: *reinterpret_cast<float*>(_v) = _t->getMicrophoneVolume(); break;
        case 25: *reinterpret_cast<LinphoneEnums::CallState*>(_v) = _t->getTransferState(); break;
        case 26: *reinterpret_cast<ConferenceGui**>(_v) = _t->getConferenceGui(); break;
        case 27: *reinterpret_cast<bool*>(_v) = _t->isConference(); break;
        case 28: *reinterpret_cast<LinphoneEnums::ConferenceLayout*>(_v) = _t->getConferenceVideoLayout(); break;
        case 29: *reinterpret_cast<VideoSourceDescriptorGui**>(_v) = _t->getVideoSourceDescriptorGui(); break;
        case 30: *reinterpret_cast<ZrtpStats*>(_v) = _t->getZrtpStats(); break;
        case 31: *reinterpret_cast<AudioStats*>(_v) = _t->getAudioStats(); break;
        case 32: *reinterpret_cast<VideoStats*>(_v) = _t->getVideoStats(); break;
        default: break;
        }
    }
    if (_c == QMetaObject::WriteProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 6: _t->lSetSpeakerMuted(*reinterpret_cast<bool*>(_v)); break;
        case 7: _t->lSetMicrophoneMuted(*reinterpret_cast<bool*>(_v)); break;
        case 8: _t->lSetPaused(*reinterpret_cast<bool*>(_v)); break;
        case 9:
            if (QtMocHelpers::setProperty(_t->mRemoteName, *reinterpret_cast<QString*>(_v)))
                Q_EMIT _t->remoteNameChanged();
            break;
        case 12: _t->setTokenVerified(*reinterpret_cast<bool*>(_v)); break;
        case 13: _t->setIsMismatch(*reinterpret_cast<bool*>(_v)); break;
        case 16: _t->setLocalToken(*reinterpret_cast<QString*>(_v)); break;
        case 17: _t->setRemoteTokens(*reinterpret_cast<QStringList*>(_v)); break;
        case 18: _t->setRemoteVideoEnabled(*reinterpret_cast<bool*>(_v)); break;
        case 20: _t->lSetCameraEnabled(*reinterpret_cast<bool*>(_v)); break;
        case 21: _t->setRecording(*reinterpret_cast<bool*>(_v)); break;
        case 22: _t->setRemoteRecording(*reinterpret_cast<bool*>(_v)); break;
        case 23: _t->setRecordable(*reinterpret_cast<bool*>(_v)); break;
        case 24: _t->setMicrophoneVolume(*reinterpret_cast<float*>(_v)); break;
        case 28: _t->lSetConferenceVideoLayout(*reinterpret_cast<LinphoneEnums::ConferenceLayout*>(_v)); break;
        case 29: _t->lSetVideoSourceDescriptor(*reinterpret_cast<VideoSourceDescriptorGui**>(_v)); break;
        case 30: _t->setZrtpStats(*reinterpret_cast<ZrtpStats*>(_v)); break;
        case 31: _t->setAudioStats(*reinterpret_cast<AudioStats*>(_v)); break;
        case 32: _t->setVideoStats(*reinterpret_cast<VideoStats*>(_v)); break;
        default: break;
        }
    }
}

const QMetaObject *CallCore::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *CallCore::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN8CallCoreE_t>.strings))
        return static_cast<void*>(this);
    if (!strcmp(_clname, "AbstractObject"))
        return static_cast< AbstractObject*>(this);
    return QObject::qt_metacast(_clname);
}

int CallCore::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 49)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 49;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 49)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 49;
    }
    if (_c == QMetaObject::ReadProperty || _c == QMetaObject::WriteProperty
            || _c == QMetaObject::ResetProperty || _c == QMetaObject::BindableProperty
            || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
        _id -= 33;
    }
    return _id;
}

// SIGNAL 0
void CallCore::statusChanged(LinphoneEnums::CallStatus _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 0, nullptr, _t1);
}

// SIGNAL 1
void CallCore::stateChanged(LinphoneEnums::CallState _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 1, nullptr, _t1);
}

// SIGNAL 2
void CallCore::dirChanged(LinphoneEnums::CallDir _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 2, nullptr, _t1);
}

// SIGNAL 3
void CallCore::lastErrorMessageChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 3, nullptr);
}

// SIGNAL 4
void CallCore::durationChanged(int _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 4, nullptr, _t1);
}

// SIGNAL 5
void CallCore::qualityChanged(float _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 5, nullptr, _t1);
}

// SIGNAL 6
void CallCore::speakerMutedChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 6, nullptr);
}

// SIGNAL 7
void CallCore::microphoneMutedChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 7, nullptr);
}

// SIGNAL 8
void CallCore::pausedChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 8, nullptr);
}

// SIGNAL 9
void CallCore::transferStateChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 9, nullptr);
}

// SIGNAL 10
void CallCore::securityUpdated()
{
    QMetaObject::activate(this, &staticMetaObject, 10, nullptr);
}

// SIGNAL 11
void CallCore::tokenVerified()
{
    QMetaObject::activate(this, &staticMetaObject, 11, nullptr);
}

// SIGNAL 12
void CallCore::localTokenChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 12, nullptr);
}

// SIGNAL 13
void CallCore::remoteTokensChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 13, nullptr);
}

// SIGNAL 14
void CallCore::remoteVideoEnabledChanged(bool _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 14, nullptr, _t1);
}

// SIGNAL 15
void CallCore::localVideoEnabledChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 15, nullptr);
}

// SIGNAL 16
void CallCore::cameraEnabledChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 16, nullptr);
}

// SIGNAL 17
void CallCore::recordingChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 17, nullptr);
}

// SIGNAL 18
void CallCore::remoteRecordingChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 18, nullptr);
}

// SIGNAL 19
void CallCore::recordableChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 19, nullptr);
}

// SIGNAL 20
void CallCore::microphoneVolumeChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 20, nullptr);
}

// SIGNAL 21
void CallCore::conferenceChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 21, nullptr);
}

// SIGNAL 22
void CallCore::isConferenceChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 22, nullptr);
}

// SIGNAL 23
void CallCore::conferenceVideoLayoutChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 23, nullptr);
}

// SIGNAL 24
void CallCore::videoSourceDescriptorChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 24, nullptr);
}

// SIGNAL 25
void CallCore::zrtpStatsChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 25, nullptr);
}

// SIGNAL 26
void CallCore::audioStatsChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 26, nullptr);
}

// SIGNAL 27
void CallCore::videoStatsChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 27, nullptr);
}

// SIGNAL 28
void CallCore::remoteNameChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 28, nullptr);
}

// SIGNAL 29
void CallCore::lAccept(bool _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 29, nullptr, _t1);
}

// SIGNAL 30
void CallCore::lDecline()
{
    QMetaObject::activate(this, &staticMetaObject, 30, nullptr);
}

// SIGNAL 31
void CallCore::lTerminate()
{
    QMetaObject::activate(this, &staticMetaObject, 31, nullptr);
}

// SIGNAL 32
void CallCore::lTerminateAllCalls()
{
    QMetaObject::activate(this, &staticMetaObject, 32, nullptr);
}

// SIGNAL 33
void CallCore::lSetSpeakerMuted(bool _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 33, nullptr, _t1);
}

// SIGNAL 34
void CallCore::lSetMicrophoneMuted(bool _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 34, nullptr, _t1);
}

// SIGNAL 35
void CallCore::lSetCameraEnabled(bool _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 35, nullptr, _t1);
}

// SIGNAL 36
void CallCore::lSetVideoEnabled(bool _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 36, nullptr, _t1);
}

// SIGNAL 37
void CallCore::lSetPaused(bool _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 37, nullptr, _t1);
}

// SIGNAL 38
void CallCore::lTransferCall(QString _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 38, nullptr, _t1);
}

// SIGNAL 39
void CallCore::lTransferCallToAnother(QString _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 39, nullptr, _t1);
}

// SIGNAL 40
void CallCore::lStartRecording()
{
    QMetaObject::activate(this, &staticMetaObject, 40, nullptr);
}

// SIGNAL 41
void CallCore::lStopRecording()
{
    QMetaObject::activate(this, &staticMetaObject, 41, nullptr);
}

// SIGNAL 42
void CallCore::lCheckAuthenticationTokenSelected(const QString & _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 42, nullptr, _t1);
}

// SIGNAL 43
void CallCore::lSkipZrtpAuthentication()
{
    QMetaObject::activate(this, &staticMetaObject, 43, nullptr);
}

// SIGNAL 44
void CallCore::lSetInputAudioDevice(QString _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 44, nullptr, _t1);
}

// SIGNAL 45
void CallCore::lSetOutputAudioDevice(QString _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 45, nullptr, _t1);
}

// SIGNAL 46
void CallCore::lSetConferenceVideoLayout(LinphoneEnums::ConferenceLayout _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 46, nullptr, _t1);
}

// SIGNAL 47
void CallCore::lSetVideoSourceDescriptor(VideoSourceDescriptorGui * _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 47, nullptr, _t1);
}

// SIGNAL 48
void CallCore::lSendDtmf(QString _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 48, nullptr, _t1);
}
QT_WARNING_POP
