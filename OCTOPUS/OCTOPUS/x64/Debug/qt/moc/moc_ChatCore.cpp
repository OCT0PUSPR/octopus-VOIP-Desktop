/****************************************************************************
** Meta object code from reading C++ file 'ChatCore.hpp'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.10.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../../../../Linphone/core/chat/ChatCore.hpp"
#include <QtCore/qmetatype.h>
#include <QtCore/QSharedPointer>
#include <QtCore/QList>

#include <QtCore/qtmochelpers.h>

#include <memory>


#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'ChatCore.hpp' doesn't include <QObject>."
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
struct qt_meta_tag_ZN8ChatCoreE_t {};
} // unnamed namespace

template <> constexpr inline auto ChatCore::qt_create_metaobjectdata<qt_meta_tag_ZN8ChatCoreE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "ChatCore",
        "messageOpen",
        "",
        "lastUpdatedTimeChanged",
        "time",
        "lastMessageChanged",
        "titleChanged",
        "title",
        "unreadMessagesCountChanged",
        "count",
        "eventListCleared",
        "eventsInserted",
        "QList<QSharedPointer<EventLogCore>>",
        "list",
        "avatarUriChanged",
        "deleted",
        "composingUserChanged",
        "chatRoomStateChanged",
        "readOnlyChanged",
        "sendingTextChanged",
        "text",
        "mutedChanged",
        "ephemeralEnabledChanged",
        "ephemeralLifetimeChanged",
        "meAdminChanged",
        "participantsChanged",
        "fileListChanged",
        "isSecuredChanged",
        "conferenceJoined",
        "lDeleteMessage",
        "ChatMessageGui*",
        "message",
        "lDelete",
        "lDeleteHistory",
        "lMarkAsRead",
        "lUpdateLastMessage",
        "lUpdateUnreadCount",
        "lUpdateLastUpdatedTime",
        "lSendTextMessage",
        "lSendMessage",
        "QVariantList",
        "files",
        "lSendVoiceMessage",
        "lCompose",
        "lLeave",
        "lSetMuted",
        "muted",
        "lEnableEphemeral",
        "enable",
        "lSetEphemeralLifetime",
        "lSetSubject",
        "subject",
        "lRemoveParticipantAtIndex",
        "index",
        "lSetParticipantsAddresses",
        "addresses",
        "lToggleParticipantAdminStatusAtIndex",
        "identifier",
        "peerAddress",
        "chatRoomAddress",
        "avatarUri",
        "lastUpdatedTime",
        "lastMessageText",
        "lastMessage",
        "lastMessageState",
        "LinphoneEnums::ChatMessageState",
        "state",
        "LinphoneEnums::ChatRoomState",
        "unreadMessagesCount",
        "composingName",
        "composingAddress",
        "isGroupChat",
        "isEncrypted",
        "isReadOnly",
        "isSecured",
        "isBasic",
        "sendingText",
        "ephemeralEnabled",
        "ephemeralLifetime",
        "meAdmin",
        "participants",
        "participantsAddresses",
        "fileList",
        "QList<QSharedPointer<ChatMessageContentCore>>"
    };

    QtMocHelpers::UintData qt_methods {
        // Signal 'messageOpen'
        QtMocHelpers::SignalData<void()>(1, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'lastUpdatedTimeChanged'
        QtMocHelpers::SignalData<void(QDateTime)>(3, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QDateTime, 4 },
        }}),
        // Signal 'lastMessageChanged'
        QtMocHelpers::SignalData<void()>(5, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'titleChanged'
        QtMocHelpers::SignalData<void(QString)>(6, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 7 },
        }}),
        // Signal 'unreadMessagesCountChanged'
        QtMocHelpers::SignalData<void(int)>(8, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Int, 9 },
        }}),
        // Signal 'eventListCleared'
        QtMocHelpers::SignalData<void()>(10, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'eventsInserted'
        QtMocHelpers::SignalData<void(QList<QSharedPointer<EventLogCore>>)>(11, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 12, 13 },
        }}),
        // Signal 'avatarUriChanged'
        QtMocHelpers::SignalData<void()>(14, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'deleted'
        QtMocHelpers::SignalData<void()>(15, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'composingUserChanged'
        QtMocHelpers::SignalData<void()>(16, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'chatRoomStateChanged'
        QtMocHelpers::SignalData<void()>(17, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'readOnlyChanged'
        QtMocHelpers::SignalData<void()>(18, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'sendingTextChanged'
        QtMocHelpers::SignalData<void(QString)>(19, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 20 },
        }}),
        // Signal 'mutedChanged'
        QtMocHelpers::SignalData<void()>(21, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'ephemeralEnabledChanged'
        QtMocHelpers::SignalData<void()>(22, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'ephemeralLifetimeChanged'
        QtMocHelpers::SignalData<void()>(23, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'meAdminChanged'
        QtMocHelpers::SignalData<void()>(24, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'participantsChanged'
        QtMocHelpers::SignalData<void()>(25, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'fileListChanged'
        QtMocHelpers::SignalData<void()>(26, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'isSecuredChanged'
        QtMocHelpers::SignalData<void()>(27, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'conferenceJoined'
        QtMocHelpers::SignalData<void()>(28, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'lDeleteMessage'
        QtMocHelpers::SignalData<void(ChatMessageGui *)>(29, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 30, 31 },
        }}),
        // Signal 'lDelete'
        QtMocHelpers::SignalData<void()>(32, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'lDeleteHistory'
        QtMocHelpers::SignalData<void()>(33, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'lMarkAsRead'
        QtMocHelpers::SignalData<void()>(34, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'lUpdateLastMessage'
        QtMocHelpers::SignalData<void()>(35, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'lUpdateUnreadCount'
        QtMocHelpers::SignalData<void()>(36, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'lUpdateLastUpdatedTime'
        QtMocHelpers::SignalData<void()>(37, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'lSendTextMessage'
        QtMocHelpers::SignalData<void(QString)>(38, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 31 },
        }}),
        // Signal 'lSendMessage'
        QtMocHelpers::SignalData<void(QString, QVariantList)>(39, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 31 }, { 0x80000000 | 40, 41 },
        }}),
        // Signal 'lSendVoiceMessage'
        QtMocHelpers::SignalData<void()>(42, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'lCompose'
        QtMocHelpers::SignalData<void()>(43, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'lLeave'
        QtMocHelpers::SignalData<void()>(44, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'lSetMuted'
        QtMocHelpers::SignalData<void(bool)>(45, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 46 },
        }}),
        // Signal 'lEnableEphemeral'
        QtMocHelpers::SignalData<void(bool)>(47, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 48 },
        }}),
        // Signal 'lSetEphemeralLifetime'
        QtMocHelpers::SignalData<void(int)>(49, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Int, 4 },
        }}),
        // Signal 'lSetSubject'
        QtMocHelpers::SignalData<void(QString)>(50, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 51 },
        }}),
        // Signal 'lRemoveParticipantAtIndex'
        QtMocHelpers::SignalData<void(int)>(52, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Int, 53 },
        }}),
        // Signal 'lSetParticipantsAddresses'
        QtMocHelpers::SignalData<void(QStringList)>(54, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QStringList, 55 },
        }}),
        // Signal 'lToggleParticipantAdminStatusAtIndex'
        QtMocHelpers::SignalData<void(int)>(56, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Int, 53 },
        }}),
    };
    QtMocHelpers::UintData qt_properties {
        // property 'title'
        QtMocHelpers::PropertyData<QString>(7, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 3),
        // property 'identifier'
        QtMocHelpers::PropertyData<QString>(57, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Constant),
        // property 'peerAddress'
        QtMocHelpers::PropertyData<QString>(58, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Constant),
        // property 'chatRoomAddress'
        QtMocHelpers::PropertyData<QString>(59, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Constant),
        // property 'avatarUri'
        QtMocHelpers::PropertyData<QString>(60, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 7),
        // property 'lastUpdatedTime'
        QtMocHelpers::PropertyData<QDateTime>(61, QMetaType::QDateTime, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 1),
        // property 'lastMessageText'
        QtMocHelpers::PropertyData<QString>(62, QMetaType::QString, QMC::DefaultPropertyFlags, 2),
        // property 'lastMessage'
        QtMocHelpers::PropertyData<ChatMessageGui*>(63, 0x80000000 | 30, QMC::DefaultPropertyFlags | QMC::EnumOrFlag, 2),
        // property 'lastMessageState'
        QtMocHelpers::PropertyData<LinphoneEnums::ChatMessageState>(64, 0x80000000 | 65, QMC::DefaultPropertyFlags | QMC::EnumOrFlag, 2),
        // property 'state'
        QtMocHelpers::PropertyData<LinphoneEnums::ChatRoomState>(66, 0x80000000 | 67, QMC::DefaultPropertyFlags | QMC::EnumOrFlag, 10),
        // property 'unreadMessagesCount'
        QtMocHelpers::PropertyData<int>(68, QMetaType::Int, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 4),
        // property 'composingName'
        QtMocHelpers::PropertyData<QString>(69, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 9),
        // property 'composingAddress'
        QtMocHelpers::PropertyData<QString>(70, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 9),
        // property 'isGroupChat'
        QtMocHelpers::PropertyData<bool>(71, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Constant),
        // property 'isEncrypted'
        QtMocHelpers::PropertyData<bool>(72, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Constant),
        // property 'isReadOnly'
        QtMocHelpers::PropertyData<bool>(73, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 11),
        // property 'isSecured'
        QtMocHelpers::PropertyData<bool>(74, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 19),
        // property 'isBasic'
        QtMocHelpers::PropertyData<bool>(75, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Constant),
        // property 'sendingText'
        QtMocHelpers::PropertyData<QString>(76, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 12),
        // property 'ephemeralEnabled'
        QtMocHelpers::PropertyData<bool>(77, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Writable, 14),
        // property 'ephemeralLifetime'
        QtMocHelpers::PropertyData<int>(78, QMetaType::Int, QMC::DefaultPropertyFlags | QMC::Writable, 15),
        // property 'muted'
        QtMocHelpers::PropertyData<bool>(46, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Writable, 13),
        // property 'meAdmin'
        QtMocHelpers::PropertyData<bool>(79, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 16),
        // property 'participants'
        QtMocHelpers::PropertyData<QVariantList>(80, 0x80000000 | 40, QMC::DefaultPropertyFlags | QMC::EnumOrFlag, 17),
        // property 'participantsAddresses'
        QtMocHelpers::PropertyData<QStringList>(81, QMetaType::QStringList, QMC::DefaultPropertyFlags | QMC::Writable, 17),
        // property 'fileList'
        QtMocHelpers::PropertyData<QList<QSharedPointer<ChatMessageContentCore>>>(82, 0x80000000 | 83, QMC::DefaultPropertyFlags | QMC::EnumOrFlag, 18),
    };
    QtMocHelpers::UintData qt_enums {
    };
    return QtMocHelpers::metaObjectData<ChatCore, qt_meta_tag_ZN8ChatCoreE_t>(QMC::MetaObjectFlag{}, qt_stringData,
            qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT const QMetaObject ChatCore::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN8ChatCoreE_t>.stringdata,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN8ChatCoreE_t>.data,
    qt_static_metacall,
    nullptr,
    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN8ChatCoreE_t>.metaTypes,
    nullptr
} };

void ChatCore::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<ChatCore *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: _t->messageOpen(); break;
        case 1: _t->lastUpdatedTimeChanged((*reinterpret_cast<std::add_pointer_t<QDateTime>>(_a[1]))); break;
        case 2: _t->lastMessageChanged(); break;
        case 3: _t->titleChanged((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 4: _t->unreadMessagesCountChanged((*reinterpret_cast<std::add_pointer_t<int>>(_a[1]))); break;
        case 5: _t->eventListCleared(); break;
        case 6: _t->eventsInserted((*reinterpret_cast<std::add_pointer_t<QList<QSharedPointer<EventLogCore>>>>(_a[1]))); break;
        case 7: _t->avatarUriChanged(); break;
        case 8: _t->deleted(); break;
        case 9: _t->composingUserChanged(); break;
        case 10: _t->chatRoomStateChanged(); break;
        case 11: _t->readOnlyChanged(); break;
        case 12: _t->sendingTextChanged((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 13: _t->mutedChanged(); break;
        case 14: _t->ephemeralEnabledChanged(); break;
        case 15: _t->ephemeralLifetimeChanged(); break;
        case 16: _t->meAdminChanged(); break;
        case 17: _t->participantsChanged(); break;
        case 18: _t->fileListChanged(); break;
        case 19: _t->isSecuredChanged(); break;
        case 20: _t->conferenceJoined(); break;
        case 21: _t->lDeleteMessage((*reinterpret_cast<std::add_pointer_t<ChatMessageGui*>>(_a[1]))); break;
        case 22: _t->lDelete(); break;
        case 23: _t->lDeleteHistory(); break;
        case 24: _t->lMarkAsRead(); break;
        case 25: _t->lUpdateLastMessage(); break;
        case 26: _t->lUpdateUnreadCount(); break;
        case 27: _t->lUpdateLastUpdatedTime(); break;
        case 28: _t->lSendTextMessage((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 29: _t->lSendMessage((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<QVariantList>>(_a[2]))); break;
        case 30: _t->lSendVoiceMessage(); break;
        case 31: _t->lCompose(); break;
        case 32: _t->lLeave(); break;
        case 33: _t->lSetMuted((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 34: _t->lEnableEphemeral((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 35: _t->lSetEphemeralLifetime((*reinterpret_cast<std::add_pointer_t<int>>(_a[1]))); break;
        case 36: _t->lSetSubject((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 37: _t->lRemoveParticipantAtIndex((*reinterpret_cast<std::add_pointer_t<int>>(_a[1]))); break;
        case 38: _t->lSetParticipantsAddresses((*reinterpret_cast<std::add_pointer_t<QStringList>>(_a[1]))); break;
        case 39: _t->lToggleParticipantAdminStatusAtIndex((*reinterpret_cast<std::add_pointer_t<int>>(_a[1]))); break;
        default: ;
        }
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        switch (_id) {
        default: *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType(); break;
        case 6:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType(); break;
            case 0:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType::fromType< QList<QSharedPointer<EventLogCore>> >(); break;
            }
            break;
        case 21:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType(); break;
            case 0:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType::fromType< ChatMessageGui* >(); break;
            }
            break;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (ChatCore::*)()>(_a, &ChatCore::messageOpen, 0))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatCore::*)(QDateTime )>(_a, &ChatCore::lastUpdatedTimeChanged, 1))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatCore::*)()>(_a, &ChatCore::lastMessageChanged, 2))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatCore::*)(QString )>(_a, &ChatCore::titleChanged, 3))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatCore::*)(int )>(_a, &ChatCore::unreadMessagesCountChanged, 4))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatCore::*)()>(_a, &ChatCore::eventListCleared, 5))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatCore::*)(QList<QSharedPointer<EventLogCore>> )>(_a, &ChatCore::eventsInserted, 6))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatCore::*)()>(_a, &ChatCore::avatarUriChanged, 7))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatCore::*)()>(_a, &ChatCore::deleted, 8))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatCore::*)()>(_a, &ChatCore::composingUserChanged, 9))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatCore::*)()>(_a, &ChatCore::chatRoomStateChanged, 10))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatCore::*)()>(_a, &ChatCore::readOnlyChanged, 11))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatCore::*)(QString )>(_a, &ChatCore::sendingTextChanged, 12))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatCore::*)()>(_a, &ChatCore::mutedChanged, 13))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatCore::*)()>(_a, &ChatCore::ephemeralEnabledChanged, 14))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatCore::*)()>(_a, &ChatCore::ephemeralLifetimeChanged, 15))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatCore::*)()>(_a, &ChatCore::meAdminChanged, 16))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatCore::*)()>(_a, &ChatCore::participantsChanged, 17))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatCore::*)()>(_a, &ChatCore::fileListChanged, 18))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatCore::*)()>(_a, &ChatCore::isSecuredChanged, 19))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatCore::*)()>(_a, &ChatCore::conferenceJoined, 20))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatCore::*)(ChatMessageGui * )>(_a, &ChatCore::lDeleteMessage, 21))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatCore::*)()>(_a, &ChatCore::lDelete, 22))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatCore::*)()>(_a, &ChatCore::lDeleteHistory, 23))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatCore::*)()>(_a, &ChatCore::lMarkAsRead, 24))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatCore::*)()>(_a, &ChatCore::lUpdateLastMessage, 25))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatCore::*)()>(_a, &ChatCore::lUpdateUnreadCount, 26))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatCore::*)()>(_a, &ChatCore::lUpdateLastUpdatedTime, 27))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatCore::*)(QString )>(_a, &ChatCore::lSendTextMessage, 28))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatCore::*)(QString , QVariantList )>(_a, &ChatCore::lSendMessage, 29))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatCore::*)()>(_a, &ChatCore::lSendVoiceMessage, 30))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatCore::*)()>(_a, &ChatCore::lCompose, 31))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatCore::*)()>(_a, &ChatCore::lLeave, 32))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatCore::*)(bool )>(_a, &ChatCore::lSetMuted, 33))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatCore::*)(bool )>(_a, &ChatCore::lEnableEphemeral, 34))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatCore::*)(int )>(_a, &ChatCore::lSetEphemeralLifetime, 35))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatCore::*)(QString )>(_a, &ChatCore::lSetSubject, 36))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatCore::*)(int )>(_a, &ChatCore::lRemoveParticipantAtIndex, 37))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatCore::*)(QStringList )>(_a, &ChatCore::lSetParticipantsAddresses, 38))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatCore::*)(int )>(_a, &ChatCore::lToggleParticipantAdminStatusAtIndex, 39))
            return;
    }
    if (_c == QMetaObject::RegisterPropertyMetaType) {
        switch (_id) {
        default: *reinterpret_cast<int*>(_a[0]) = -1; break;
        case 7:
            *reinterpret_cast<int*>(_a[0]) = qRegisterMetaType< ChatMessageGui* >(); break;
        }
    }
    if (_c == QMetaObject::ReadProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast<QString*>(_v) = _t->getTitle(); break;
        case 1: *reinterpret_cast<QString*>(_v) = _t->getIdentifier(); break;
        case 2: *reinterpret_cast<QString*>(_v) = _t->getParticipantAddress(); break;
        case 3: *reinterpret_cast<QString*>(_v) = _t->getChatRoomAddress(); break;
        case 4: *reinterpret_cast<QString*>(_v) = _t->getAvatarUri(); break;
        case 5: *reinterpret_cast<QDateTime*>(_v) = _t->getLastUpdatedTime(); break;
        case 6: *reinterpret_cast<QString*>(_v) = _t->getLastMessageText(); break;
        case 7: *reinterpret_cast<ChatMessageGui**>(_v) = _t->getLastMessage(); break;
        case 8: *reinterpret_cast<LinphoneEnums::ChatMessageState*>(_v) = _t->getLastMessageState(); break;
        case 9: *reinterpret_cast<LinphoneEnums::ChatRoomState*>(_v) = _t->getChatRoomState(); break;
        case 10: *reinterpret_cast<int*>(_v) = _t->getUnreadMessagesCount(); break;
        case 11: *reinterpret_cast<QString*>(_v) = _t->getComposingName(); break;
        case 12: *reinterpret_cast<QString*>(_v) = _t->getComposingAddress(); break;
        case 13: *reinterpret_cast<bool*>(_v) = _t->isGroupChat(); break;
        case 14: *reinterpret_cast<bool*>(_v) = _t->isEncrypted(); break;
        case 15: *reinterpret_cast<bool*>(_v) = _t->getIsReadOnly(); break;
        case 16: *reinterpret_cast<bool*>(_v) = _t->isSecured(); break;
        case 17: *reinterpret_cast<bool*>(_v) = _t->mIsBasic; break;
        case 18: *reinterpret_cast<QString*>(_v) = _t->getSendingText(); break;
        case 19: *reinterpret_cast<bool*>(_v) = _t->isEphemeralEnabled(); break;
        case 20: *reinterpret_cast<int*>(_v) = _t->getEphemeralLifetime(); break;
        case 21: *reinterpret_cast<bool*>(_v) = _t->isMuted(); break;
        case 22: *reinterpret_cast<bool*>(_v) = _t->getMeAdmin(); break;
        case 23: *reinterpret_cast<QVariantList*>(_v) = _t->getParticipantsGui(); break;
        case 24: *reinterpret_cast<QStringList*>(_v) = _t->getParticipantsAddresses(); break;
        case 25: *reinterpret_cast<QList<QSharedPointer<ChatMessageContentCore>>*>(_v) = _t->getFileList(); break;
        default: break;
        }
    }
    if (_c == QMetaObject::WriteProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0: _t->setTitle(*reinterpret_cast<QString*>(_v)); break;
        case 4: _t->setAvatarUri(*reinterpret_cast<QString*>(_v)); break;
        case 5: _t->setLastUpdatedTime(*reinterpret_cast<QDateTime*>(_v)); break;
        case 10: _t->setUnreadMessagesCount(*reinterpret_cast<int*>(_v)); break;
        case 11: _t->setComposingName(*reinterpret_cast<QString*>(_v)); break;
        case 12: _t->setComposingAddress(*reinterpret_cast<QString*>(_v)); break;
        case 15: _t->setIsReadOnly(*reinterpret_cast<bool*>(_v)); break;
        case 16: _t->setIsSecured(*reinterpret_cast<bool*>(_v)); break;
        case 18: _t->setSendingText(*reinterpret_cast<QString*>(_v)); break;
        case 19: _t->lEnableEphemeral(*reinterpret_cast<bool*>(_v)); break;
        case 20: _t->lSetEphemeralLifetime(*reinterpret_cast<int*>(_v)); break;
        case 21: _t->lSetMuted(*reinterpret_cast<bool*>(_v)); break;
        case 22: _t->setMeAdmin(*reinterpret_cast<bool*>(_v)); break;
        case 24: _t->lSetParticipantsAddresses(*reinterpret_cast<QStringList*>(_v)); break;
        default: break;
        }
    }
}

const QMetaObject *ChatCore::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *ChatCore::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN8ChatCoreE_t>.strings))
        return static_cast<void*>(this);
    if (!strcmp(_clname, "AbstractObject"))
        return static_cast< AbstractObject*>(this);
    return QObject::qt_metacast(_clname);
}

int ChatCore::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 40)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 40;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 40)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 40;
    }
    if (_c == QMetaObject::ReadProperty || _c == QMetaObject::WriteProperty
            || _c == QMetaObject::ResetProperty || _c == QMetaObject::BindableProperty
            || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
        _id -= 26;
    }
    return _id;
}

// SIGNAL 0
void ChatCore::messageOpen()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void ChatCore::lastUpdatedTimeChanged(QDateTime _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 1, nullptr, _t1);
}

// SIGNAL 2
void ChatCore::lastMessageChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 2, nullptr);
}

// SIGNAL 3
void ChatCore::titleChanged(QString _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 3, nullptr, _t1);
}

// SIGNAL 4
void ChatCore::unreadMessagesCountChanged(int _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 4, nullptr, _t1);
}

// SIGNAL 5
void ChatCore::eventListCleared()
{
    QMetaObject::activate(this, &staticMetaObject, 5, nullptr);
}

// SIGNAL 6
void ChatCore::eventsInserted(QList<QSharedPointer<EventLogCore>> _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 6, nullptr, _t1);
}

// SIGNAL 7
void ChatCore::avatarUriChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 7, nullptr);
}

// SIGNAL 8
void ChatCore::deleted()
{
    QMetaObject::activate(this, &staticMetaObject, 8, nullptr);
}

// SIGNAL 9
void ChatCore::composingUserChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 9, nullptr);
}

// SIGNAL 10
void ChatCore::chatRoomStateChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 10, nullptr);
}

// SIGNAL 11
void ChatCore::readOnlyChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 11, nullptr);
}

// SIGNAL 12
void ChatCore::sendingTextChanged(QString _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 12, nullptr, _t1);
}

// SIGNAL 13
void ChatCore::mutedChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 13, nullptr);
}

// SIGNAL 14
void ChatCore::ephemeralEnabledChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 14, nullptr);
}

// SIGNAL 15
void ChatCore::ephemeralLifetimeChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 15, nullptr);
}

// SIGNAL 16
void ChatCore::meAdminChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 16, nullptr);
}

// SIGNAL 17
void ChatCore::participantsChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 17, nullptr);
}

// SIGNAL 18
void ChatCore::fileListChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 18, nullptr);
}

// SIGNAL 19
void ChatCore::isSecuredChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 19, nullptr);
}

// SIGNAL 20
void ChatCore::conferenceJoined()
{
    QMetaObject::activate(this, &staticMetaObject, 20, nullptr);
}

// SIGNAL 21
void ChatCore::lDeleteMessage(ChatMessageGui * _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 21, nullptr, _t1);
}

// SIGNAL 22
void ChatCore::lDelete()
{
    QMetaObject::activate(this, &staticMetaObject, 22, nullptr);
}

// SIGNAL 23
void ChatCore::lDeleteHistory()
{
    QMetaObject::activate(this, &staticMetaObject, 23, nullptr);
}

// SIGNAL 24
void ChatCore::lMarkAsRead()
{
    QMetaObject::activate(this, &staticMetaObject, 24, nullptr);
}

// SIGNAL 25
void ChatCore::lUpdateLastMessage()
{
    QMetaObject::activate(this, &staticMetaObject, 25, nullptr);
}

// SIGNAL 26
void ChatCore::lUpdateUnreadCount()
{
    QMetaObject::activate(this, &staticMetaObject, 26, nullptr);
}

// SIGNAL 27
void ChatCore::lUpdateLastUpdatedTime()
{
    QMetaObject::activate(this, &staticMetaObject, 27, nullptr);
}

// SIGNAL 28
void ChatCore::lSendTextMessage(QString _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 28, nullptr, _t1);
}

// SIGNAL 29
void ChatCore::lSendMessage(QString _t1, QVariantList _t2)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 29, nullptr, _t1, _t2);
}

// SIGNAL 30
void ChatCore::lSendVoiceMessage()
{
    QMetaObject::activate(this, &staticMetaObject, 30, nullptr);
}

// SIGNAL 31
void ChatCore::lCompose()
{
    QMetaObject::activate(this, &staticMetaObject, 31, nullptr);
}

// SIGNAL 32
void ChatCore::lLeave()
{
    QMetaObject::activate(this, &staticMetaObject, 32, nullptr);
}

// SIGNAL 33
void ChatCore::lSetMuted(bool _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 33, nullptr, _t1);
}

// SIGNAL 34
void ChatCore::lEnableEphemeral(bool _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 34, nullptr, _t1);
}

// SIGNAL 35
void ChatCore::lSetEphemeralLifetime(int _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 35, nullptr, _t1);
}

// SIGNAL 36
void ChatCore::lSetSubject(QString _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 36, nullptr, _t1);
}

// SIGNAL 37
void ChatCore::lRemoveParticipantAtIndex(int _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 37, nullptr, _t1);
}

// SIGNAL 38
void ChatCore::lSetParticipantsAddresses(QStringList _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 38, nullptr, _t1);
}

// SIGNAL 39
void ChatCore::lToggleParticipantAdminStatusAtIndex(int _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 39, nullptr, _t1);
}
QT_WARNING_POP
