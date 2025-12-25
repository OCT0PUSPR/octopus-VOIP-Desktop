/****************************************************************************
** Meta object code from reading C++ file 'LinphoneEnums.hpp'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.10.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../../../../Linphone/tool/LinphoneEnums.hpp"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>


#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'LinphoneEnums.hpp' doesn't include <QObject>."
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
struct qt_meta_tag_ZN13LinphoneEnumsE_t {};
} // unnamed namespace

template <> constexpr inline auto LinphoneEnums::qt_create_metaobjectdata<qt_meta_tag_ZN13LinphoneEnumsE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "LinphoneEnums",
        "RegisterEnumClassesUnscoped",
        "false",
        "MediaEncryption",
        "None",
        "Srtp",
        "Zrtp",
        "Dtls",
        "FriendCapability",
        "GroupChat",
        "LimeX3Dh",
        "EphemeralMessages",
        "EventLogType",
        "ConferenceCreated",
        "ConferenceTerminated",
        "ConferenceCallStarted",
        "ConferenceCallEnded",
        "ConferenceChatMessage",
        "ConferenceParticipantAdded",
        "ConferenceParticipantRemoved",
        "ConferenceParticipantSetAdmin",
        "ConferenceParticipantUnsetAdmin",
        "ConferenceParticipantDeviceAdded",
        "ConferenceParticipantDeviceRemoved",
        "ConferenceParticipantDeviceMediaAvailabilityChanged",
        "ConferenceSubjectChanged",
        "ConferenceAvailableMediaChanged",
        "ConferenceSecurityEvent",
        "ConferenceEphemeralMessageLifetimeChanged",
        "ConferenceEphemeralMessageEnabled",
        "ConferenceEphemeralMessageDisabled",
        "ChatMessageState",
        "StateIdle",
        "StateInProgress",
        "StateDelivered",
        "StateNotDelivered",
        "StateFileTransferError",
        "StateFileTransferDone",
        "StateDeliveredToUser",
        "StateDisplayed",
        "StateFileTransferInProgress",
        "StatePendingDelivery",
        "StateFileTransferCancelling",
        "ChatRoomState",
        "Instantiated",
        "CreationPending",
        "Created",
        "CreationFailed",
        "TerminationPending",
        "Terminated",
        "TerminationFailed",
        "Deleted",
        "CallState",
        "Idle",
        "IncomingReceived",
        "PushIncomingReceived",
        "OutgoingInit",
        "OutgoingProgress",
        "OutgoingRinging",
        "OutgoingEarlyMedia",
        "Connected",
        "StreamsRunning",
        "Pausing",
        "Paused",
        "Resuming",
        "Referred",
        "Error",
        "End",
        "PausedByRemote",
        "UpdatedByRemote",
        "IncomingEarlyMedia",
        "Updating",
        "Released",
        "EarlyUpdatedByRemote",
        "EarlyUpdating",
        "CallStatus",
        "Declined",
        "Missed",
        "Success",
        "Aborted",
        "EarlyAborted",
        "AcceptedElsewhere",
        "DeclinedElsewhere",
        "SecurityLevel",
        "Unsafe",
        "EndToEndEncrypted",
        "EndToEndEncryptedAndVerified",
        "PointToPointEncrypted",
        "CallDir",
        "Outgoing",
        "Incoming",
        "Reason",
        "NoResponse",
        "Forbidden",
        "NotFound",
        "NotAnswered",
        "Busy",
        "UnsupportedContent",
        "BadEvent",
        "IOError",
        "DoNotDisturb",
        "Unauthorized",
        "NotAcceptable",
        "NoMatch",
        "MovedPermanently",
        "Gone",
        "TemporarilyUnavailable",
        "AddressIncomplete",
        "NotImplemented",
        "BadGateway",
        "SessionIntervalTooSmall",
        "ServerTimeout",
        "Unknown",
        "Transferred",
        "ConditionalRequestFailed",
        "SasCheckRequired",
        "ConferenceLayout",
        "Grid",
        "ActiveSpeaker",
        "AudioOnly",
        "ConferenceInfoState",
        "New",
        "Updated",
        "Cancelled",
        "ConferenceSchedulerState",
        "AllocationPending",
        "Ready",
        "Presence",
        "Undefined",
        "Online",
        "Offline",
        "Away",
        "MagicSearchAggregation",
        "Friend",
        "MagicSearchSource",
        "Friends",
        "CallLogs",
        "LdapServers",
        "ChatRooms",
        "Request",
        "FavoriteFriends",
        "ConferencesInfo",
        "RemoteCardDAV",
        "All",
        "ParticipantDeviceState",
        "Joining",
        "Present",
        "Leaving",
        "Left",
        "ScheduledForJoining",
        "ScheduledForLeaving",
        "OnHold",
        "Alerting",
        "MutedByFocus",
        "ParticipantRole",
        "Speaker",
        "Listener",
        "RegistrationState",
        "Progress",
        "Ok",
        "Cleared",
        "Failed",
        "Refreshing",
        "TunnelMode",
        "Disable",
        "Enable",
        "Auto",
        "RecorderState",
        "Closed",
        "Running",
        "TransportType",
        "Tcp",
        "Tls",
        "Udp",
        "AccountManagerServicesRequestType",
        "SendAccountCreationTokenByPush",
        "AccountCreationRequestToken",
        "AccountCreationTokenFromAccountCreationRequestToken",
        "CreateAccountUsingToken",
        "SendPhoneNumberLinkingCodeBySms",
        "LinkPhoneNumberUsingCode",
        "SendEmailLinkingCodeByEmail",
        "LinkEmailUsingCode",
        "GetDevicesList",
        "DeleteDevice",
        "GetCreationTokenAsAdmin",
        "GetAccountInfoAsAdmin",
        "DeleteAccountAsAdmin",
        "VideoSourceScreenSharingType",
        "VideoSourceScreenSharingTypeArea",
        "VideoSourceScreenSharingTypeDisplay",
        "VideoSourceScreenSharingTypeWindow",
        "PlaybackState",
        "PlayingState",
        "PausedState",
        "StoppedState",
        "ErrorState",
        "VersionCheckType",
        "Release",
        "Nightly",
        "Custom"
    };

    QtMocHelpers::UintData qt_methods {
    };
    QtMocHelpers::UintData qt_properties {
    };
    QtMocHelpers::UintData qt_enums {
        // enum 'MediaEncryption'
        QtMocHelpers::EnumData<MediaEncryption>(3, 3, QMC::EnumIsScoped).add({
            {    4, MediaEncryption::None },
            {    5, MediaEncryption::Srtp },
            {    6, MediaEncryption::Zrtp },
            {    7, MediaEncryption::Dtls },
        }),
        // enum 'FriendCapability'
        QtMocHelpers::EnumData<FriendCapability>(8, 8, QMC::EnumIsScoped).add({
            {    4, FriendCapability::None },
            {    9, FriendCapability::GroupChat },
            {   10, FriendCapability::LimeX3Dh },
            {   11, FriendCapability::EphemeralMessages },
        }),
        // enum 'EventLogType'
        QtMocHelpers::EnumData<EventLogType>(12, 12, QMC::EnumIsScoped).add({
            {    4, EventLogType::None },
            {   13, EventLogType::ConferenceCreated },
            {   14, EventLogType::ConferenceTerminated },
            {   15, EventLogType::ConferenceCallStarted },
            {   16, EventLogType::ConferenceCallEnded },
            {   17, EventLogType::ConferenceChatMessage },
            {   18, EventLogType::ConferenceParticipantAdded },
            {   19, EventLogType::ConferenceParticipantRemoved },
            {   20, EventLogType::ConferenceParticipantSetAdmin },
            {   21, EventLogType::ConferenceParticipantUnsetAdmin },
            {   22, EventLogType::ConferenceParticipantDeviceAdded },
            {   23, EventLogType::ConferenceParticipantDeviceRemoved },
            {   24, EventLogType::ConferenceParticipantDeviceMediaAvailabilityChanged },
            {   25, EventLogType::ConferenceSubjectChanged },
            {   26, EventLogType::ConferenceAvailableMediaChanged },
            {   27, EventLogType::ConferenceSecurityEvent },
            {   28, EventLogType::ConferenceEphemeralMessageLifetimeChanged },
            {   29, EventLogType::ConferenceEphemeralMessageEnabled },
            {   30, EventLogType::ConferenceEphemeralMessageDisabled },
        }),
        // enum 'ChatMessageState'
        QtMocHelpers::EnumData<ChatMessageState>(31, 31, QMC::EnumIsScoped).add({
            {   32, ChatMessageState::StateIdle },
            {   33, ChatMessageState::StateInProgress },
            {   34, ChatMessageState::StateDelivered },
            {   35, ChatMessageState::StateNotDelivered },
            {   36, ChatMessageState::StateFileTransferError },
            {   37, ChatMessageState::StateFileTransferDone },
            {   38, ChatMessageState::StateDeliveredToUser },
            {   39, ChatMessageState::StateDisplayed },
            {   40, ChatMessageState::StateFileTransferInProgress },
            {   41, ChatMessageState::StatePendingDelivery },
            {   42, ChatMessageState::StateFileTransferCancelling },
        }),
        // enum 'ChatRoomState'
        QtMocHelpers::EnumData<ChatRoomState>(43, 43, QMC::EnumIsScoped).add({
            {    4, ChatRoomState::None },
            {   44, ChatRoomState::Instantiated },
            {   45, ChatRoomState::CreationPending },
            {   46, ChatRoomState::Created },
            {   47, ChatRoomState::CreationFailed },
            {   48, ChatRoomState::TerminationPending },
            {   49, ChatRoomState::Terminated },
            {   50, ChatRoomState::TerminationFailed },
            {   51, ChatRoomState::Deleted },
        }),
        // enum 'CallState'
        QtMocHelpers::EnumData<CallState>(52, 52, QMC::EnumIsScoped).add({
            {   53, CallState::Idle },
            {   54, CallState::IncomingReceived },
            {   55, CallState::PushIncomingReceived },
            {   56, CallState::OutgoingInit },
            {   57, CallState::OutgoingProgress },
            {   58, CallState::OutgoingRinging },
            {   59, CallState::OutgoingEarlyMedia },
            {   60, CallState::Connected },
            {   61, CallState::StreamsRunning },
            {   62, CallState::Pausing },
            {   63, CallState::Paused },
            {   64, CallState::Resuming },
            {   65, CallState::Referred },
            {   66, CallState::Error },
            {   67, CallState::End },
            {   68, CallState::PausedByRemote },
            {   69, CallState::UpdatedByRemote },
            {   70, CallState::IncomingEarlyMedia },
            {   71, CallState::Updating },
            {   72, CallState::Released },
            {   73, CallState::EarlyUpdatedByRemote },
            {   74, CallState::EarlyUpdating },
        }),
        // enum 'CallStatus'
        QtMocHelpers::EnumData<CallStatus>(75, 75, QMC::EnumIsScoped).add({
            {   76, CallStatus::Declined },
            {   77, CallStatus::Missed },
            {   78, CallStatus::Success },
            {   79, CallStatus::Aborted },
            {   80, CallStatus::EarlyAborted },
            {   81, CallStatus::AcceptedElsewhere },
            {   82, CallStatus::DeclinedElsewhere },
        }),
        // enum 'SecurityLevel'
        QtMocHelpers::EnumData<SecurityLevel>(83, 83, QMC::EnumIsScoped).add({
            {    4, SecurityLevel::None },
            {   84, SecurityLevel::Unsafe },
            {   85, SecurityLevel::EndToEndEncrypted },
            {   86, SecurityLevel::EndToEndEncryptedAndVerified },
            {   87, SecurityLevel::PointToPointEncrypted },
        }),
        // enum 'CallDir'
        QtMocHelpers::EnumData<CallDir>(88, 88, QMC::EnumIsScoped).add({
            {   89, CallDir::Outgoing },
            {   90, CallDir::Incoming },
        }),
        // enum 'Reason'
        QtMocHelpers::EnumData<Reason>(91, 91, QMC::EnumIsScoped).add({
            {    4, Reason::None },
            {   92, Reason::NoResponse },
            {   93, Reason::Forbidden },
            {   76, Reason::Declined },
            {   94, Reason::NotFound },
            {   95, Reason::NotAnswered },
            {   96, Reason::Busy },
            {   97, Reason::UnsupportedContent },
            {   98, Reason::BadEvent },
            {   99, Reason::IOError },
            {  100, Reason::DoNotDisturb },
            {  101, Reason::Unauthorized },
            {  102, Reason::NotAcceptable },
            {  103, Reason::NoMatch },
            {  104, Reason::MovedPermanently },
            {  105, Reason::Gone },
            {  106, Reason::TemporarilyUnavailable },
            {  107, Reason::AddressIncomplete },
            {  108, Reason::NotImplemented },
            {  109, Reason::BadGateway },
            {  110, Reason::SessionIntervalTooSmall },
            {  111, Reason::ServerTimeout },
            {  112, Reason::Unknown },
            {  113, Reason::Transferred },
            {  114, Reason::ConditionalRequestFailed },
            {  115, Reason::SasCheckRequired },
        }),
        // enum 'ConferenceLayout'
        QtMocHelpers::EnumData<ConferenceLayout>(116, 116, QMC::EnumIsScoped).add({
            {  117, ConferenceLayout::Grid },
            {  118, ConferenceLayout::ActiveSpeaker },
            {  119, ConferenceLayout::AudioOnly },
        }),
        // enum 'ConferenceInfoState'
        QtMocHelpers::EnumData<ConferenceInfoState>(120, 120, QMC::EnumIsScoped).add({
            {  121, ConferenceInfoState::New },
            {  122, ConferenceInfoState::Updated },
            {  123, ConferenceInfoState::Cancelled },
        }),
        // enum 'ConferenceSchedulerState'
        QtMocHelpers::EnumData<ConferenceSchedulerState>(124, 124, QMC::EnumIsScoped).add({
            {   53, ConferenceSchedulerState::Idle },
            {   66, ConferenceSchedulerState::Error },
            {  125, ConferenceSchedulerState::AllocationPending },
            {  126, ConferenceSchedulerState::Ready },
            {   71, ConferenceSchedulerState::Updating },
        }),
        // enum 'Presence'
        QtMocHelpers::EnumData<Presence>(127, 127, QMC::EnumIsScoped).add({
            {  128, Presence::Undefined },
            {  129, Presence::Online },
            {   96, Presence::Busy },
            {  100, Presence::DoNotDisturb },
            {  130, Presence::Offline },
            {  131, Presence::Away },
        }),
        // enum 'MagicSearchAggregation'
        QtMocHelpers::EnumData<MagicSearchAggregation>(132, 132, QMC::EnumIsScoped).add({
            {  133, MagicSearchAggregation::Friend },
            {    4, MagicSearchAggregation::None },
        }),
        // enum 'MagicSearchSource'
        QtMocHelpers::EnumData<MagicSearchSource>(134, 134, QMC::EnumIsScoped).add({
            {    4, MagicSearchSource::None },
            {  135, MagicSearchSource::Friends },
            {  136, MagicSearchSource::CallLogs },
            {  137, MagicSearchSource::LdapServers },
            {  138, MagicSearchSource::ChatRooms },
            {  139, MagicSearchSource::Request },
            {  140, MagicSearchSource::FavoriteFriends },
            {  141, MagicSearchSource::ConferencesInfo },
            {  142, MagicSearchSource::RemoteCardDAV },
            {  143, MagicSearchSource::All },
        }),
        // enum 'ParticipantDeviceState'
        QtMocHelpers::EnumData<ParticipantDeviceState>(144, 144, QMC::EnumIsScoped).add({
            {  145, ParticipantDeviceState::Joining },
            {  146, ParticipantDeviceState::Present },
            {  147, ParticipantDeviceState::Leaving },
            {  148, ParticipantDeviceState::Left },
            {  149, ParticipantDeviceState::ScheduledForJoining },
            {  150, ParticipantDeviceState::ScheduledForLeaving },
            {  151, ParticipantDeviceState::OnHold },
            {  152, ParticipantDeviceState::Alerting },
            {  153, ParticipantDeviceState::MutedByFocus },
        }),
        // enum 'ParticipantRole'
        QtMocHelpers::EnumData<ParticipantRole>(154, 154, QMC::EnumIsScoped).add({
            {  155, ParticipantRole::Speaker },
            {  156, ParticipantRole::Listener },
            {  112, ParticipantRole::Unknown },
        }),
        // enum 'RegistrationState'
        QtMocHelpers::EnumData<RegistrationState>(157, 157, QMC::EnumIsScoped).add({
            {    4, RegistrationState::None },
            {  158, RegistrationState::Progress },
            {  159, RegistrationState::Ok },
            {  160, RegistrationState::Cleared },
            {  161, RegistrationState::Failed },
            {  162, RegistrationState::Refreshing },
        }),
        // enum 'TunnelMode'
        QtMocHelpers::EnumData<TunnelMode>(163, 163, QMC::EnumIsScoped).add({
            {  164, TunnelMode::Disable },
            {  165, TunnelMode::Enable },
            {  166, TunnelMode::Auto },
        }),
        // enum 'RecorderState'
        QtMocHelpers::EnumData<RecorderState>(167, 167, QMC::EnumIsScoped).add({
            {  168, RecorderState::Closed },
            {   63, RecorderState::Paused },
            {  169, RecorderState::Running },
        }),
        // enum 'TransportType'
        QtMocHelpers::EnumData<TransportType>(170, 170, QMC::EnumIsScoped).add({
            {    7, TransportType::Dtls },
            {  171, TransportType::Tcp },
            {  172, TransportType::Tls },
            {  173, TransportType::Udp },
        }),
        // enum 'AccountManagerServicesRequestType'
        QtMocHelpers::EnumData<AccountManagerServicesRequestType>(174, 174, QMC::EnumIsScoped).add({
            {  175, AccountManagerServicesRequestType::SendAccountCreationTokenByPush },
            {  176, AccountManagerServicesRequestType::AccountCreationRequestToken },
            {  177, AccountManagerServicesRequestType::AccountCreationTokenFromAccountCreationRequestToken },
            {  178, AccountManagerServicesRequestType::CreateAccountUsingToken },
            {  179, AccountManagerServicesRequestType::SendPhoneNumberLinkingCodeBySms },
            {  180, AccountManagerServicesRequestType::LinkPhoneNumberUsingCode },
            {  181, AccountManagerServicesRequestType::SendEmailLinkingCodeByEmail },
            {  182, AccountManagerServicesRequestType::LinkEmailUsingCode },
            {  183, AccountManagerServicesRequestType::GetDevicesList },
            {  184, AccountManagerServicesRequestType::DeleteDevice },
            {  185, AccountManagerServicesRequestType::GetCreationTokenAsAdmin },
            {  186, AccountManagerServicesRequestType::GetAccountInfoAsAdmin },
            {  187, AccountManagerServicesRequestType::DeleteAccountAsAdmin },
        }),
        // enum 'VideoSourceScreenSharingType'
        QtMocHelpers::EnumData<VideoSourceScreenSharingType>(188, 188, QMC::EnumIsScoped).add({
            {  189, VideoSourceScreenSharingType::VideoSourceScreenSharingTypeArea },
            {  190, VideoSourceScreenSharingType::VideoSourceScreenSharingTypeDisplay },
            {  191, VideoSourceScreenSharingType::VideoSourceScreenSharingTypeWindow },
        }),
        // enum 'PlaybackState'
        QtMocHelpers::EnumData<PlaybackState>(192, 192, QMC::EnumIsScoped).add({
            {  193, PlaybackState::PlayingState },
            {  194, PlaybackState::PausedState },
            {  195, PlaybackState::StoppedState },
            {  196, PlaybackState::ErrorState },
        }),
        // enum 'VersionCheckType'
        QtMocHelpers::EnumData<VersionCheckType>(197, 197, QMC::EnumIsScoped).add({
            {  198, VersionCheckType::Release },
            {  199, VersionCheckType::Nightly },
            {  200, VersionCheckType::Custom },
        }),
    };
    QtMocHelpers::UintData qt_constructors {};
    QtMocHelpers::ClassInfos qt_classinfo({
            {    1,    2 },
    });
    return QtMocHelpers::metaObjectData<void, qt_meta_tag_ZN13LinphoneEnumsE_t>(QMC::PropertyAccessInStaticMetaCall, qt_stringData,
            qt_methods, qt_properties, qt_enums, qt_constructors, qt_classinfo);
}

static constexpr auto qt_staticMetaObjectContent_ZN13LinphoneEnumsE =
    LinphoneEnums::qt_create_metaobjectdata<qt_meta_tag_ZN13LinphoneEnumsE_t>();
static constexpr auto qt_staticMetaObjectStaticContent_ZN13LinphoneEnumsE =
    qt_staticMetaObjectContent_ZN13LinphoneEnumsE.staticData;
static constexpr auto qt_staticMetaObjectRelocatingContent_ZN13LinphoneEnumsE =
    qt_staticMetaObjectContent_ZN13LinphoneEnumsE.relocatingData;

Q_CONSTINIT const QMetaObject LinphoneEnums::staticMetaObject = { {
    nullptr,
    qt_staticMetaObjectStaticContent_ZN13LinphoneEnumsE.stringdata,
    qt_staticMetaObjectStaticContent_ZN13LinphoneEnumsE.data,
    nullptr,
    nullptr,
    qt_staticMetaObjectRelocatingContent_ZN13LinphoneEnumsE.metaTypes,
    nullptr
} };

QT_WARNING_POP
