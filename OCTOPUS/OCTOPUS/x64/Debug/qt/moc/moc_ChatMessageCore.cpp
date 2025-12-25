/****************************************************************************
** Meta object code from reading C++ file 'ChatMessageCore.hpp'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.10.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../../../../Linphone/core/chat/message/ChatMessageCore.hpp"
#include <QtCore/qmetatype.h>
#include <QtCore/QList>

#include <QtCore/qtmochelpers.h>

#include <memory>


#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'ChatMessageCore.hpp' doesn't include <QObject>."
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
struct qt_meta_tag_ZN10ImdnStatusE_t {};
} // unnamed namespace

template <> constexpr inline auto ImdnStatus::qt_create_metaobjectdata<qt_meta_tag_ZN10ImdnStatusE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "ImdnStatus",
        "address",
        "state",
        "LinphoneEnums::ChatMessageState",
        "lastUpdatedTime"
    };

    QtMocHelpers::UintData qt_methods {
    };
    QtMocHelpers::UintData qt_properties {
        // property 'address'
        QtMocHelpers::PropertyData<QString>(1, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Writable),
        // property 'state'
        QtMocHelpers::PropertyData<LinphoneEnums::ChatMessageState>(2, 0x80000000 | 3, QMC::DefaultPropertyFlags | QMC::Writable | QMC::EnumOrFlag),
        // property 'lastUpdatedTime'
        QtMocHelpers::PropertyData<QDateTime>(4, QMetaType::QDateTime, QMC::DefaultPropertyFlags | QMC::Writable),
    };
    QtMocHelpers::UintData qt_enums {
    };
    return QtMocHelpers::metaObjectData<ImdnStatus, qt_meta_tag_ZN10ImdnStatusE_t>(QMC::PropertyAccessInStaticMetaCall, qt_stringData,
            qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT const QMetaObject ImdnStatus::staticMetaObject = { {
    nullptr,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN10ImdnStatusE_t>.stringdata,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN10ImdnStatusE_t>.data,
    qt_static_metacall,
    nullptr,
    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN10ImdnStatusE_t>.metaTypes,
    nullptr
} };

void ImdnStatus::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = reinterpret_cast<ImdnStatus *>(_o);
    if (_c == QMetaObject::ReadProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast<QString*>(_v) = _t->mAddress; break;
        case 1: *reinterpret_cast<LinphoneEnums::ChatMessageState*>(_v) = _t->mState; break;
        case 2: *reinterpret_cast<QDateTime*>(_v) = _t->mLastUpdatedTime; break;
        default: break;
        }
    }
    if (_c == QMetaObject::WriteProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0: QtMocHelpers::setProperty(_t->mAddress, *reinterpret_cast<QString*>(_v)); break;
        case 1: QtMocHelpers::setProperty(_t->mState, *reinterpret_cast<LinphoneEnums::ChatMessageState*>(_v)); break;
        case 2: QtMocHelpers::setProperty(_t->mLastUpdatedTime, *reinterpret_cast<QDateTime*>(_v)); break;
        default: break;
        }
    }
}
namespace {
struct qt_meta_tag_ZN8ReactionE_t {};
} // unnamed namespace

template <> constexpr inline auto Reaction::qt_create_metaobjectdata<qt_meta_tag_ZN8ReactionE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "Reaction",
        "body",
        "address"
    };

    QtMocHelpers::UintData qt_methods {
    };
    QtMocHelpers::UintData qt_properties {
        // property 'body'
        QtMocHelpers::PropertyData<QString>(1, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Writable),
        // property 'address'
        QtMocHelpers::PropertyData<QString>(2, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Writable),
    };
    QtMocHelpers::UintData qt_enums {
    };
    return QtMocHelpers::metaObjectData<Reaction, qt_meta_tag_ZN8ReactionE_t>(QMC::PropertyAccessInStaticMetaCall, qt_stringData,
            qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT const QMetaObject Reaction::staticMetaObject = { {
    nullptr,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN8ReactionE_t>.stringdata,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN8ReactionE_t>.data,
    qt_static_metacall,
    nullptr,
    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN8ReactionE_t>.metaTypes,
    nullptr
} };

void Reaction::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = reinterpret_cast<Reaction *>(_o);
    if (_c == QMetaObject::ReadProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast<QString*>(_v) = _t->mBody; break;
        case 1: *reinterpret_cast<QString*>(_v) = _t->mAddress; break;
        default: break;
        }
    }
    if (_c == QMetaObject::WriteProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0: QtMocHelpers::setProperty(_t->mBody, *reinterpret_cast<QString*>(_v)); break;
        case 1: QtMocHelpers::setProperty(_t->mAddress, *reinterpret_cast<QString*>(_v)); break;
        default: break;
        }
    }
}
namespace {
struct qt_meta_tag_ZN15ChatMessageCoreE_t {};
} // unnamed namespace

template <> constexpr inline auto ChatMessageCore::qt_create_metaobjectdata<qt_meta_tag_ZN15ChatMessageCoreE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "ChatMessageCore",
        "textChanged",
        "",
        "text",
        "utf8TextChanged",
        "isReadChanged",
        "read",
        "isRemoteMessageChanged",
        "isRemote",
        "messageStateChanged",
        "imdnStatusListChanged",
        "messageReactionChanged",
        "singletonReactionMapChanged",
        "ephemeralDurationChanged",
        "duration",
        "isRetractedChanged",
        "edited",
        "lDelete",
        "deleted",
        "lRetract",
        "lMarkAsRead",
        "readChanged",
        "lSendReaction",
        "reaction",
        "lRemoveReaction",
        "lSend",
        "getVoiceRecordingContent",
        "ChatMessageContentGui*",
        "timestamp",
        "utf8Text",
        "hasTextContent",
        "peerAddress",
        "fromAddress",
        "toAddress",
        "peerName",
        "fromName",
        "totalReactionsLabel",
        "messageState",
        "LinphoneEnums::ChatMessageState",
        "isRemoteMessage",
        "isFromChatGroup",
        "isEphemeral",
        "ephemeralDuration",
        "isRead",
        "ownReaction",
        "imdnStatusListAsString",
        "imdnStatusList",
        "QList<ImdnStatus>",
        "imdnStatusAsSingletons",
        "QVariantList",
        "reactions",
        "QList<Reaction>",
        "reactionsSingleton",
        "QList<QVariant>",
        "reactionsSingletonAsStrings",
        "isForward",
        "isReply",
        "replyText",
        "repliedToName",
        "hasFileContent",
        "isVoiceRecording",
        "isCalendarInvite",
        "isOutgoing",
        "isRetractable",
        "isRetracted",
        "isEditable",
        "isEdited"
    };

    QtMocHelpers::UintData qt_methods {
        // Signal 'textChanged'
        QtMocHelpers::SignalData<void(QString)>(1, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 3 },
        }}),
        // Signal 'utf8TextChanged'
        QtMocHelpers::SignalData<void(QString)>(4, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 3 },
        }}),
        // Signal 'isReadChanged'
        QtMocHelpers::SignalData<void(bool)>(5, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 6 },
        }}),
        // Signal 'isRemoteMessageChanged'
        QtMocHelpers::SignalData<void(bool)>(7, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 8 },
        }}),
        // Signal 'messageStateChanged'
        QtMocHelpers::SignalData<void()>(9, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'imdnStatusListChanged'
        QtMocHelpers::SignalData<void()>(10, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'messageReactionChanged'
        QtMocHelpers::SignalData<void()>(11, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'singletonReactionMapChanged'
        QtMocHelpers::SignalData<void()>(12, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'ephemeralDurationChanged'
        QtMocHelpers::SignalData<void(int)>(13, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Int, 14 },
        }}),
        // Signal 'isRetractedChanged'
        QtMocHelpers::SignalData<void()>(15, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'edited'
        QtMocHelpers::SignalData<void()>(16, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'lDelete'
        QtMocHelpers::SignalData<void()>(17, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'deleted'
        QtMocHelpers::SignalData<void()>(18, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'lRetract'
        QtMocHelpers::SignalData<void()>(19, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'lMarkAsRead'
        QtMocHelpers::SignalData<void()>(20, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'readChanged'
        QtMocHelpers::SignalData<void()>(21, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'lSendReaction'
        QtMocHelpers::SignalData<void(const QString &)>(22, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 23 },
        }}),
        // Signal 'lRemoveReaction'
        QtMocHelpers::SignalData<void()>(24, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'lSend'
        QtMocHelpers::SignalData<void()>(25, 2, QMC::AccessPublic, QMetaType::Void),
        // Method 'getVoiceRecordingContent'
        QtMocHelpers::MethodData<ChatMessageContentGui *() const>(26, 2, QMC::AccessPublic, 0x80000000 | 27),
    };
    QtMocHelpers::UintData qt_properties {
        // property 'timestamp'
        QtMocHelpers::PropertyData<QDateTime>(28, QMetaType::QDateTime, QMC::DefaultPropertyFlags | QMC::Constant),
        // property 'text'
        QtMocHelpers::PropertyData<QString>(3, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 0),
        // property 'utf8Text'
        QtMocHelpers::PropertyData<QString>(29, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Constant),
        // property 'hasTextContent'
        QtMocHelpers::PropertyData<bool>(30, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Constant),
        // property 'peerAddress'
        QtMocHelpers::PropertyData<QString>(31, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Constant),
        // property 'fromAddress'
        QtMocHelpers::PropertyData<QString>(32, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Constant),
        // property 'toAddress'
        QtMocHelpers::PropertyData<QString>(33, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Constant),
        // property 'peerName'
        QtMocHelpers::PropertyData<QString>(34, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Constant),
        // property 'fromName'
        QtMocHelpers::PropertyData<QString>(35, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Constant),
        // property 'totalReactionsLabel'
        QtMocHelpers::PropertyData<QString>(36, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Constant),
        // property 'messageState'
        QtMocHelpers::PropertyData<LinphoneEnums::ChatMessageState>(37, 0x80000000 | 38, QMC::DefaultPropertyFlags | QMC::Writable | QMC::EnumOrFlag | QMC::StdCppSet, 4),
        // property 'isRemoteMessage'
        QtMocHelpers::PropertyData<bool>(39, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Constant),
        // property 'isFromChatGroup'
        QtMocHelpers::PropertyData<bool>(40, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Constant),
        // property 'isEphemeral'
        QtMocHelpers::PropertyData<bool>(41, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Constant),
        // property 'ephemeralDuration'
        QtMocHelpers::PropertyData<int>(42, QMetaType::Int, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 8),
        // property 'isRead'
        QtMocHelpers::PropertyData<bool>(43, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 2),
        // property 'ownReaction'
        QtMocHelpers::PropertyData<QString>(44, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 6),
        // property 'imdnStatusListAsString'
        QtMocHelpers::PropertyData<QStringList>(45, QMetaType::QStringList, QMC::DefaultPropertyFlags, 5),
        // property 'imdnStatusList'
        QtMocHelpers::PropertyData<QList<ImdnStatus>>(46, 0x80000000 | 47, QMC::DefaultPropertyFlags | QMC::EnumOrFlag, 5),
        // property 'imdnStatusAsSingletons'
        QtMocHelpers::PropertyData<QVariantList>(48, 0x80000000 | 49, QMC::DefaultPropertyFlags | QMC::EnumOrFlag, 5),
        // property 'reactions'
        QtMocHelpers::PropertyData<QList<Reaction>>(50, 0x80000000 | 51, QMC::DefaultPropertyFlags | QMC::Writable | QMC::EnumOrFlag | QMC::StdCppSet, 6),
        // property 'reactionsSingleton'
        QtMocHelpers::PropertyData<QList<QVariant>>(52, 0x80000000 | 53, QMC::DefaultPropertyFlags | QMC::EnumOrFlag, 7),
        // property 'reactionsSingletonAsStrings'
        QtMocHelpers::PropertyData<QStringList>(54, QMetaType::QStringList, QMC::DefaultPropertyFlags, 7),
        // property 'isForward'
        QtMocHelpers::PropertyData<bool>(55, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Constant),
        // property 'isReply'
        QtMocHelpers::PropertyData<bool>(56, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Constant),
        // property 'replyText'
        QtMocHelpers::PropertyData<QString>(57, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Constant),
        // property 'repliedToName'
        QtMocHelpers::PropertyData<QString>(58, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Constant),
        // property 'hasFileContent'
        QtMocHelpers::PropertyData<bool>(59, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Constant),
        // property 'isVoiceRecording'
        QtMocHelpers::PropertyData<bool>(60, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Constant),
        // property 'isCalendarInvite'
        QtMocHelpers::PropertyData<bool>(61, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Constant),
        // property 'isOutgoing'
        QtMocHelpers::PropertyData<bool>(62, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Constant),
        // property 'isRetractable'
        QtMocHelpers::PropertyData<bool>(63, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Constant),
        // property 'isRetracted'
        QtMocHelpers::PropertyData<bool>(64, QMetaType::Bool, QMC::DefaultPropertyFlags, 9),
        // property 'isEditable'
        QtMocHelpers::PropertyData<bool>(65, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Constant),
        // property 'isEdited'
        QtMocHelpers::PropertyData<bool>(66, QMetaType::Bool, QMC::DefaultPropertyFlags, 10),
    };
    QtMocHelpers::UintData qt_enums {
    };
    return QtMocHelpers::metaObjectData<ChatMessageCore, qt_meta_tag_ZN15ChatMessageCoreE_t>(QMC::MetaObjectFlag{}, qt_stringData,
            qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT const QMetaObject ChatMessageCore::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN15ChatMessageCoreE_t>.stringdata,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN15ChatMessageCoreE_t>.data,
    qt_static_metacall,
    nullptr,
    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN15ChatMessageCoreE_t>.metaTypes,
    nullptr
} };

void ChatMessageCore::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<ChatMessageCore *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: _t->textChanged((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 1: _t->utf8TextChanged((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 2: _t->isReadChanged((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 3: _t->isRemoteMessageChanged((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 4: _t->messageStateChanged(); break;
        case 5: _t->imdnStatusListChanged(); break;
        case 6: _t->messageReactionChanged(); break;
        case 7: _t->singletonReactionMapChanged(); break;
        case 8: _t->ephemeralDurationChanged((*reinterpret_cast<std::add_pointer_t<int>>(_a[1]))); break;
        case 9: _t->isRetractedChanged(); break;
        case 10: _t->edited(); break;
        case 11: _t->lDelete(); break;
        case 12: _t->deleted(); break;
        case 13: _t->lRetract(); break;
        case 14: _t->lMarkAsRead(); break;
        case 15: _t->readChanged(); break;
        case 16: _t->lSendReaction((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 17: _t->lRemoveReaction(); break;
        case 18: _t->lSend(); break;
        case 19: { ChatMessageContentGui* _r = _t->getVoiceRecordingContent();
            if (_a[0]) *reinterpret_cast<ChatMessageContentGui**>(_a[0]) = std::move(_r); }  break;
        default: ;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (ChatMessageCore::*)(QString )>(_a, &ChatMessageCore::textChanged, 0))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatMessageCore::*)(QString )>(_a, &ChatMessageCore::utf8TextChanged, 1))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatMessageCore::*)(bool )>(_a, &ChatMessageCore::isReadChanged, 2))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatMessageCore::*)(bool )>(_a, &ChatMessageCore::isRemoteMessageChanged, 3))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatMessageCore::*)()>(_a, &ChatMessageCore::messageStateChanged, 4))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatMessageCore::*)()>(_a, &ChatMessageCore::imdnStatusListChanged, 5))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatMessageCore::*)()>(_a, &ChatMessageCore::messageReactionChanged, 6))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatMessageCore::*)()>(_a, &ChatMessageCore::singletonReactionMapChanged, 7))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatMessageCore::*)(int )>(_a, &ChatMessageCore::ephemeralDurationChanged, 8))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatMessageCore::*)()>(_a, &ChatMessageCore::isRetractedChanged, 9))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatMessageCore::*)()>(_a, &ChatMessageCore::edited, 10))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatMessageCore::*)()>(_a, &ChatMessageCore::lDelete, 11))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatMessageCore::*)()>(_a, &ChatMessageCore::deleted, 12))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatMessageCore::*)()>(_a, &ChatMessageCore::lRetract, 13))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatMessageCore::*)()>(_a, &ChatMessageCore::lMarkAsRead, 14))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatMessageCore::*)()>(_a, &ChatMessageCore::readChanged, 15))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatMessageCore::*)(const QString & )>(_a, &ChatMessageCore::lSendReaction, 16))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatMessageCore::*)()>(_a, &ChatMessageCore::lRemoveReaction, 17))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatMessageCore::*)()>(_a, &ChatMessageCore::lSend, 18))
            return;
    }
    if (_c == QMetaObject::ReadProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast<QDateTime*>(_v) = _t->getTimestamp(); break;
        case 1: *reinterpret_cast<QString*>(_v) = _t->getText(); break;
        case 2: *reinterpret_cast<QString*>(_v) = _t->mUtf8Text; break;
        case 3: *reinterpret_cast<bool*>(_v) = _t->mHasTextContent; break;
        case 4: *reinterpret_cast<QString*>(_v) = _t->getPeerAddress(); break;
        case 5: *reinterpret_cast<QString*>(_v) = _t->getFromAddress(); break;
        case 6: *reinterpret_cast<QString*>(_v) = _t->getToAddress(); break;
        case 7: *reinterpret_cast<QString*>(_v) = _t->getPeerName(); break;
        case 8: *reinterpret_cast<QString*>(_v) = _t->getFromName(); break;
        case 9: *reinterpret_cast<QString*>(_v) = _t->getTotalReactionsLabel(); break;
        case 10: *reinterpret_cast<LinphoneEnums::ChatMessageState*>(_v) = _t->getMessageState(); break;
        case 11: *reinterpret_cast<bool*>(_v) = _t->isRemoteMessage(); break;
        case 12: *reinterpret_cast<bool*>(_v) = _t->isFromChatGroup(); break;
        case 13: *reinterpret_cast<bool*>(_v) = _t->isEphemeral(); break;
        case 14: *reinterpret_cast<int*>(_v) = _t->getEphemeralDuration(); break;
        case 15: *reinterpret_cast<bool*>(_v) = _t->isRead(); break;
        case 16: *reinterpret_cast<QString*>(_v) = _t->getOwnReaction(); break;
        case 17: *reinterpret_cast<QStringList*>(_v) = _t->getImdnStatusListLabels(); break;
        case 18: *reinterpret_cast<QList<ImdnStatus>*>(_v) = _t->getImdnStatusList(); break;
        case 19: *reinterpret_cast<QVariantList*>(_v) = _t->getImdnStatusAsSingletons(); break;
        case 20: *reinterpret_cast<QList<Reaction>*>(_v) = _t->getReactions(); break;
        case 21: *reinterpret_cast<QList<QVariant>*>(_v) = _t->getReactionsSingleton(); break;
        case 22: *reinterpret_cast<QStringList*>(_v) = _t->getReactionsSingletonAsStrings(); break;
        case 23: *reinterpret_cast<bool*>(_v) = _t->mIsForward; break;
        case 24: *reinterpret_cast<bool*>(_v) = _t->mIsReply; break;
        case 25: *reinterpret_cast<QString*>(_v) = _t->mReplyText; break;
        case 26: *reinterpret_cast<QString*>(_v) = _t->mRepliedToName; break;
        case 27: *reinterpret_cast<bool*>(_v) = _t->mHasFileContent; break;
        case 28: *reinterpret_cast<bool*>(_v) = _t->mIsVoiceRecording; break;
        case 29: *reinterpret_cast<bool*>(_v) = _t->mIsCalendarInvite; break;
        case 30: *reinterpret_cast<bool*>(_v) = _t->mIsOutgoing; break;
        case 31: *reinterpret_cast<bool*>(_v) = _t->mIsRetractable; break;
        case 32: *reinterpret_cast<bool*>(_v) = _t->isRetracted(); break;
        case 33: *reinterpret_cast<bool*>(_v) = _t->mIsEditable; break;
        case 34: *reinterpret_cast<bool*>(_v) = _t->isEdited(); break;
        default: break;
        }
    }
    if (_c == QMetaObject::WriteProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 1: _t->setText(*reinterpret_cast<QString*>(_v)); break;
        case 10: _t->setMessageState(*reinterpret_cast<LinphoneEnums::ChatMessageState*>(_v)); break;
        case 14: _t->setEphemeralDuration(*reinterpret_cast<int*>(_v)); break;
        case 15: _t->setIsRead(*reinterpret_cast<bool*>(_v)); break;
        case 16: _t->setOwnReaction(*reinterpret_cast<QString*>(_v)); break;
        case 20: _t->setReactions(*reinterpret_cast<QList<Reaction>*>(_v)); break;
        default: break;
        }
    }
}

const QMetaObject *ChatMessageCore::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *ChatMessageCore::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN15ChatMessageCoreE_t>.strings))
        return static_cast<void*>(this);
    if (!strcmp(_clname, "AbstractObject"))
        return static_cast< AbstractObject*>(this);
    return QObject::qt_metacast(_clname);
}

int ChatMessageCore::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 20)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 20;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 20)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 20;
    }
    if (_c == QMetaObject::ReadProperty || _c == QMetaObject::WriteProperty
            || _c == QMetaObject::ResetProperty || _c == QMetaObject::BindableProperty
            || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
        _id -= 35;
    }
    return _id;
}

// SIGNAL 0
void ChatMessageCore::textChanged(QString _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 0, nullptr, _t1);
}

// SIGNAL 1
void ChatMessageCore::utf8TextChanged(QString _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 1, nullptr, _t1);
}

// SIGNAL 2
void ChatMessageCore::isReadChanged(bool _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 2, nullptr, _t1);
}

// SIGNAL 3
void ChatMessageCore::isRemoteMessageChanged(bool _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 3, nullptr, _t1);
}

// SIGNAL 4
void ChatMessageCore::messageStateChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 4, nullptr);
}

// SIGNAL 5
void ChatMessageCore::imdnStatusListChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 5, nullptr);
}

// SIGNAL 6
void ChatMessageCore::messageReactionChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 6, nullptr);
}

// SIGNAL 7
void ChatMessageCore::singletonReactionMapChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 7, nullptr);
}

// SIGNAL 8
void ChatMessageCore::ephemeralDurationChanged(int _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 8, nullptr, _t1);
}

// SIGNAL 9
void ChatMessageCore::isRetractedChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 9, nullptr);
}

// SIGNAL 10
void ChatMessageCore::edited()
{
    QMetaObject::activate(this, &staticMetaObject, 10, nullptr);
}

// SIGNAL 11
void ChatMessageCore::lDelete()
{
    QMetaObject::activate(this, &staticMetaObject, 11, nullptr);
}

// SIGNAL 12
void ChatMessageCore::deleted()
{
    QMetaObject::activate(this, &staticMetaObject, 12, nullptr);
}

// SIGNAL 13
void ChatMessageCore::lRetract()
{
    QMetaObject::activate(this, &staticMetaObject, 13, nullptr);
}

// SIGNAL 14
void ChatMessageCore::lMarkAsRead()
{
    QMetaObject::activate(this, &staticMetaObject, 14, nullptr);
}

// SIGNAL 15
void ChatMessageCore::readChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 15, nullptr);
}

// SIGNAL 16
void ChatMessageCore::lSendReaction(const QString & _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 16, nullptr, _t1);
}

// SIGNAL 17
void ChatMessageCore::lRemoveReaction()
{
    QMetaObject::activate(this, &staticMetaObject, 17, nullptr);
}

// SIGNAL 18
void ChatMessageCore::lSend()
{
    QMetaObject::activate(this, &staticMetaObject, 18, nullptr);
}
QT_WARNING_POP
