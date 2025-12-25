/****************************************************************************
** Meta object code from reading C++ file 'CoreModel.hpp'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.10.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../../../../Linphone/model/core/CoreModel.hpp"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>


#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'CoreModel.hpp' doesn't include <QObject>."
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
struct qt_meta_tag_ZN9CoreModelE_t {};
} // unnamed namespace

template <> constexpr inline auto CoreModel::qt_create_metaobjectdata<qt_meta_tag_ZN9CoreModelE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "CoreModel",
        "loggerInitialized",
        "",
        "friendCreated",
        "std::shared_ptr<linphone::Friend>",
        "f",
        "friendRemoved",
        "friendUpdated",
        "bearerAccountAdded",
        "unreadNotificationsChanged",
        "requestFetchConfig",
        "path",
        "requestRestart",
        "enabledLdapAddressBookSaved",
        "magicSearchResultReceived",
        "filter",
        "messageReadInChatRoom",
        "std::shared_ptr<linphone::ChatRoom>",
        "chatRoom",
        "accountAdded",
        "std::shared_ptr<linphone::Core>",
        "core",
        "std::shared_ptr<linphone::Account>",
        "account",
        "accountRemoved",
        "accountRegistrationStateChanged",
        "linphone::RegistrationState",
        "state",
        "std::string",
        "message",
        "authenticationRequested",
        "std::shared_ptr<linphone::AuthInfo>",
        "authInfo",
        "linphone::AuthMethod",
        "method",
        "callEncryptionChanged",
        "std::shared_ptr<linphone::Call>",
        "call",
        "on",
        "authenticationToken",
        "callLogUpdated",
        "std::shared_ptr<linphone::CallLog>",
        "callLog",
        "callStateChanged",
        "linphone::Call::State",
        "callStatsUpdated",
        "std::shared_ptr<const linphone::CallStats>",
        "stats",
        "callCreated",
        "chatRoomRead",
        "chatRoomStateChanged",
        "linphone::ChatRoom::State",
        "conferenceInfoReceived",
        "std::shared_ptr<const linphone::ConferenceInfo>",
        "conferenceInfo",
        "conferenceStateChanged",
        "std::shared_ptr<linphone::Conference>",
        "conference",
        "linphone::Conference::State",
        "configuringStatus",
        "linphone::ConfiguringState",
        "status",
        "defaultAccountChanged",
        "dtmfReceived",
        "lc",
        "dtmf",
        "ecCalibrationResult",
        "linphone::EcCalibratorStatus",
        "delayMs",
        "firstCallStarted",
        "globalStateChanged",
        "linphone::GlobalState",
        "gstate",
        "isComposingReceived",
        "room",
        "lastCallEnded",
        "logCollectionUploadStateChanged",
        "linphone::Core::LogCollectionUploadState",
        "info",
        "logCollectionUploadProgressIndication",
        "size_t",
        "offset",
        "total",
        "messageReceived",
        "std::shared_ptr<linphone::ChatMessage>",
        "messagesReceived",
        "std::list<std::shared_ptr<linphone::ChatMessage>>",
        "messages",
        "newMessageReaction",
        "std::shared_ptr<const linphone::ChatMessageReaction>",
        "reaction",
        "notifyPresenceReceivedForUriOrTel",
        "linphoneFriend",
        "uriOrTel",
        "std::shared_ptr<const linphone::PresenceModel>",
        "presenceModel",
        "notifyPresenceReceived",
        "qrcodeFound",
        "result",
        "reactionRemoved",
        "std::shared_ptr<const linphone::Address>",
        "address",
        "transferStateChanged",
        "versionUpdateCheckResultReceived",
        "linphone::VersionUpdateCheckResult",
        "version",
        "url",
        "checkRequestedByUser",
        "friendListRemoved",
        "std::shared_ptr<linphone::FriendList>",
        "friendList",
        "audioDevicesListUpdated",
        "audioDeviceChanged",
        "std::shared_ptr<linphone::AudioDevice>",
        "device"
    };

    QtMocHelpers::UintData qt_methods {
        // Signal 'loggerInitialized'
        QtMocHelpers::SignalData<void()>(1, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'friendCreated'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::Friend> &)>(3, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 4, 5 },
        }}),
        // Signal 'friendRemoved'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::Friend> &)>(6, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 4, 5 },
        }}),
        // Signal 'friendUpdated'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::Friend> &)>(7, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 4, 5 },
        }}),
        // Signal 'bearerAccountAdded'
        QtMocHelpers::SignalData<void()>(8, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'unreadNotificationsChanged'
        QtMocHelpers::SignalData<void()>(9, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'requestFetchConfig'
        QtMocHelpers::SignalData<void(QString)>(10, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 11 },
        }}),
        // Signal 'requestRestart'
        QtMocHelpers::SignalData<void()>(12, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'enabledLdapAddressBookSaved'
        QtMocHelpers::SignalData<void()>(13, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'magicSearchResultReceived'
        QtMocHelpers::SignalData<void(QString)>(14, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 15 },
        }}),
        // Signal 'messageReadInChatRoom'
        QtMocHelpers::SignalData<void(std::shared_ptr<linphone::ChatRoom>)>(16, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 17, 18 },
        }}),
        // Signal 'accountAdded'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::Core> &, const std::shared_ptr<linphone::Account> &)>(19, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 20, 21 }, { 0x80000000 | 22, 23 },
        }}),
        // Signal 'accountRemoved'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::Core> &, const std::shared_ptr<linphone::Account> &)>(24, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 20, 21 }, { 0x80000000 | 22, 23 },
        }}),
        // Signal 'accountRegistrationStateChanged'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::Core> &, const std::shared_ptr<linphone::Account> &, linphone::RegistrationState, const std::string &)>(25, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 20, 21 }, { 0x80000000 | 22, 23 }, { 0x80000000 | 26, 27 }, { 0x80000000 | 28, 29 },
        }}),
        // Signal 'authenticationRequested'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::Core> &, const std::shared_ptr<linphone::AuthInfo> &, linphone::AuthMethod)>(30, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 20, 21 }, { 0x80000000 | 31, 32 }, { 0x80000000 | 33, 34 },
        }}),
        // Signal 'callEncryptionChanged'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::Core> &, const std::shared_ptr<linphone::Call> &, bool, const std::string &)>(35, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 20, 21 }, { 0x80000000 | 36, 37 }, { QMetaType::Bool, 38 }, { 0x80000000 | 28, 39 },
        }}),
        // Signal 'callLogUpdated'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::Core> &, const std::shared_ptr<linphone::CallLog> &)>(40, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 20, 21 }, { 0x80000000 | 41, 42 },
        }}),
        // Signal 'callStateChanged'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::Core> &, const std::shared_ptr<linphone::Call> &, linphone::Call::State, const std::string &)>(43, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 20, 21 }, { 0x80000000 | 36, 37 }, { 0x80000000 | 44, 27 }, { 0x80000000 | 28, 29 },
        }}),
        // Signal 'callStatsUpdated'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::Core> &, const std::shared_ptr<linphone::Call> &, const std::shared_ptr<const linphone::CallStats> &)>(45, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 20, 21 }, { 0x80000000 | 36, 37 }, { 0x80000000 | 46, 47 },
        }}),
        // Signal 'callCreated'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::Call> &)>(48, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 36, 37 },
        }}),
        // Signal 'chatRoomRead'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::Core> &, const std::shared_ptr<linphone::ChatRoom> &)>(49, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 20, 21 }, { 0x80000000 | 17, 18 },
        }}),
        // Signal 'chatRoomStateChanged'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::Core> &, const std::shared_ptr<linphone::ChatRoom> &, linphone::ChatRoom::State)>(50, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 20, 21 }, { 0x80000000 | 17, 18 }, { 0x80000000 | 51, 27 },
        }}),
        // Signal 'conferenceInfoReceived'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::Core> &, const std::shared_ptr<const linphone::ConferenceInfo> &)>(52, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 20, 21 }, { 0x80000000 | 53, 54 },
        }}),
        // Signal 'conferenceStateChanged'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::Core> &, const std::shared_ptr<linphone::Conference> &, linphone::Conference::State)>(55, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 20, 21 }, { 0x80000000 | 56, 57 }, { 0x80000000 | 58, 27 },
        }}),
        // Signal 'configuringStatus'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::Core> &, linphone::ConfiguringState, const std::string &)>(59, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 20, 21 }, { 0x80000000 | 60, 61 }, { 0x80000000 | 28, 29 },
        }}),
        // Signal 'defaultAccountChanged'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::Core> &, const std::shared_ptr<linphone::Account> &)>(62, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 20, 21 }, { 0x80000000 | 22, 23 },
        }}),
        // Signal 'dtmfReceived'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::Core> &, const std::shared_ptr<linphone::Call> &, int)>(63, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 20, 64 }, { 0x80000000 | 36, 37 }, { QMetaType::Int, 65 },
        }}),
        // Signal 'ecCalibrationResult'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::Core> &, linphone::EcCalibratorStatus, int)>(66, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 20, 21 }, { 0x80000000 | 67, 61 }, { QMetaType::Int, 68 },
        }}),
        // Signal 'firstCallStarted'
        QtMocHelpers::SignalData<void()>(69, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'globalStateChanged'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::Core> &, linphone::GlobalState, const std::string &)>(70, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 20, 21 }, { 0x80000000 | 71, 72 }, { 0x80000000 | 28, 29 },
        }}),
        // Signal 'isComposingReceived'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::Core> &, const std::shared_ptr<linphone::ChatRoom> &)>(73, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 20, 21 }, { 0x80000000 | 17, 74 },
        }}),
        // Signal 'lastCallEnded'
        QtMocHelpers::SignalData<void()>(75, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'logCollectionUploadStateChanged'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::Core> &, linphone::Core::LogCollectionUploadState, const std::string &)>(76, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 20, 21 }, { 0x80000000 | 77, 27 }, { 0x80000000 | 28, 78 },
        }}),
        // Signal 'logCollectionUploadProgressIndication'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::Core> &, size_t, size_t)>(79, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 20, 64 }, { 0x80000000 | 80, 81 }, { 0x80000000 | 80, 82 },
        }}),
        // Signal 'messageReceived'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::Core> &, const std::shared_ptr<linphone::ChatRoom> &, const std::shared_ptr<linphone::ChatMessage> &)>(83, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 20, 21 }, { 0x80000000 | 17, 74 }, { 0x80000000 | 84, 29 },
        }}),
        // Signal 'messagesReceived'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::Core> &, const std::shared_ptr<linphone::ChatRoom> &, const std::list<std::shared_ptr<linphone::ChatMessage>> &)>(85, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 20, 21 }, { 0x80000000 | 17, 74 }, { 0x80000000 | 86, 87 },
        }}),
        // Signal 'newMessageReaction'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::Core> &, const std::shared_ptr<linphone::ChatRoom> &, const std::shared_ptr<linphone::ChatMessage> &, const std::shared_ptr<const linphone::ChatMessageReaction> &)>(88, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 20, 21 }, { 0x80000000 | 17, 18 }, { 0x80000000 | 84, 29 }, { 0x80000000 | 89, 90 },
        }}),
        // Signal 'notifyPresenceReceivedForUriOrTel'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::Core> &, const std::shared_ptr<linphone::Friend> &, const std::string &, const std::shared_ptr<const linphone::PresenceModel> &)>(91, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 20, 21 }, { 0x80000000 | 4, 92 }, { 0x80000000 | 28, 93 }, { 0x80000000 | 94, 95 },
        }}),
        // Signal 'notifyPresenceReceived'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::Core> &, const std::shared_ptr<linphone::Friend> &)>(96, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 20, 21 }, { 0x80000000 | 4, 92 },
        }}),
        // Signal 'qrcodeFound'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::Core> &, const std::string &)>(97, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 20, 21 }, { 0x80000000 | 28, 98 },
        }}),
        // Signal 'reactionRemoved'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::Core> &, const std::shared_ptr<linphone::ChatRoom> &, const std::shared_ptr<linphone::ChatMessage> &, const std::shared_ptr<const linphone::Address> &)>(99, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 20, 21 }, { 0x80000000 | 17, 18 }, { 0x80000000 | 84, 29 }, { 0x80000000 | 100, 101 },
        }}),
        // Signal 'transferStateChanged'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::Core> &, const std::shared_ptr<linphone::Call> &, linphone::Call::State)>(102, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 20, 21 }, { 0x80000000 | 36, 37 }, { 0x80000000 | 44, 27 },
        }}),
        // Signal 'versionUpdateCheckResultReceived'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::Core> &, linphone::VersionUpdateCheckResult, const std::string &, const std::string &, bool)>(103, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 20, 21 }, { 0x80000000 | 104, 98 }, { 0x80000000 | 28, 105 }, { 0x80000000 | 28, 106 },
            { QMetaType::Bool, 107 },
        }}),
        // Signal 'friendListRemoved'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::Core> &, const std::shared_ptr<linphone::FriendList> &)>(108, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 20, 21 }, { 0x80000000 | 109, 110 },
        }}),
        // Signal 'audioDevicesListUpdated'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::Core> &)>(111, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 20, 21 },
        }}),
        // Signal 'audioDeviceChanged'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::Core> &, const std::shared_ptr<linphone::AudioDevice> &)>(112, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 20, 21 }, { 0x80000000 | 113, 114 },
        }}),
    };
    QtMocHelpers::UintData qt_properties {
    };
    QtMocHelpers::UintData qt_enums {
    };
    return QtMocHelpers::metaObjectData<CoreModel, qt_meta_tag_ZN9CoreModelE_t>(QMC::MetaObjectFlag{}, qt_stringData,
            qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT const QMetaObject CoreModel::staticMetaObject = { {
    QMetaObject::SuperData::link<::Listener<linphone::Core,linphone::CoreListener>::staticMetaObject>(),
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN9CoreModelE_t>.stringdata,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN9CoreModelE_t>.data,
    qt_static_metacall,
    nullptr,
    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN9CoreModelE_t>.metaTypes,
    nullptr
} };

void CoreModel::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<CoreModel *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: _t->loggerInitialized(); break;
        case 1: _t->friendCreated((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::Friend>>>(_a[1]))); break;
        case 2: _t->friendRemoved((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::Friend>>>(_a[1]))); break;
        case 3: _t->friendUpdated((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::Friend>>>(_a[1]))); break;
        case 4: _t->bearerAccountAdded(); break;
        case 5: _t->unreadNotificationsChanged(); break;
        case 6: _t->requestFetchConfig((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 7: _t->requestRestart(); break;
        case 8: _t->enabledLdapAddressBookSaved(); break;
        case 9: _t->magicSearchResultReceived((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 10: _t->messageReadInChatRoom((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::ChatRoom>>>(_a[1]))); break;
        case 11: _t->accountAdded((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::Core>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::Account>>>(_a[2]))); break;
        case 12: _t->accountRemoved((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::Core>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::Account>>>(_a[2]))); break;
        case 13: _t->accountRegistrationStateChanged((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::Core>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::Account>>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<linphone::RegistrationState>>(_a[3])),(*reinterpret_cast<std::add_pointer_t<std::string>>(_a[4]))); break;
        case 14: _t->authenticationRequested((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::Core>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::AuthInfo>>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<linphone::AuthMethod>>(_a[3]))); break;
        case 15: _t->callEncryptionChanged((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::Core>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::Call>>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<bool>>(_a[3])),(*reinterpret_cast<std::add_pointer_t<std::string>>(_a[4]))); break;
        case 16: _t->callLogUpdated((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::Core>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::CallLog>>>(_a[2]))); break;
        case 17: _t->callStateChanged((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::Core>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::Call>>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<linphone::Call::State>>(_a[3])),(*reinterpret_cast<std::add_pointer_t<std::string>>(_a[4]))); break;
        case 18: _t->callStatsUpdated((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::Core>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::Call>>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<std::shared_ptr<const linphone::CallStats>>>(_a[3]))); break;
        case 19: _t->callCreated((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::Call>>>(_a[1]))); break;
        case 20: _t->chatRoomRead((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::Core>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::ChatRoom>>>(_a[2]))); break;
        case 21: _t->chatRoomStateChanged((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::Core>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::ChatRoom>>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<linphone::ChatRoom::State>>(_a[3]))); break;
        case 22: _t->conferenceInfoReceived((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::Core>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<std::shared_ptr<const linphone::ConferenceInfo>>>(_a[2]))); break;
        case 23: _t->conferenceStateChanged((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::Core>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::Conference>>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<linphone::Conference::State>>(_a[3]))); break;
        case 24: _t->configuringStatus((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::Core>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<linphone::ConfiguringState>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<std::string>>(_a[3]))); break;
        case 25: _t->defaultAccountChanged((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::Core>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::Account>>>(_a[2]))); break;
        case 26: _t->dtmfReceived((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::Core>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::Call>>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<int>>(_a[3]))); break;
        case 27: _t->ecCalibrationResult((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::Core>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<linphone::EcCalibratorStatus>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<int>>(_a[3]))); break;
        case 28: _t->firstCallStarted(); break;
        case 29: _t->globalStateChanged((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::Core>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<linphone::GlobalState>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<std::string>>(_a[3]))); break;
        case 30: _t->isComposingReceived((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::Core>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::ChatRoom>>>(_a[2]))); break;
        case 31: _t->lastCallEnded(); break;
        case 32: _t->logCollectionUploadStateChanged((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::Core>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<linphone::Core::LogCollectionUploadState>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<std::string>>(_a[3]))); break;
        case 33: _t->logCollectionUploadProgressIndication((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::Core>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<size_t>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<size_t>>(_a[3]))); break;
        case 34: _t->messageReceived((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::Core>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::ChatRoom>>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::ChatMessage>>>(_a[3]))); break;
        case 35: _t->messagesReceived((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::Core>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::ChatRoom>>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<std::list<std::shared_ptr<linphone::ChatMessage>>>>(_a[3]))); break;
        case 36: _t->newMessageReaction((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::Core>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::ChatRoom>>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::ChatMessage>>>(_a[3])),(*reinterpret_cast<std::add_pointer_t<std::shared_ptr<const linphone::ChatMessageReaction>>>(_a[4]))); break;
        case 37: _t->notifyPresenceReceivedForUriOrTel((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::Core>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::Friend>>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<std::string>>(_a[3])),(*reinterpret_cast<std::add_pointer_t<std::shared_ptr<const linphone::PresenceModel>>>(_a[4]))); break;
        case 38: _t->notifyPresenceReceived((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::Core>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::Friend>>>(_a[2]))); break;
        case 39: _t->qrcodeFound((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::Core>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<std::string>>(_a[2]))); break;
        case 40: _t->reactionRemoved((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::Core>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::ChatRoom>>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::ChatMessage>>>(_a[3])),(*reinterpret_cast<std::add_pointer_t<std::shared_ptr<const linphone::Address>>>(_a[4]))); break;
        case 41: _t->transferStateChanged((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::Core>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::Call>>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<linphone::Call::State>>(_a[3]))); break;
        case 42: _t->versionUpdateCheckResultReceived((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::Core>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<linphone::VersionUpdateCheckResult>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<std::string>>(_a[3])),(*reinterpret_cast<std::add_pointer_t<std::string>>(_a[4])),(*reinterpret_cast<std::add_pointer_t<bool>>(_a[5]))); break;
        case 43: _t->friendListRemoved((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::Core>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::FriendList>>>(_a[2]))); break;
        case 44: _t->audioDevicesListUpdated((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::Core>>>(_a[1]))); break;
        case 45: _t->audioDeviceChanged((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::Core>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::AudioDevice>>>(_a[2]))); break;
        default: ;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (CoreModel::*)()>(_a, &CoreModel::loggerInitialized, 0))
            return;
        if (QtMocHelpers::indexOfMethod<void (CoreModel::*)(const std::shared_ptr<linphone::Friend> & )>(_a, &CoreModel::friendCreated, 1))
            return;
        if (QtMocHelpers::indexOfMethod<void (CoreModel::*)(const std::shared_ptr<linphone::Friend> & )>(_a, &CoreModel::friendRemoved, 2))
            return;
        if (QtMocHelpers::indexOfMethod<void (CoreModel::*)(const std::shared_ptr<linphone::Friend> & )>(_a, &CoreModel::friendUpdated, 3))
            return;
        if (QtMocHelpers::indexOfMethod<void (CoreModel::*)()>(_a, &CoreModel::bearerAccountAdded, 4))
            return;
        if (QtMocHelpers::indexOfMethod<void (CoreModel::*)()>(_a, &CoreModel::unreadNotificationsChanged, 5))
            return;
        if (QtMocHelpers::indexOfMethod<void (CoreModel::*)(QString )>(_a, &CoreModel::requestFetchConfig, 6))
            return;
        if (QtMocHelpers::indexOfMethod<void (CoreModel::*)()>(_a, &CoreModel::requestRestart, 7))
            return;
        if (QtMocHelpers::indexOfMethod<void (CoreModel::*)()>(_a, &CoreModel::enabledLdapAddressBookSaved, 8))
            return;
        if (QtMocHelpers::indexOfMethod<void (CoreModel::*)(QString )>(_a, &CoreModel::magicSearchResultReceived, 9))
            return;
        if (QtMocHelpers::indexOfMethod<void (CoreModel::*)(std::shared_ptr<linphone::ChatRoom> )>(_a, &CoreModel::messageReadInChatRoom, 10))
            return;
        if (QtMocHelpers::indexOfMethod<void (CoreModel::*)(const std::shared_ptr<linphone::Core> & , const std::shared_ptr<linphone::Account> & )>(_a, &CoreModel::accountAdded, 11))
            return;
        if (QtMocHelpers::indexOfMethod<void (CoreModel::*)(const std::shared_ptr<linphone::Core> & , const std::shared_ptr<linphone::Account> & )>(_a, &CoreModel::accountRemoved, 12))
            return;
        if (QtMocHelpers::indexOfMethod<void (CoreModel::*)(const std::shared_ptr<linphone::Core> & , const std::shared_ptr<linphone::Account> & , linphone::RegistrationState , const std::string & )>(_a, &CoreModel::accountRegistrationStateChanged, 13))
            return;
        if (QtMocHelpers::indexOfMethod<void (CoreModel::*)(const std::shared_ptr<linphone::Core> & , const std::shared_ptr<linphone::AuthInfo> & , linphone::AuthMethod )>(_a, &CoreModel::authenticationRequested, 14))
            return;
        if (QtMocHelpers::indexOfMethod<void (CoreModel::*)(const std::shared_ptr<linphone::Core> & , const std::shared_ptr<linphone::Call> & , bool , const std::string & )>(_a, &CoreModel::callEncryptionChanged, 15))
            return;
        if (QtMocHelpers::indexOfMethod<void (CoreModel::*)(const std::shared_ptr<linphone::Core> & , const std::shared_ptr<linphone::CallLog> & )>(_a, &CoreModel::callLogUpdated, 16))
            return;
        if (QtMocHelpers::indexOfMethod<void (CoreModel::*)(const std::shared_ptr<linphone::Core> & , const std::shared_ptr<linphone::Call> & , linphone::Call::State , const std::string & )>(_a, &CoreModel::callStateChanged, 17))
            return;
        if (QtMocHelpers::indexOfMethod<void (CoreModel::*)(const std::shared_ptr<linphone::Core> & , const std::shared_ptr<linphone::Call> & , const std::shared_ptr<const linphone::CallStats> & )>(_a, &CoreModel::callStatsUpdated, 18))
            return;
        if (QtMocHelpers::indexOfMethod<void (CoreModel::*)(const std::shared_ptr<linphone::Call> & )>(_a, &CoreModel::callCreated, 19))
            return;
        if (QtMocHelpers::indexOfMethod<void (CoreModel::*)(const std::shared_ptr<linphone::Core> & , const std::shared_ptr<linphone::ChatRoom> & )>(_a, &CoreModel::chatRoomRead, 20))
            return;
        if (QtMocHelpers::indexOfMethod<void (CoreModel::*)(const std::shared_ptr<linphone::Core> & , const std::shared_ptr<linphone::ChatRoom> & , linphone::ChatRoom::State )>(_a, &CoreModel::chatRoomStateChanged, 21))
            return;
        if (QtMocHelpers::indexOfMethod<void (CoreModel::*)(const std::shared_ptr<linphone::Core> & , const std::shared_ptr<const linphone::ConferenceInfo> & )>(_a, &CoreModel::conferenceInfoReceived, 22))
            return;
        if (QtMocHelpers::indexOfMethod<void (CoreModel::*)(const std::shared_ptr<linphone::Core> & , const std::shared_ptr<linphone::Conference> & , linphone::Conference::State )>(_a, &CoreModel::conferenceStateChanged, 23))
            return;
        if (QtMocHelpers::indexOfMethod<void (CoreModel::*)(const std::shared_ptr<linphone::Core> & , linphone::ConfiguringState , const std::string & )>(_a, &CoreModel::configuringStatus, 24))
            return;
        if (QtMocHelpers::indexOfMethod<void (CoreModel::*)(const std::shared_ptr<linphone::Core> & , const std::shared_ptr<linphone::Account> & )>(_a, &CoreModel::defaultAccountChanged, 25))
            return;
        if (QtMocHelpers::indexOfMethod<void (CoreModel::*)(const std::shared_ptr<linphone::Core> & , const std::shared_ptr<linphone::Call> & , int )>(_a, &CoreModel::dtmfReceived, 26))
            return;
        if (QtMocHelpers::indexOfMethod<void (CoreModel::*)(const std::shared_ptr<linphone::Core> & , linphone::EcCalibratorStatus , int )>(_a, &CoreModel::ecCalibrationResult, 27))
            return;
        if (QtMocHelpers::indexOfMethod<void (CoreModel::*)()>(_a, &CoreModel::firstCallStarted, 28))
            return;
        if (QtMocHelpers::indexOfMethod<void (CoreModel::*)(const std::shared_ptr<linphone::Core> & , linphone::GlobalState , const std::string & )>(_a, &CoreModel::globalStateChanged, 29))
            return;
        if (QtMocHelpers::indexOfMethod<void (CoreModel::*)(const std::shared_ptr<linphone::Core> & , const std::shared_ptr<linphone::ChatRoom> & )>(_a, &CoreModel::isComposingReceived, 30))
            return;
        if (QtMocHelpers::indexOfMethod<void (CoreModel::*)()>(_a, &CoreModel::lastCallEnded, 31))
            return;
        if (QtMocHelpers::indexOfMethod<void (CoreModel::*)(const std::shared_ptr<linphone::Core> & , linphone::Core::LogCollectionUploadState , const std::string & )>(_a, &CoreModel::logCollectionUploadStateChanged, 32))
            return;
        if (QtMocHelpers::indexOfMethod<void (CoreModel::*)(const std::shared_ptr<linphone::Core> & , size_t , size_t )>(_a, &CoreModel::logCollectionUploadProgressIndication, 33))
            return;
        if (QtMocHelpers::indexOfMethod<void (CoreModel::*)(const std::shared_ptr<linphone::Core> & , const std::shared_ptr<linphone::ChatRoom> & , const std::shared_ptr<linphone::ChatMessage> & )>(_a, &CoreModel::messageReceived, 34))
            return;
        if (QtMocHelpers::indexOfMethod<void (CoreModel::*)(const std::shared_ptr<linphone::Core> & , const std::shared_ptr<linphone::ChatRoom> & , const std::list<std::shared_ptr<linphone::ChatMessage>> & )>(_a, &CoreModel::messagesReceived, 35))
            return;
        if (QtMocHelpers::indexOfMethod<void (CoreModel::*)(const std::shared_ptr<linphone::Core> & , const std::shared_ptr<linphone::ChatRoom> & , const std::shared_ptr<linphone::ChatMessage> & , const std::shared_ptr<const linphone::ChatMessageReaction> & )>(_a, &CoreModel::newMessageReaction, 36))
            return;
        if (QtMocHelpers::indexOfMethod<void (CoreModel::*)(const std::shared_ptr<linphone::Core> & , const std::shared_ptr<linphone::Friend> & , const std::string & , const std::shared_ptr<const linphone::PresenceModel> & )>(_a, &CoreModel::notifyPresenceReceivedForUriOrTel, 37))
            return;
        if (QtMocHelpers::indexOfMethod<void (CoreModel::*)(const std::shared_ptr<linphone::Core> & , const std::shared_ptr<linphone::Friend> & )>(_a, &CoreModel::notifyPresenceReceived, 38))
            return;
        if (QtMocHelpers::indexOfMethod<void (CoreModel::*)(const std::shared_ptr<linphone::Core> & , const std::string & )>(_a, &CoreModel::qrcodeFound, 39))
            return;
        if (QtMocHelpers::indexOfMethod<void (CoreModel::*)(const std::shared_ptr<linphone::Core> & , const std::shared_ptr<linphone::ChatRoom> & , const std::shared_ptr<linphone::ChatMessage> & , const std::shared_ptr<const linphone::Address> & )>(_a, &CoreModel::reactionRemoved, 40))
            return;
        if (QtMocHelpers::indexOfMethod<void (CoreModel::*)(const std::shared_ptr<linphone::Core> & , const std::shared_ptr<linphone::Call> & , linphone::Call::State )>(_a, &CoreModel::transferStateChanged, 41))
            return;
        if (QtMocHelpers::indexOfMethod<void (CoreModel::*)(const std::shared_ptr<linphone::Core> & , linphone::VersionUpdateCheckResult , const std::string & , const std::string & , bool )>(_a, &CoreModel::versionUpdateCheckResultReceived, 42))
            return;
        if (QtMocHelpers::indexOfMethod<void (CoreModel::*)(const std::shared_ptr<linphone::Core> & , const std::shared_ptr<linphone::FriendList> & )>(_a, &CoreModel::friendListRemoved, 43))
            return;
        if (QtMocHelpers::indexOfMethod<void (CoreModel::*)(const std::shared_ptr<linphone::Core> & )>(_a, &CoreModel::audioDevicesListUpdated, 44))
            return;
        if (QtMocHelpers::indexOfMethod<void (CoreModel::*)(const std::shared_ptr<linphone::Core> & , const std::shared_ptr<linphone::AudioDevice> & )>(_a, &CoreModel::audioDeviceChanged, 45))
            return;
    }
}

const QMetaObject *CoreModel::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *CoreModel::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN9CoreModelE_t>.strings))
        return static_cast<void*>(this);
    if (!strcmp(_clname, "linphone::CoreListener"))
        return static_cast< linphone::CoreListener*>(this);
    if (!strcmp(_clname, "AbstractObject"))
        return static_cast< AbstractObject*>(this);
    return ::Listener<linphone::Core,linphone::CoreListener>::qt_metacast(_clname);
}

int CoreModel::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = ::Listener<linphone::Core,linphone::CoreListener>::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 46)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 46;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 46)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 46;
    }
    return _id;
}

// SIGNAL 0
void CoreModel::loggerInitialized()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void CoreModel::friendCreated(const std::shared_ptr<linphone::Friend> & _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 1, nullptr, _t1);
}

// SIGNAL 2
void CoreModel::friendRemoved(const std::shared_ptr<linphone::Friend> & _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 2, nullptr, _t1);
}

// SIGNAL 3
void CoreModel::friendUpdated(const std::shared_ptr<linphone::Friend> & _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 3, nullptr, _t1);
}

// SIGNAL 4
void CoreModel::bearerAccountAdded()
{
    QMetaObject::activate(this, &staticMetaObject, 4, nullptr);
}

// SIGNAL 5
void CoreModel::unreadNotificationsChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 5, nullptr);
}

// SIGNAL 6
void CoreModel::requestFetchConfig(QString _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 6, nullptr, _t1);
}

// SIGNAL 7
void CoreModel::requestRestart()
{
    QMetaObject::activate(this, &staticMetaObject, 7, nullptr);
}

// SIGNAL 8
void CoreModel::enabledLdapAddressBookSaved()
{
    QMetaObject::activate(this, &staticMetaObject, 8, nullptr);
}

// SIGNAL 9
void CoreModel::magicSearchResultReceived(QString _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 9, nullptr, _t1);
}

// SIGNAL 10
void CoreModel::messageReadInChatRoom(std::shared_ptr<linphone::ChatRoom> _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 10, nullptr, _t1);
}

// SIGNAL 11
void CoreModel::accountAdded(const std::shared_ptr<linphone::Core> & _t1, const std::shared_ptr<linphone::Account> & _t2)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 11, nullptr, _t1, _t2);
}

// SIGNAL 12
void CoreModel::accountRemoved(const std::shared_ptr<linphone::Core> & _t1, const std::shared_ptr<linphone::Account> & _t2)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 12, nullptr, _t1, _t2);
}

// SIGNAL 13
void CoreModel::accountRegistrationStateChanged(const std::shared_ptr<linphone::Core> & _t1, const std::shared_ptr<linphone::Account> & _t2, linphone::RegistrationState _t3, const std::string & _t4)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 13, nullptr, _t1, _t2, _t3, _t4);
}

// SIGNAL 14
void CoreModel::authenticationRequested(const std::shared_ptr<linphone::Core> & _t1, const std::shared_ptr<linphone::AuthInfo> & _t2, linphone::AuthMethod _t3)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 14, nullptr, _t1, _t2, _t3);
}

// SIGNAL 15
void CoreModel::callEncryptionChanged(const std::shared_ptr<linphone::Core> & _t1, const std::shared_ptr<linphone::Call> & _t2, bool _t3, const std::string & _t4)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 15, nullptr, _t1, _t2, _t3, _t4);
}

// SIGNAL 16
void CoreModel::callLogUpdated(const std::shared_ptr<linphone::Core> & _t1, const std::shared_ptr<linphone::CallLog> & _t2)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 16, nullptr, _t1, _t2);
}

// SIGNAL 17
void CoreModel::callStateChanged(const std::shared_ptr<linphone::Core> & _t1, const std::shared_ptr<linphone::Call> & _t2, linphone::Call::State _t3, const std::string & _t4)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 17, nullptr, _t1, _t2, _t3, _t4);
}

// SIGNAL 18
void CoreModel::callStatsUpdated(const std::shared_ptr<linphone::Core> & _t1, const std::shared_ptr<linphone::Call> & _t2, const std::shared_ptr<const linphone::CallStats> & _t3)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 18, nullptr, _t1, _t2, _t3);
}

// SIGNAL 19
void CoreModel::callCreated(const std::shared_ptr<linphone::Call> & _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 19, nullptr, _t1);
}

// SIGNAL 20
void CoreModel::chatRoomRead(const std::shared_ptr<linphone::Core> & _t1, const std::shared_ptr<linphone::ChatRoom> & _t2)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 20, nullptr, _t1, _t2);
}

// SIGNAL 21
void CoreModel::chatRoomStateChanged(const std::shared_ptr<linphone::Core> & _t1, const std::shared_ptr<linphone::ChatRoom> & _t2, linphone::ChatRoom::State _t3)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 21, nullptr, _t1, _t2, _t3);
}

// SIGNAL 22
void CoreModel::conferenceInfoReceived(const std::shared_ptr<linphone::Core> & _t1, const std::shared_ptr<const linphone::ConferenceInfo> & _t2)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 22, nullptr, _t1, _t2);
}

// SIGNAL 23
void CoreModel::conferenceStateChanged(const std::shared_ptr<linphone::Core> & _t1, const std::shared_ptr<linphone::Conference> & _t2, linphone::Conference::State _t3)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 23, nullptr, _t1, _t2, _t3);
}

// SIGNAL 24
void CoreModel::configuringStatus(const std::shared_ptr<linphone::Core> & _t1, linphone::ConfiguringState _t2, const std::string & _t3)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 24, nullptr, _t1, _t2, _t3);
}

// SIGNAL 25
void CoreModel::defaultAccountChanged(const std::shared_ptr<linphone::Core> & _t1, const std::shared_ptr<linphone::Account> & _t2)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 25, nullptr, _t1, _t2);
}

// SIGNAL 26
void CoreModel::dtmfReceived(const std::shared_ptr<linphone::Core> & _t1, const std::shared_ptr<linphone::Call> & _t2, int _t3)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 26, nullptr, _t1, _t2, _t3);
}

// SIGNAL 27
void CoreModel::ecCalibrationResult(const std::shared_ptr<linphone::Core> & _t1, linphone::EcCalibratorStatus _t2, int _t3)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 27, nullptr, _t1, _t2, _t3);
}

// SIGNAL 28
void CoreModel::firstCallStarted()
{
    QMetaObject::activate(this, &staticMetaObject, 28, nullptr);
}

// SIGNAL 29
void CoreModel::globalStateChanged(const std::shared_ptr<linphone::Core> & _t1, linphone::GlobalState _t2, const std::string & _t3)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 29, nullptr, _t1, _t2, _t3);
}

// SIGNAL 30
void CoreModel::isComposingReceived(const std::shared_ptr<linphone::Core> & _t1, const std::shared_ptr<linphone::ChatRoom> & _t2)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 30, nullptr, _t1, _t2);
}

// SIGNAL 31
void CoreModel::lastCallEnded()
{
    QMetaObject::activate(this, &staticMetaObject, 31, nullptr);
}

// SIGNAL 32
void CoreModel::logCollectionUploadStateChanged(const std::shared_ptr<linphone::Core> & _t1, linphone::Core::LogCollectionUploadState _t2, const std::string & _t3)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 32, nullptr, _t1, _t2, _t3);
}

// SIGNAL 33
void CoreModel::logCollectionUploadProgressIndication(const std::shared_ptr<linphone::Core> & _t1, size_t _t2, size_t _t3)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 33, nullptr, _t1, _t2, _t3);
}

// SIGNAL 34
void CoreModel::messageReceived(const std::shared_ptr<linphone::Core> & _t1, const std::shared_ptr<linphone::ChatRoom> & _t2, const std::shared_ptr<linphone::ChatMessage> & _t3)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 34, nullptr, _t1, _t2, _t3);
}

// SIGNAL 35
void CoreModel::messagesReceived(const std::shared_ptr<linphone::Core> & _t1, const std::shared_ptr<linphone::ChatRoom> & _t2, const std::list<std::shared_ptr<linphone::ChatMessage>> & _t3)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 35, nullptr, _t1, _t2, _t3);
}

// SIGNAL 36
void CoreModel::newMessageReaction(const std::shared_ptr<linphone::Core> & _t1, const std::shared_ptr<linphone::ChatRoom> & _t2, const std::shared_ptr<linphone::ChatMessage> & _t3, const std::shared_ptr<const linphone::ChatMessageReaction> & _t4)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 36, nullptr, _t1, _t2, _t3, _t4);
}

// SIGNAL 37
void CoreModel::notifyPresenceReceivedForUriOrTel(const std::shared_ptr<linphone::Core> & _t1, const std::shared_ptr<linphone::Friend> & _t2, const std::string & _t3, const std::shared_ptr<const linphone::PresenceModel> & _t4)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 37, nullptr, _t1, _t2, _t3, _t4);
}

// SIGNAL 38
void CoreModel::notifyPresenceReceived(const std::shared_ptr<linphone::Core> & _t1, const std::shared_ptr<linphone::Friend> & _t2)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 38, nullptr, _t1, _t2);
}

// SIGNAL 39
void CoreModel::qrcodeFound(const std::shared_ptr<linphone::Core> & _t1, const std::string & _t2)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 39, nullptr, _t1, _t2);
}

// SIGNAL 40
void CoreModel::reactionRemoved(const std::shared_ptr<linphone::Core> & _t1, const std::shared_ptr<linphone::ChatRoom> & _t2, const std::shared_ptr<linphone::ChatMessage> & _t3, const std::shared_ptr<const linphone::Address> & _t4)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 40, nullptr, _t1, _t2, _t3, _t4);
}

// SIGNAL 41
void CoreModel::transferStateChanged(const std::shared_ptr<linphone::Core> & _t1, const std::shared_ptr<linphone::Call> & _t2, linphone::Call::State _t3)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 41, nullptr, _t1, _t2, _t3);
}

// SIGNAL 42
void CoreModel::versionUpdateCheckResultReceived(const std::shared_ptr<linphone::Core> & _t1, linphone::VersionUpdateCheckResult _t2, const std::string & _t3, const std::string & _t4, bool _t5)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 42, nullptr, _t1, _t2, _t3, _t4, _t5);
}

// SIGNAL 43
void CoreModel::friendListRemoved(const std::shared_ptr<linphone::Core> & _t1, const std::shared_ptr<linphone::FriendList> & _t2)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 43, nullptr, _t1, _t2);
}

// SIGNAL 44
void CoreModel::audioDevicesListUpdated(const std::shared_ptr<linphone::Core> & _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 44, nullptr, _t1);
}

// SIGNAL 45
void CoreModel::audioDeviceChanged(const std::shared_ptr<linphone::Core> & _t1, const std::shared_ptr<linphone::AudioDevice> & _t2)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 45, nullptr, _t1, _t2);
}
QT_WARNING_POP
