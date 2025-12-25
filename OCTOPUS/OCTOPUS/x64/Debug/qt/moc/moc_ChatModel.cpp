/****************************************************************************
** Meta object code from reading C++ file 'ChatModel.hpp'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.10.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../../../../Linphone/model/chat/ChatModel.hpp"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>


#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'ChatModel.hpp' doesn't include <QObject>."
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
struct qt_meta_tag_ZN9ChatModelE_t {};
} // unnamed namespace

template <> constexpr inline auto ChatModel::qt_create_metaobjectdata<qt_meta_tag_ZN9ChatModelE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "ChatModel",
        "historyDeleted",
        "",
        "messagesRead",
        "deleted",
        "mutedChanged",
        "muted",
        "ephemeralEnableChanged",
        "enable",
        "ephemeralLifetimeChanged",
        "time",
        "isComposingReceived",
        "std::shared_ptr<linphone::ChatRoom>",
        "chatRoom",
        "std::shared_ptr<const linphone::Address>",
        "remoteAddress",
        "isComposing",
        "messageReceived",
        "std::shared_ptr<linphone::ChatMessage>",
        "message",
        "messagesReceived",
        "std::list<std::shared_ptr<linphone::ChatMessage>>",
        "chatMessages",
        "newEvent",
        "std::shared_ptr<const linphone::EventLog>",
        "eventLog",
        "newEvents",
        "std::list<std::shared_ptr<linphone::EventLog>>",
        "eventLogs",
        "chatMessageReceived",
        "chatMessagesReceived",
        "chatMessageSending",
        "chatMessageSent",
        "participantAdded",
        "participantRemoved",
        "participantAdminStatusChanged",
        "stateChanged",
        "linphone::ChatRoom::State",
        "newState",
        "securityEvent",
        "subjectChanged",
        "undecryptableMessageReceived",
        "participantDeviceAdded",
        "participantDeviceRemoved",
        "participantDeviceStateChanged",
        "linphone::ParticipantDevice::State",
        "state",
        "participantDeviceMediaAvailabilityChanged",
        "conferenceJoined",
        "conferenceLeft",
        "ephemeralEvent",
        "ephemeralMessageTimerStarted",
        "ephemeralMessageDeleted",
        "conferenceAddressGeneration",
        "participantRegistrationSubscriptionRequested",
        "participantAddress",
        "participantRegistrationUnsubscriptionRequested",
        "chatMessageShouldBeStored",
        "chatMessageParticipantImdnStateChanged",
        "std::shared_ptr<const linphone::ParticipantImdnState>",
        "chatRoomRead",
        "newMessageReaction",
        "std::shared_ptr<const linphone::ChatMessageReaction>",
        "reaction"
    };

    QtMocHelpers::UintData qt_methods {
        // Signal 'historyDeleted'
        QtMocHelpers::SignalData<void()>(1, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'messagesRead'
        QtMocHelpers::SignalData<void()>(3, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'deleted'
        QtMocHelpers::SignalData<void()>(4, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'mutedChanged'
        QtMocHelpers::SignalData<void(bool)>(5, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 6 },
        }}),
        // Signal 'ephemeralEnableChanged'
        QtMocHelpers::SignalData<void(bool)>(7, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 8 },
        }}),
        // Signal 'ephemeralLifetimeChanged'
        QtMocHelpers::SignalData<void(int)>(9, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Int, 10 },
        }}),
        // Signal 'isComposingReceived'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::ChatRoom> &, const std::shared_ptr<const linphone::Address> &, bool)>(11, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 12, 13 }, { 0x80000000 | 14, 15 }, { QMetaType::Bool, 16 },
        }}),
        // Signal 'messageReceived'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::ChatRoom> &, const std::shared_ptr<linphone::ChatMessage> &)>(17, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 12, 13 }, { 0x80000000 | 18, 19 },
        }}),
        // Signal 'messagesReceived'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::ChatRoom> &, const std::list<std::shared_ptr<linphone::ChatMessage>> &)>(20, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 12, 13 }, { 0x80000000 | 21, 22 },
        }}),
        // Signal 'newEvent'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::ChatRoom> &, const std::shared_ptr<const linphone::EventLog> &)>(23, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 12, 13 }, { 0x80000000 | 24, 25 },
        }}),
        // Signal 'newEvents'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::ChatRoom> &, const std::list<std::shared_ptr<linphone::EventLog>> &)>(26, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 12, 13 }, { 0x80000000 | 27, 28 },
        }}),
        // Signal 'chatMessageReceived'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::ChatRoom> &, const std::shared_ptr<const linphone::EventLog> &)>(29, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 12, 13 }, { 0x80000000 | 24, 25 },
        }}),
        // Signal 'chatMessagesReceived'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::ChatRoom> &, const std::list<std::shared_ptr<linphone::EventLog>> &)>(30, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 12, 13 }, { 0x80000000 | 27, 28 },
        }}),
        // Signal 'chatMessageSending'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::ChatRoom> &, const std::shared_ptr<const linphone::EventLog> &)>(31, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 12, 13 }, { 0x80000000 | 24, 25 },
        }}),
        // Signal 'chatMessageSent'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::ChatRoom> &, const std::shared_ptr<const linphone::EventLog> &)>(32, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 12, 13 }, { 0x80000000 | 24, 25 },
        }}),
        // Signal 'participantAdded'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::ChatRoom> &, const std::shared_ptr<const linphone::EventLog> &)>(33, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 12, 13 }, { 0x80000000 | 24, 25 },
        }}),
        // Signal 'participantRemoved'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::ChatRoom> &, const std::shared_ptr<const linphone::EventLog> &)>(34, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 12, 13 }, { 0x80000000 | 24, 25 },
        }}),
        // Signal 'participantAdminStatusChanged'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::ChatRoom> &, const std::shared_ptr<const linphone::EventLog> &)>(35, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 12, 13 }, { 0x80000000 | 24, 25 },
        }}),
        // Signal 'stateChanged'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::ChatRoom> &, linphone::ChatRoom::State)>(36, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 12, 13 }, { 0x80000000 | 37, 38 },
        }}),
        // Signal 'securityEvent'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::ChatRoom> &, const std::shared_ptr<const linphone::EventLog> &)>(39, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 12, 13 }, { 0x80000000 | 24, 25 },
        }}),
        // Signal 'subjectChanged'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::ChatRoom> &, const std::shared_ptr<const linphone::EventLog> &)>(40, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 12, 13 }, { 0x80000000 | 24, 25 },
        }}),
        // Signal 'undecryptableMessageReceived'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::ChatRoom> &, const std::shared_ptr<linphone::ChatMessage> &)>(41, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 12, 13 }, { 0x80000000 | 18, 19 },
        }}),
        // Signal 'participantDeviceAdded'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::ChatRoom> &, const std::shared_ptr<const linphone::EventLog> &)>(42, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 12, 13 }, { 0x80000000 | 24, 25 },
        }}),
        // Signal 'participantDeviceRemoved'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::ChatRoom> &, const std::shared_ptr<const linphone::EventLog> &)>(43, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 12, 13 }, { 0x80000000 | 24, 25 },
        }}),
        // Signal 'participantDeviceStateChanged'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::ChatRoom> &, const std::shared_ptr<const linphone::EventLog> &, linphone::ParticipantDevice::State)>(44, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 12, 13 }, { 0x80000000 | 24, 25 }, { 0x80000000 | 45, 46 },
        }}),
        // Signal 'participantDeviceMediaAvailabilityChanged'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::ChatRoom> &, const std::shared_ptr<const linphone::EventLog> &)>(47, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 12, 13 }, { 0x80000000 | 24, 25 },
        }}),
        // Signal 'conferenceJoined'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::ChatRoom> &, const std::shared_ptr<const linphone::EventLog> &)>(48, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 12, 13 }, { 0x80000000 | 24, 25 },
        }}),
        // Signal 'conferenceLeft'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::ChatRoom> &, const std::shared_ptr<const linphone::EventLog> &)>(49, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 12, 13 }, { 0x80000000 | 24, 25 },
        }}),
        // Signal 'ephemeralEvent'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::ChatRoom> &, const std::shared_ptr<const linphone::EventLog> &)>(50, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 12, 13 }, { 0x80000000 | 24, 25 },
        }}),
        // Signal 'ephemeralMessageTimerStarted'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::ChatRoom> &, const std::shared_ptr<const linphone::EventLog> &)>(51, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 12, 13 }, { 0x80000000 | 24, 25 },
        }}),
        // Signal 'ephemeralMessageDeleted'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::ChatRoom> &, const std::shared_ptr<const linphone::EventLog> &)>(52, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 12, 13 }, { 0x80000000 | 24, 25 },
        }}),
        // Signal 'conferenceAddressGeneration'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::ChatRoom> &)>(53, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 12, 13 },
        }}),
        // Signal 'participantRegistrationSubscriptionRequested'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::ChatRoom> &, const std::shared_ptr<const linphone::Address> &)>(54, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 12, 13 }, { 0x80000000 | 14, 55 },
        }}),
        // Signal 'participantRegistrationUnsubscriptionRequested'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::ChatRoom> &, const std::shared_ptr<const linphone::Address> &)>(56, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 12, 13 }, { 0x80000000 | 14, 55 },
        }}),
        // Signal 'chatMessageShouldBeStored'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::ChatRoom> &, const std::shared_ptr<linphone::ChatMessage> &)>(57, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 12, 13 }, { 0x80000000 | 18, 19 },
        }}),
        // Signal 'chatMessageParticipantImdnStateChanged'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::ChatRoom> &, const std::shared_ptr<linphone::ChatMessage> &, const std::shared_ptr<const linphone::ParticipantImdnState> &)>(58, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 12, 13 }, { 0x80000000 | 18, 19 }, { 0x80000000 | 59, 46 },
        }}),
        // Signal 'chatRoomRead'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::ChatRoom> &)>(60, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 12, 13 },
        }}),
        // Signal 'newMessageReaction'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::ChatRoom> &, const std::shared_ptr<linphone::ChatMessage> &, const std::shared_ptr<const linphone::ChatMessageReaction> &)>(61, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 12, 13 }, { 0x80000000 | 18, 19 }, { 0x80000000 | 62, 63 },
        }}),
    };
    QtMocHelpers::UintData qt_properties {
    };
    QtMocHelpers::UintData qt_enums {
    };
    return QtMocHelpers::metaObjectData<ChatModel, qt_meta_tag_ZN9ChatModelE_t>(QMC::MetaObjectFlag{}, qt_stringData,
            qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT const QMetaObject ChatModel::staticMetaObject = { {
    QMetaObject::SuperData::link<::Listener<linphone::ChatRoom,linphone::ChatRoomListener>::staticMetaObject>(),
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN9ChatModelE_t>.stringdata,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN9ChatModelE_t>.data,
    qt_static_metacall,
    nullptr,
    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN9ChatModelE_t>.metaTypes,
    nullptr
} };

void ChatModel::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<ChatModel *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: _t->historyDeleted(); break;
        case 1: _t->messagesRead(); break;
        case 2: _t->deleted(); break;
        case 3: _t->mutedChanged((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 4: _t->ephemeralEnableChanged((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 5: _t->ephemeralLifetimeChanged((*reinterpret_cast<std::add_pointer_t<int>>(_a[1]))); break;
        case 6: _t->isComposingReceived((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::ChatRoom>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<std::shared_ptr<const linphone::Address>>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<bool>>(_a[3]))); break;
        case 7: _t->messageReceived((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::ChatRoom>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::ChatMessage>>>(_a[2]))); break;
        case 8: _t->messagesReceived((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::ChatRoom>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<std::list<std::shared_ptr<linphone::ChatMessage>>>>(_a[2]))); break;
        case 9: _t->newEvent((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::ChatRoom>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<std::shared_ptr<const linphone::EventLog>>>(_a[2]))); break;
        case 10: _t->newEvents((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::ChatRoom>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<std::list<std::shared_ptr<linphone::EventLog>>>>(_a[2]))); break;
        case 11: _t->chatMessageReceived((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::ChatRoom>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<std::shared_ptr<const linphone::EventLog>>>(_a[2]))); break;
        case 12: _t->chatMessagesReceived((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::ChatRoom>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<std::list<std::shared_ptr<linphone::EventLog>>>>(_a[2]))); break;
        case 13: _t->chatMessageSending((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::ChatRoom>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<std::shared_ptr<const linphone::EventLog>>>(_a[2]))); break;
        case 14: _t->chatMessageSent((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::ChatRoom>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<std::shared_ptr<const linphone::EventLog>>>(_a[2]))); break;
        case 15: _t->participantAdded((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::ChatRoom>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<std::shared_ptr<const linphone::EventLog>>>(_a[2]))); break;
        case 16: _t->participantRemoved((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::ChatRoom>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<std::shared_ptr<const linphone::EventLog>>>(_a[2]))); break;
        case 17: _t->participantAdminStatusChanged((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::ChatRoom>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<std::shared_ptr<const linphone::EventLog>>>(_a[2]))); break;
        case 18: _t->stateChanged((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::ChatRoom>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<linphone::ChatRoom::State>>(_a[2]))); break;
        case 19: _t->securityEvent((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::ChatRoom>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<std::shared_ptr<const linphone::EventLog>>>(_a[2]))); break;
        case 20: _t->subjectChanged((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::ChatRoom>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<std::shared_ptr<const linphone::EventLog>>>(_a[2]))); break;
        case 21: _t->undecryptableMessageReceived((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::ChatRoom>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::ChatMessage>>>(_a[2]))); break;
        case 22: _t->participantDeviceAdded((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::ChatRoom>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<std::shared_ptr<const linphone::EventLog>>>(_a[2]))); break;
        case 23: _t->participantDeviceRemoved((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::ChatRoom>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<std::shared_ptr<const linphone::EventLog>>>(_a[2]))); break;
        case 24: _t->participantDeviceStateChanged((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::ChatRoom>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<std::shared_ptr<const linphone::EventLog>>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<linphone::ParticipantDevice::State>>(_a[3]))); break;
        case 25: _t->participantDeviceMediaAvailabilityChanged((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::ChatRoom>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<std::shared_ptr<const linphone::EventLog>>>(_a[2]))); break;
        case 26: _t->conferenceJoined((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::ChatRoom>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<std::shared_ptr<const linphone::EventLog>>>(_a[2]))); break;
        case 27: _t->conferenceLeft((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::ChatRoom>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<std::shared_ptr<const linphone::EventLog>>>(_a[2]))); break;
        case 28: _t->ephemeralEvent((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::ChatRoom>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<std::shared_ptr<const linphone::EventLog>>>(_a[2]))); break;
        case 29: _t->ephemeralMessageTimerStarted((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::ChatRoom>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<std::shared_ptr<const linphone::EventLog>>>(_a[2]))); break;
        case 30: _t->ephemeralMessageDeleted((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::ChatRoom>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<std::shared_ptr<const linphone::EventLog>>>(_a[2]))); break;
        case 31: _t->conferenceAddressGeneration((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::ChatRoom>>>(_a[1]))); break;
        case 32: _t->participantRegistrationSubscriptionRequested((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::ChatRoom>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<std::shared_ptr<const linphone::Address>>>(_a[2]))); break;
        case 33: _t->participantRegistrationUnsubscriptionRequested((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::ChatRoom>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<std::shared_ptr<const linphone::Address>>>(_a[2]))); break;
        case 34: _t->chatMessageShouldBeStored((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::ChatRoom>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::ChatMessage>>>(_a[2]))); break;
        case 35: _t->chatMessageParticipantImdnStateChanged((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::ChatRoom>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::ChatMessage>>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<std::shared_ptr<const linphone::ParticipantImdnState>>>(_a[3]))); break;
        case 36: _t->chatRoomRead((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::ChatRoom>>>(_a[1]))); break;
        case 37: _t->newMessageReaction((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::ChatRoom>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::ChatMessage>>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<std::shared_ptr<const linphone::ChatMessageReaction>>>(_a[3]))); break;
        default: ;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (ChatModel::*)()>(_a, &ChatModel::historyDeleted, 0))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatModel::*)()>(_a, &ChatModel::messagesRead, 1))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatModel::*)()>(_a, &ChatModel::deleted, 2))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatModel::*)(bool )>(_a, &ChatModel::mutedChanged, 3))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatModel::*)(bool )>(_a, &ChatModel::ephemeralEnableChanged, 4))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatModel::*)(int )>(_a, &ChatModel::ephemeralLifetimeChanged, 5))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatModel::*)(const std::shared_ptr<linphone::ChatRoom> & , const std::shared_ptr<const linphone::Address> & , bool )>(_a, &ChatModel::isComposingReceived, 6))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatModel::*)(const std::shared_ptr<linphone::ChatRoom> & , const std::shared_ptr<linphone::ChatMessage> & )>(_a, &ChatModel::messageReceived, 7))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatModel::*)(const std::shared_ptr<linphone::ChatRoom> & , const std::list<std::shared_ptr<linphone::ChatMessage>> & )>(_a, &ChatModel::messagesReceived, 8))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatModel::*)(const std::shared_ptr<linphone::ChatRoom> & , const std::shared_ptr<const linphone::EventLog> & )>(_a, &ChatModel::newEvent, 9))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatModel::*)(const std::shared_ptr<linphone::ChatRoom> & , const std::list<std::shared_ptr<linphone::EventLog>> & )>(_a, &ChatModel::newEvents, 10))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatModel::*)(const std::shared_ptr<linphone::ChatRoom> & , const std::shared_ptr<const linphone::EventLog> & )>(_a, &ChatModel::chatMessageReceived, 11))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatModel::*)(const std::shared_ptr<linphone::ChatRoom> & , const std::list<std::shared_ptr<linphone::EventLog>> & )>(_a, &ChatModel::chatMessagesReceived, 12))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatModel::*)(const std::shared_ptr<linphone::ChatRoom> & , const std::shared_ptr<const linphone::EventLog> & )>(_a, &ChatModel::chatMessageSending, 13))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatModel::*)(const std::shared_ptr<linphone::ChatRoom> & , const std::shared_ptr<const linphone::EventLog> & )>(_a, &ChatModel::chatMessageSent, 14))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatModel::*)(const std::shared_ptr<linphone::ChatRoom> & , const std::shared_ptr<const linphone::EventLog> & )>(_a, &ChatModel::participantAdded, 15))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatModel::*)(const std::shared_ptr<linphone::ChatRoom> & , const std::shared_ptr<const linphone::EventLog> & )>(_a, &ChatModel::participantRemoved, 16))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatModel::*)(const std::shared_ptr<linphone::ChatRoom> & , const std::shared_ptr<const linphone::EventLog> & )>(_a, &ChatModel::participantAdminStatusChanged, 17))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatModel::*)(const std::shared_ptr<linphone::ChatRoom> & , linphone::ChatRoom::State )>(_a, &ChatModel::stateChanged, 18))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatModel::*)(const std::shared_ptr<linphone::ChatRoom> & , const std::shared_ptr<const linphone::EventLog> & )>(_a, &ChatModel::securityEvent, 19))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatModel::*)(const std::shared_ptr<linphone::ChatRoom> & , const std::shared_ptr<const linphone::EventLog> & )>(_a, &ChatModel::subjectChanged, 20))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatModel::*)(const std::shared_ptr<linphone::ChatRoom> & , const std::shared_ptr<linphone::ChatMessage> & )>(_a, &ChatModel::undecryptableMessageReceived, 21))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatModel::*)(const std::shared_ptr<linphone::ChatRoom> & , const std::shared_ptr<const linphone::EventLog> & )>(_a, &ChatModel::participantDeviceAdded, 22))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatModel::*)(const std::shared_ptr<linphone::ChatRoom> & , const std::shared_ptr<const linphone::EventLog> & )>(_a, &ChatModel::participantDeviceRemoved, 23))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatModel::*)(const std::shared_ptr<linphone::ChatRoom> & , const std::shared_ptr<const linphone::EventLog> & , linphone::ParticipantDevice::State )>(_a, &ChatModel::participantDeviceStateChanged, 24))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatModel::*)(const std::shared_ptr<linphone::ChatRoom> & , const std::shared_ptr<const linphone::EventLog> & )>(_a, &ChatModel::participantDeviceMediaAvailabilityChanged, 25))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatModel::*)(const std::shared_ptr<linphone::ChatRoom> & , const std::shared_ptr<const linphone::EventLog> & )>(_a, &ChatModel::conferenceJoined, 26))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatModel::*)(const std::shared_ptr<linphone::ChatRoom> & , const std::shared_ptr<const linphone::EventLog> & )>(_a, &ChatModel::conferenceLeft, 27))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatModel::*)(const std::shared_ptr<linphone::ChatRoom> & , const std::shared_ptr<const linphone::EventLog> & )>(_a, &ChatModel::ephemeralEvent, 28))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatModel::*)(const std::shared_ptr<linphone::ChatRoom> & , const std::shared_ptr<const linphone::EventLog> & )>(_a, &ChatModel::ephemeralMessageTimerStarted, 29))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatModel::*)(const std::shared_ptr<linphone::ChatRoom> & , const std::shared_ptr<const linphone::EventLog> & )>(_a, &ChatModel::ephemeralMessageDeleted, 30))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatModel::*)(const std::shared_ptr<linphone::ChatRoom> & )>(_a, &ChatModel::conferenceAddressGeneration, 31))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatModel::*)(const std::shared_ptr<linphone::ChatRoom> & , const std::shared_ptr<const linphone::Address> & )>(_a, &ChatModel::participantRegistrationSubscriptionRequested, 32))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatModel::*)(const std::shared_ptr<linphone::ChatRoom> & , const std::shared_ptr<const linphone::Address> & )>(_a, &ChatModel::participantRegistrationUnsubscriptionRequested, 33))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatModel::*)(const std::shared_ptr<linphone::ChatRoom> & , const std::shared_ptr<linphone::ChatMessage> & )>(_a, &ChatModel::chatMessageShouldBeStored, 34))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatModel::*)(const std::shared_ptr<linphone::ChatRoom> & , const std::shared_ptr<linphone::ChatMessage> & , const std::shared_ptr<const linphone::ParticipantImdnState> & )>(_a, &ChatModel::chatMessageParticipantImdnStateChanged, 35))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatModel::*)(const std::shared_ptr<linphone::ChatRoom> & )>(_a, &ChatModel::chatRoomRead, 36))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatModel::*)(const std::shared_ptr<linphone::ChatRoom> & , const std::shared_ptr<linphone::ChatMessage> & , const std::shared_ptr<const linphone::ChatMessageReaction> & )>(_a, &ChatModel::newMessageReaction, 37))
            return;
    }
}

const QMetaObject *ChatModel::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *ChatModel::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN9ChatModelE_t>.strings))
        return static_cast<void*>(this);
    if (!strcmp(_clname, "linphone::ChatRoomListener"))
        return static_cast< linphone::ChatRoomListener*>(this);
    if (!strcmp(_clname, "AbstractObject"))
        return static_cast< AbstractObject*>(this);
    return ::Listener<linphone::ChatRoom,linphone::ChatRoomListener>::qt_metacast(_clname);
}

int ChatModel::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = ::Listener<linphone::ChatRoom,linphone::ChatRoomListener>::qt_metacall(_c, _id, _a);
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
void ChatModel::historyDeleted()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void ChatModel::messagesRead()
{
    QMetaObject::activate(this, &staticMetaObject, 1, nullptr);
}

// SIGNAL 2
void ChatModel::deleted()
{
    QMetaObject::activate(this, &staticMetaObject, 2, nullptr);
}

// SIGNAL 3
void ChatModel::mutedChanged(bool _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 3, nullptr, _t1);
}

// SIGNAL 4
void ChatModel::ephemeralEnableChanged(bool _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 4, nullptr, _t1);
}

// SIGNAL 5
void ChatModel::ephemeralLifetimeChanged(int _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 5, nullptr, _t1);
}

// SIGNAL 6
void ChatModel::isComposingReceived(const std::shared_ptr<linphone::ChatRoom> & _t1, const std::shared_ptr<const linphone::Address> & _t2, bool _t3)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 6, nullptr, _t1, _t2, _t3);
}

// SIGNAL 7
void ChatModel::messageReceived(const std::shared_ptr<linphone::ChatRoom> & _t1, const std::shared_ptr<linphone::ChatMessage> & _t2)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 7, nullptr, _t1, _t2);
}

// SIGNAL 8
void ChatModel::messagesReceived(const std::shared_ptr<linphone::ChatRoom> & _t1, const std::list<std::shared_ptr<linphone::ChatMessage>> & _t2)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 8, nullptr, _t1, _t2);
}

// SIGNAL 9
void ChatModel::newEvent(const std::shared_ptr<linphone::ChatRoom> & _t1, const std::shared_ptr<const linphone::EventLog> & _t2)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 9, nullptr, _t1, _t2);
}

// SIGNAL 10
void ChatModel::newEvents(const std::shared_ptr<linphone::ChatRoom> & _t1, const std::list<std::shared_ptr<linphone::EventLog>> & _t2)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 10, nullptr, _t1, _t2);
}

// SIGNAL 11
void ChatModel::chatMessageReceived(const std::shared_ptr<linphone::ChatRoom> & _t1, const std::shared_ptr<const linphone::EventLog> & _t2)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 11, nullptr, _t1, _t2);
}

// SIGNAL 12
void ChatModel::chatMessagesReceived(const std::shared_ptr<linphone::ChatRoom> & _t1, const std::list<std::shared_ptr<linphone::EventLog>> & _t2)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 12, nullptr, _t1, _t2);
}

// SIGNAL 13
void ChatModel::chatMessageSending(const std::shared_ptr<linphone::ChatRoom> & _t1, const std::shared_ptr<const linphone::EventLog> & _t2)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 13, nullptr, _t1, _t2);
}

// SIGNAL 14
void ChatModel::chatMessageSent(const std::shared_ptr<linphone::ChatRoom> & _t1, const std::shared_ptr<const linphone::EventLog> & _t2)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 14, nullptr, _t1, _t2);
}

// SIGNAL 15
void ChatModel::participantAdded(const std::shared_ptr<linphone::ChatRoom> & _t1, const std::shared_ptr<const linphone::EventLog> & _t2)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 15, nullptr, _t1, _t2);
}

// SIGNAL 16
void ChatModel::participantRemoved(const std::shared_ptr<linphone::ChatRoom> & _t1, const std::shared_ptr<const linphone::EventLog> & _t2)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 16, nullptr, _t1, _t2);
}

// SIGNAL 17
void ChatModel::participantAdminStatusChanged(const std::shared_ptr<linphone::ChatRoom> & _t1, const std::shared_ptr<const linphone::EventLog> & _t2)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 17, nullptr, _t1, _t2);
}

// SIGNAL 18
void ChatModel::stateChanged(const std::shared_ptr<linphone::ChatRoom> & _t1, linphone::ChatRoom::State _t2)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 18, nullptr, _t1, _t2);
}

// SIGNAL 19
void ChatModel::securityEvent(const std::shared_ptr<linphone::ChatRoom> & _t1, const std::shared_ptr<const linphone::EventLog> & _t2)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 19, nullptr, _t1, _t2);
}

// SIGNAL 20
void ChatModel::subjectChanged(const std::shared_ptr<linphone::ChatRoom> & _t1, const std::shared_ptr<const linphone::EventLog> & _t2)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 20, nullptr, _t1, _t2);
}

// SIGNAL 21
void ChatModel::undecryptableMessageReceived(const std::shared_ptr<linphone::ChatRoom> & _t1, const std::shared_ptr<linphone::ChatMessage> & _t2)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 21, nullptr, _t1, _t2);
}

// SIGNAL 22
void ChatModel::participantDeviceAdded(const std::shared_ptr<linphone::ChatRoom> & _t1, const std::shared_ptr<const linphone::EventLog> & _t2)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 22, nullptr, _t1, _t2);
}

// SIGNAL 23
void ChatModel::participantDeviceRemoved(const std::shared_ptr<linphone::ChatRoom> & _t1, const std::shared_ptr<const linphone::EventLog> & _t2)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 23, nullptr, _t1, _t2);
}

// SIGNAL 24
void ChatModel::participantDeviceStateChanged(const std::shared_ptr<linphone::ChatRoom> & _t1, const std::shared_ptr<const linphone::EventLog> & _t2, linphone::ParticipantDevice::State _t3)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 24, nullptr, _t1, _t2, _t3);
}

// SIGNAL 25
void ChatModel::participantDeviceMediaAvailabilityChanged(const std::shared_ptr<linphone::ChatRoom> & _t1, const std::shared_ptr<const linphone::EventLog> & _t2)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 25, nullptr, _t1, _t2);
}

// SIGNAL 26
void ChatModel::conferenceJoined(const std::shared_ptr<linphone::ChatRoom> & _t1, const std::shared_ptr<const linphone::EventLog> & _t2)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 26, nullptr, _t1, _t2);
}

// SIGNAL 27
void ChatModel::conferenceLeft(const std::shared_ptr<linphone::ChatRoom> & _t1, const std::shared_ptr<const linphone::EventLog> & _t2)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 27, nullptr, _t1, _t2);
}

// SIGNAL 28
void ChatModel::ephemeralEvent(const std::shared_ptr<linphone::ChatRoom> & _t1, const std::shared_ptr<const linphone::EventLog> & _t2)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 28, nullptr, _t1, _t2);
}

// SIGNAL 29
void ChatModel::ephemeralMessageTimerStarted(const std::shared_ptr<linphone::ChatRoom> & _t1, const std::shared_ptr<const linphone::EventLog> & _t2)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 29, nullptr, _t1, _t2);
}

// SIGNAL 30
void ChatModel::ephemeralMessageDeleted(const std::shared_ptr<linphone::ChatRoom> & _t1, const std::shared_ptr<const linphone::EventLog> & _t2)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 30, nullptr, _t1, _t2);
}

// SIGNAL 31
void ChatModel::conferenceAddressGeneration(const std::shared_ptr<linphone::ChatRoom> & _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 31, nullptr, _t1);
}

// SIGNAL 32
void ChatModel::participantRegistrationSubscriptionRequested(const std::shared_ptr<linphone::ChatRoom> & _t1, const std::shared_ptr<const linphone::Address> & _t2)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 32, nullptr, _t1, _t2);
}

// SIGNAL 33
void ChatModel::participantRegistrationUnsubscriptionRequested(const std::shared_ptr<linphone::ChatRoom> & _t1, const std::shared_ptr<const linphone::Address> & _t2)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 33, nullptr, _t1, _t2);
}

// SIGNAL 34
void ChatModel::chatMessageShouldBeStored(const std::shared_ptr<linphone::ChatRoom> & _t1, const std::shared_ptr<linphone::ChatMessage> & _t2)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 34, nullptr, _t1, _t2);
}

// SIGNAL 35
void ChatModel::chatMessageParticipantImdnStateChanged(const std::shared_ptr<linphone::ChatRoom> & _t1, const std::shared_ptr<linphone::ChatMessage> & _t2, const std::shared_ptr<const linphone::ParticipantImdnState> & _t3)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 35, nullptr, _t1, _t2, _t3);
}

// SIGNAL 36
void ChatModel::chatRoomRead(const std::shared_ptr<linphone::ChatRoom> & _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 36, nullptr, _t1);
}

// SIGNAL 37
void ChatModel::newMessageReaction(const std::shared_ptr<linphone::ChatRoom> & _t1, const std::shared_ptr<linphone::ChatMessage> & _t2, const std::shared_ptr<const linphone::ChatMessageReaction> & _t3)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 37, nullptr, _t1, _t2, _t3);
}
QT_WARNING_POP
