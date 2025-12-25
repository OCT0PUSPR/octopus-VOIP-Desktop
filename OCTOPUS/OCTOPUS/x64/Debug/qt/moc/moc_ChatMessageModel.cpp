/****************************************************************************
** Meta object code from reading C++ file 'ChatMessageModel.hpp'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.10.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../../../../Linphone/model/chat/message/ChatMessageModel.hpp"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>


#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'ChatMessageModel.hpp' doesn't include <QObject>."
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
struct qt_meta_tag_ZN16ChatMessageModelE_t {};
} // unnamed namespace

template <> constexpr inline auto ChatMessageModel::qt_create_metaobjectdata<qt_meta_tag_ZN16ChatMessageModelE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "ChatMessageModel",
        "messageDeleted",
        "",
        "deletedByUser",
        "messageRead",
        "msgStateChanged",
        "std::shared_ptr<linphone::ChatMessage>",
        "message",
        "linphone::ChatMessage::State",
        "state",
        "newMessageReaction",
        "std::shared_ptr<const linphone::ChatMessageReaction>",
        "reaction",
        "reactionRemoved",
        "std::shared_ptr<const linphone::Address>",
        "address",
        "fileTransferTerminated",
        "std::shared_ptr<linphone::Content>",
        "content",
        "fileTransferRecv",
        "std::shared_ptr<const linphone::Buffer>",
        "buffer",
        "fileTransferSend",
        "size_t",
        "offset",
        "size",
        "fileTransferSendChunk",
        "std::shared_ptr<linphone::Buffer>",
        "fileTransferProgressIndication",
        "total",
        "participantImdnStateChanged",
        "std::shared_ptr<const linphone::ParticipantImdnState>",
        "ephemeralMessageTimerStarted",
        "ephemeralMessageDeleted",
        "ephemeralMessageTimeUpdated",
        "expireTime",
        "retracted",
        "contentEdited"
    };

    QtMocHelpers::UintData qt_methods {
        // Signal 'messageDeleted'
        QtMocHelpers::SignalData<void(bool)>(1, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 3 },
        }}),
        // Signal 'messageRead'
        QtMocHelpers::SignalData<void()>(4, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'msgStateChanged'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::ChatMessage> &, linphone::ChatMessage::State)>(5, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 6, 7 }, { 0x80000000 | 8, 9 },
        }}),
        // Signal 'newMessageReaction'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::ChatMessage> &, const std::shared_ptr<const linphone::ChatMessageReaction> &)>(10, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 6, 7 }, { 0x80000000 | 11, 12 },
        }}),
        // Signal 'reactionRemoved'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::ChatMessage> &, const std::shared_ptr<const linphone::Address> &)>(13, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 6, 7 }, { 0x80000000 | 14, 15 },
        }}),
        // Signal 'fileTransferTerminated'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::ChatMessage> &, const std::shared_ptr<linphone::Content> &)>(16, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 6, 7 }, { 0x80000000 | 17, 18 },
        }}),
        // Signal 'fileTransferRecv'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::ChatMessage> &, const std::shared_ptr<linphone::Content> &, const std::shared_ptr<const linphone::Buffer> &)>(19, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 6, 7 }, { 0x80000000 | 17, 18 }, { 0x80000000 | 20, 21 },
        }}),
        // Signal 'fileTransferSend'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::ChatMessage> &, const std::shared_ptr<linphone::Content> &, size_t, size_t)>(22, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 6, 7 }, { 0x80000000 | 17, 18 }, { 0x80000000 | 23, 24 }, { 0x80000000 | 23, 25 },
        }}),
        // Signal 'fileTransferSendChunk'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::ChatMessage> &, const std::shared_ptr<linphone::Content> &, size_t, size_t, const std::shared_ptr<linphone::Buffer> &)>(26, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 6, 7 }, { 0x80000000 | 17, 18 }, { 0x80000000 | 23, 24 }, { 0x80000000 | 23, 25 },
            { 0x80000000 | 27, 21 },
        }}),
        // Signal 'fileTransferProgressIndication'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::ChatMessage> &, const std::shared_ptr<linphone::Content> &, size_t, size_t)>(28, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 6, 7 }, { 0x80000000 | 17, 18 }, { 0x80000000 | 23, 24 }, { 0x80000000 | 23, 29 },
        }}),
        // Signal 'participantImdnStateChanged'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::ChatMessage> &, const std::shared_ptr<const linphone::ParticipantImdnState> &)>(30, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 6, 7 }, { 0x80000000 | 31, 9 },
        }}),
        // Signal 'ephemeralMessageTimerStarted'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::ChatMessage> &)>(32, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 6, 7 },
        }}),
        // Signal 'ephemeralMessageDeleted'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::ChatMessage> &)>(33, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 6, 7 },
        }}),
        // Signal 'ephemeralMessageTimeUpdated'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::ChatMessage> &, int)>(34, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 6, 7 }, { QMetaType::Int, 35 },
        }}),
        // Signal 'retracted'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::ChatMessage> &)>(36, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 6, 7 },
        }}),
        // Signal 'contentEdited'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::ChatMessage> &)>(37, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 6, 7 },
        }}),
    };
    QtMocHelpers::UintData qt_properties {
    };
    QtMocHelpers::UintData qt_enums {
    };
    return QtMocHelpers::metaObjectData<ChatMessageModel, qt_meta_tag_ZN16ChatMessageModelE_t>(QMC::MetaObjectFlag{}, qt_stringData,
            qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT const QMetaObject ChatMessageModel::staticMetaObject = { {
    QMetaObject::SuperData::link<::Listener<linphone::ChatMessage,linphone::ChatMessageListener>::staticMetaObject>(),
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN16ChatMessageModelE_t>.stringdata,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN16ChatMessageModelE_t>.data,
    qt_static_metacall,
    nullptr,
    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN16ChatMessageModelE_t>.metaTypes,
    nullptr
} };

void ChatMessageModel::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<ChatMessageModel *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: _t->messageDeleted((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 1: _t->messageRead(); break;
        case 2: _t->msgStateChanged((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::ChatMessage>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<linphone::ChatMessage::State>>(_a[2]))); break;
        case 3: _t->newMessageReaction((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::ChatMessage>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<std::shared_ptr<const linphone::ChatMessageReaction>>>(_a[2]))); break;
        case 4: _t->reactionRemoved((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::ChatMessage>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<std::shared_ptr<const linphone::Address>>>(_a[2]))); break;
        case 5: _t->fileTransferTerminated((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::ChatMessage>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::Content>>>(_a[2]))); break;
        case 6: _t->fileTransferRecv((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::ChatMessage>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::Content>>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<std::shared_ptr<const linphone::Buffer>>>(_a[3]))); break;
        case 7: _t->fileTransferSend((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::ChatMessage>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::Content>>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<size_t>>(_a[3])),(*reinterpret_cast<std::add_pointer_t<size_t>>(_a[4]))); break;
        case 8: _t->fileTransferSendChunk((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::ChatMessage>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::Content>>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<size_t>>(_a[3])),(*reinterpret_cast<std::add_pointer_t<size_t>>(_a[4])),(*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::Buffer>>>(_a[5]))); break;
        case 9: _t->fileTransferProgressIndication((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::ChatMessage>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::Content>>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<size_t>>(_a[3])),(*reinterpret_cast<std::add_pointer_t<size_t>>(_a[4]))); break;
        case 10: _t->participantImdnStateChanged((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::ChatMessage>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<std::shared_ptr<const linphone::ParticipantImdnState>>>(_a[2]))); break;
        case 11: _t->ephemeralMessageTimerStarted((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::ChatMessage>>>(_a[1]))); break;
        case 12: _t->ephemeralMessageDeleted((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::ChatMessage>>>(_a[1]))); break;
        case 13: _t->ephemeralMessageTimeUpdated((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::ChatMessage>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<int>>(_a[2]))); break;
        case 14: _t->retracted((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::ChatMessage>>>(_a[1]))); break;
        case 15: _t->contentEdited((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::ChatMessage>>>(_a[1]))); break;
        default: ;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (ChatMessageModel::*)(bool )>(_a, &ChatMessageModel::messageDeleted, 0))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatMessageModel::*)()>(_a, &ChatMessageModel::messageRead, 1))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatMessageModel::*)(const std::shared_ptr<linphone::ChatMessage> & , linphone::ChatMessage::State )>(_a, &ChatMessageModel::msgStateChanged, 2))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatMessageModel::*)(const std::shared_ptr<linphone::ChatMessage> & , const std::shared_ptr<const linphone::ChatMessageReaction> & )>(_a, &ChatMessageModel::newMessageReaction, 3))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatMessageModel::*)(const std::shared_ptr<linphone::ChatMessage> & , const std::shared_ptr<const linphone::Address> & )>(_a, &ChatMessageModel::reactionRemoved, 4))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatMessageModel::*)(const std::shared_ptr<linphone::ChatMessage> & , const std::shared_ptr<linphone::Content> & )>(_a, &ChatMessageModel::fileTransferTerminated, 5))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatMessageModel::*)(const std::shared_ptr<linphone::ChatMessage> & , const std::shared_ptr<linphone::Content> & , const std::shared_ptr<const linphone::Buffer> & )>(_a, &ChatMessageModel::fileTransferRecv, 6))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatMessageModel::*)(const std::shared_ptr<linphone::ChatMessage> & , const std::shared_ptr<linphone::Content> & , size_t , size_t )>(_a, &ChatMessageModel::fileTransferSend, 7))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatMessageModel::*)(const std::shared_ptr<linphone::ChatMessage> & , const std::shared_ptr<linphone::Content> & , size_t , size_t , const std::shared_ptr<linphone::Buffer> & )>(_a, &ChatMessageModel::fileTransferSendChunk, 8))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatMessageModel::*)(const std::shared_ptr<linphone::ChatMessage> & , const std::shared_ptr<linphone::Content> & , size_t , size_t )>(_a, &ChatMessageModel::fileTransferProgressIndication, 9))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatMessageModel::*)(const std::shared_ptr<linphone::ChatMessage> & , const std::shared_ptr<const linphone::ParticipantImdnState> & )>(_a, &ChatMessageModel::participantImdnStateChanged, 10))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatMessageModel::*)(const std::shared_ptr<linphone::ChatMessage> & )>(_a, &ChatMessageModel::ephemeralMessageTimerStarted, 11))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatMessageModel::*)(const std::shared_ptr<linphone::ChatMessage> & )>(_a, &ChatMessageModel::ephemeralMessageDeleted, 12))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatMessageModel::*)(const std::shared_ptr<linphone::ChatMessage> & , int )>(_a, &ChatMessageModel::ephemeralMessageTimeUpdated, 13))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatMessageModel::*)(const std::shared_ptr<linphone::ChatMessage> & )>(_a, &ChatMessageModel::retracted, 14))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatMessageModel::*)(const std::shared_ptr<linphone::ChatMessage> & )>(_a, &ChatMessageModel::contentEdited, 15))
            return;
    }
}

const QMetaObject *ChatMessageModel::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *ChatMessageModel::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN16ChatMessageModelE_t>.strings))
        return static_cast<void*>(this);
    if (!strcmp(_clname, "linphone::ChatMessageListener"))
        return static_cast< linphone::ChatMessageListener*>(this);
    if (!strcmp(_clname, "AbstractObject"))
        return static_cast< AbstractObject*>(this);
    return ::Listener<linphone::ChatMessage,linphone::ChatMessageListener>::qt_metacast(_clname);
}

int ChatMessageModel::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = ::Listener<linphone::ChatMessage,linphone::ChatMessageListener>::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 16)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 16;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 16)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 16;
    }
    return _id;
}

// SIGNAL 0
void ChatMessageModel::messageDeleted(bool _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 0, nullptr, _t1);
}

// SIGNAL 1
void ChatMessageModel::messageRead()
{
    QMetaObject::activate(this, &staticMetaObject, 1, nullptr);
}

// SIGNAL 2
void ChatMessageModel::msgStateChanged(const std::shared_ptr<linphone::ChatMessage> & _t1, linphone::ChatMessage::State _t2)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 2, nullptr, _t1, _t2);
}

// SIGNAL 3
void ChatMessageModel::newMessageReaction(const std::shared_ptr<linphone::ChatMessage> & _t1, const std::shared_ptr<const linphone::ChatMessageReaction> & _t2)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 3, nullptr, _t1, _t2);
}

// SIGNAL 4
void ChatMessageModel::reactionRemoved(const std::shared_ptr<linphone::ChatMessage> & _t1, const std::shared_ptr<const linphone::Address> & _t2)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 4, nullptr, _t1, _t2);
}

// SIGNAL 5
void ChatMessageModel::fileTransferTerminated(const std::shared_ptr<linphone::ChatMessage> & _t1, const std::shared_ptr<linphone::Content> & _t2)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 5, nullptr, _t1, _t2);
}

// SIGNAL 6
void ChatMessageModel::fileTransferRecv(const std::shared_ptr<linphone::ChatMessage> & _t1, const std::shared_ptr<linphone::Content> & _t2, const std::shared_ptr<const linphone::Buffer> & _t3)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 6, nullptr, _t1, _t2, _t3);
}

// SIGNAL 7
void ChatMessageModel::fileTransferSend(const std::shared_ptr<linphone::ChatMessage> & _t1, const std::shared_ptr<linphone::Content> & _t2, size_t _t3, size_t _t4)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 7, nullptr, _t1, _t2, _t3, _t4);
}

// SIGNAL 8
void ChatMessageModel::fileTransferSendChunk(const std::shared_ptr<linphone::ChatMessage> & _t1, const std::shared_ptr<linphone::Content> & _t2, size_t _t3, size_t _t4, const std::shared_ptr<linphone::Buffer> & _t5)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 8, nullptr, _t1, _t2, _t3, _t4, _t5);
}

// SIGNAL 9
void ChatMessageModel::fileTransferProgressIndication(const std::shared_ptr<linphone::ChatMessage> & _t1, const std::shared_ptr<linphone::Content> & _t2, size_t _t3, size_t _t4)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 9, nullptr, _t1, _t2, _t3, _t4);
}

// SIGNAL 10
void ChatMessageModel::participantImdnStateChanged(const std::shared_ptr<linphone::ChatMessage> & _t1, const std::shared_ptr<const linphone::ParticipantImdnState> & _t2)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 10, nullptr, _t1, _t2);
}

// SIGNAL 11
void ChatMessageModel::ephemeralMessageTimerStarted(const std::shared_ptr<linphone::ChatMessage> & _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 11, nullptr, _t1);
}

// SIGNAL 12
void ChatMessageModel::ephemeralMessageDeleted(const std::shared_ptr<linphone::ChatMessage> & _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 12, nullptr, _t1);
}

// SIGNAL 13
void ChatMessageModel::ephemeralMessageTimeUpdated(const std::shared_ptr<linphone::ChatMessage> & _t1, int _t2)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 13, nullptr, _t1, _t2);
}

// SIGNAL 14
void ChatMessageModel::retracted(const std::shared_ptr<linphone::ChatMessage> & _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 14, nullptr, _t1);
}

// SIGNAL 15
void ChatMessageModel::contentEdited(const std::shared_ptr<linphone::ChatMessage> & _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 15, nullptr, _t1);
}
QT_WARNING_POP
