/****************************************************************************
** Meta object code from reading C++ file 'ConferenceInfoCore.hpp'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.10.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../../../../Linphone/core/conference/ConferenceInfoCore.hpp"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>


#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'ConferenceInfoCore.hpp' doesn't include <QObject>."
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
struct qt_meta_tag_ZN18ConferenceInfoCoreE_t {};
} // unnamed namespace

template <> constexpr inline auto ConferenceInfoCore::qt_create_metaobjectdata<qt_meta_tag_ZN18ConferenceInfoCoreE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "ConferenceInfoCore",
        "dateTimeChanged",
        "",
        "endDateTimeChanged",
        "durationChanged",
        "organizerAddressChanged",
        "organizerNameChanged",
        "subjectChanged",
        "descriptionChanged",
        "participantsChanged",
        "uriChanged",
        "haveModelChanged",
        "isScheduledChanged",
        "isEndedChanged",
        "inviteEnabledChanged",
        "conferenceInfoStateChanged",
        "conferenceSchedulerStateChanged",
        "timeZoneModelChanged",
        "saveFailed",
        "dataSaved",
        "invitationsSent",
        "removed",
        "ConferenceInfoCore*",
        "confInfo",
        "lCancelCreation",
        "lCancelConferenceInfo",
        "lDeleteConferenceInfo",
        "addParticipant",
        "address",
        "addParticipants",
        "addresses",
        "removeParticipant",
        "index",
        "getParticipantAddressAt",
        "clearParticipants",
        "resetParticipants",
        "adresses",
        "getParticipantIndex",
        "getStartEndDateString",
        "save",
        "undo",
        "isAllDayConf",
        "exportConferenceToICS",
        "timeZoneModel",
        "TimeZoneModel*",
        "dateTime",
        "endDateTime",
        "dateTimeUtc",
        "startEndDateString",
        "duration",
        "organizerAddress",
        "organizerName",
        "subject",
        "description",
        "uri",
        "haveModel",
        "isScheduled",
        "isEnded",
        "inviteEnabled",
        "participantCount",
        "participants",
        "QVariantList",
        "state",
        "LinphoneEnums::ConferenceInfoState",
        "schedulerState",
        "LinphoneEnums::ConferenceSchedulerState"
    };

    QtMocHelpers::UintData qt_methods {
        // Signal 'dateTimeChanged'
        QtMocHelpers::SignalData<void()>(1, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'endDateTimeChanged'
        QtMocHelpers::SignalData<void()>(3, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'durationChanged'
        QtMocHelpers::SignalData<void()>(4, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'organizerAddressChanged'
        QtMocHelpers::SignalData<void()>(5, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'organizerNameChanged'
        QtMocHelpers::SignalData<void()>(6, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'subjectChanged'
        QtMocHelpers::SignalData<void()>(7, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'descriptionChanged'
        QtMocHelpers::SignalData<void()>(8, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'participantsChanged'
        QtMocHelpers::SignalData<void()>(9, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'uriChanged'
        QtMocHelpers::SignalData<void()>(10, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'haveModelChanged'
        QtMocHelpers::SignalData<void()>(11, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'isScheduledChanged'
        QtMocHelpers::SignalData<void()>(12, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'isEndedChanged'
        QtMocHelpers::SignalData<void()>(13, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'inviteEnabledChanged'
        QtMocHelpers::SignalData<void()>(14, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'conferenceInfoStateChanged'
        QtMocHelpers::SignalData<void()>(15, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'conferenceSchedulerStateChanged'
        QtMocHelpers::SignalData<void()>(16, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'timeZoneModelChanged'
        QtMocHelpers::SignalData<void()>(17, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'saveFailed'
        QtMocHelpers::SignalData<void()>(18, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'dataSaved'
        QtMocHelpers::SignalData<void()>(19, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'invitationsSent'
        QtMocHelpers::SignalData<void()>(20, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'removed'
        QtMocHelpers::SignalData<void(ConferenceInfoCore *)>(21, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 22, 23 },
        }}),
        // Signal 'lCancelCreation'
        QtMocHelpers::SignalData<void()>(24, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'lCancelConferenceInfo'
        QtMocHelpers::SignalData<void()>(25, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'lDeleteConferenceInfo'
        QtMocHelpers::SignalData<void()>(26, 2, QMC::AccessPublic, QMetaType::Void),
        // Method 'addParticipant'
        QtMocHelpers::MethodData<void(const QString &)>(27, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 28 },
        }}),
        // Method 'addParticipants'
        QtMocHelpers::MethodData<void(const QStringList &)>(29, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QStringList, 30 },
        }}),
        // Method 'removeParticipant'
        QtMocHelpers::MethodData<void(const QString &)>(31, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 28 },
        }}),
        // Method 'removeParticipant'
        QtMocHelpers::MethodData<void(const int &)>(31, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Int, 32 },
        }}),
        // Method 'getParticipantAddressAt'
        QtMocHelpers::MethodData<QString(const int &)>(33, 2, QMC::AccessPublic, QMetaType::QString, {{
            { QMetaType::Int, 32 },
        }}),
        // Method 'clearParticipants'
        QtMocHelpers::MethodData<void()>(34, 2, QMC::AccessPublic, QMetaType::Void),
        // Method 'resetParticipants'
        QtMocHelpers::MethodData<void(const QStringList &)>(35, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QStringList, 36 },
        }}),
        // Method 'getParticipantIndex'
        QtMocHelpers::MethodData<int(const QString &)>(37, 2, QMC::AccessPublic, QMetaType::Int, {{
            { QMetaType::QString, 28 },
        }}),
        // Method 'getStartEndDateString'
        QtMocHelpers::MethodData<QString()>(38, 2, QMC::AccessPublic, QMetaType::QString),
        // Method 'save'
        QtMocHelpers::MethodData<void()>(39, 2, QMC::AccessPublic, QMetaType::Void),
        // Method 'undo'
        QtMocHelpers::MethodData<void()>(40, 2, QMC::AccessPublic, QMetaType::Void),
        // Method 'isAllDayConf'
        QtMocHelpers::MethodData<bool() const>(41, 2, QMC::AccessPublic, QMetaType::Bool),
        // Method 'exportConferenceToICS'
        QtMocHelpers::MethodData<void() const>(42, 2, QMC::AccessPublic, QMetaType::Void),
    };
    QtMocHelpers::UintData qt_properties {
        // property 'timeZoneModel'
        QtMocHelpers::PropertyData<TimeZoneModel*>(43, 0x80000000 | 44, QMC::DefaultPropertyFlags | QMC::Writable | QMC::EnumOrFlag | QMC::StdCppSet, 15),
        // property 'dateTime'
        QtMocHelpers::PropertyData<QDateTime>(45, QMetaType::QDateTime, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 0),
        // property 'endDateTime'
        QtMocHelpers::PropertyData<QDateTime>(46, QMetaType::QDateTime, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 1),
        // property 'dateTimeUtc'
        QtMocHelpers::PropertyData<QDateTime>(47, QMetaType::QDateTime, QMC::DefaultPropertyFlags, 0),
        // property 'startEndDateString'
        QtMocHelpers::PropertyData<QString>(48, QMetaType::QString, QMC::DefaultPropertyFlags, 0),
        // property 'duration'
        QtMocHelpers::PropertyData<int>(49, QMetaType::Int, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 2),
        // property 'organizerAddress'
        QtMocHelpers::PropertyData<QString>(50, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 3),
        // property 'organizerName'
        QtMocHelpers::PropertyData<QString>(51, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 4),
        // property 'subject'
        QtMocHelpers::PropertyData<QString>(52, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 5),
        // property 'description'
        QtMocHelpers::PropertyData<QString>(53, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 6),
        // property 'uri'
        QtMocHelpers::PropertyData<QString>(54, QMetaType::QString, QMC::DefaultPropertyFlags, 8),
        // property 'haveModel'
        QtMocHelpers::PropertyData<bool>(55, QMetaType::Bool, QMC::DefaultPropertyFlags, 9),
        // property 'isScheduled'
        QtMocHelpers::PropertyData<bool>(56, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 10),
        // property 'isEnded'
        QtMocHelpers::PropertyData<bool>(57, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 11),
        // property 'inviteEnabled'
        QtMocHelpers::PropertyData<bool>(58, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Writable, 12),
        // property 'participantCount'
        QtMocHelpers::PropertyData<int>(59, QMetaType::Int, QMC::DefaultPropertyFlags, 7),
        // property 'participants'
        QtMocHelpers::PropertyData<QVariantList>(60, 0x80000000 | 61, QMC::DefaultPropertyFlags | QMC::EnumOrFlag, 7),
        // property 'state'
        QtMocHelpers::PropertyData<LinphoneEnums::ConferenceInfoState>(62, 0x80000000 | 63, QMC::DefaultPropertyFlags | QMC::EnumOrFlag, 13),
        // property 'schedulerState'
        QtMocHelpers::PropertyData<LinphoneEnums::ConferenceSchedulerState>(64, 0x80000000 | 65, QMC::DefaultPropertyFlags | QMC::EnumOrFlag, 14),
    };
    QtMocHelpers::UintData qt_enums {
    };
    return QtMocHelpers::metaObjectData<ConferenceInfoCore, qt_meta_tag_ZN18ConferenceInfoCoreE_t>(QMC::MetaObjectFlag{}, qt_stringData,
            qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT const QMetaObject ConferenceInfoCore::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN18ConferenceInfoCoreE_t>.stringdata,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN18ConferenceInfoCoreE_t>.data,
    qt_static_metacall,
    nullptr,
    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN18ConferenceInfoCoreE_t>.metaTypes,
    nullptr
} };

void ConferenceInfoCore::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<ConferenceInfoCore *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: _t->dateTimeChanged(); break;
        case 1: _t->endDateTimeChanged(); break;
        case 2: _t->durationChanged(); break;
        case 3: _t->organizerAddressChanged(); break;
        case 4: _t->organizerNameChanged(); break;
        case 5: _t->subjectChanged(); break;
        case 6: _t->descriptionChanged(); break;
        case 7: _t->participantsChanged(); break;
        case 8: _t->uriChanged(); break;
        case 9: _t->haveModelChanged(); break;
        case 10: _t->isScheduledChanged(); break;
        case 11: _t->isEndedChanged(); break;
        case 12: _t->inviteEnabledChanged(); break;
        case 13: _t->conferenceInfoStateChanged(); break;
        case 14: _t->conferenceSchedulerStateChanged(); break;
        case 15: _t->timeZoneModelChanged(); break;
        case 16: _t->saveFailed(); break;
        case 17: _t->dataSaved(); break;
        case 18: _t->invitationsSent(); break;
        case 19: _t->removed((*reinterpret_cast<std::add_pointer_t<ConferenceInfoCore*>>(_a[1]))); break;
        case 20: _t->lCancelCreation(); break;
        case 21: _t->lCancelConferenceInfo(); break;
        case 22: _t->lDeleteConferenceInfo(); break;
        case 23: _t->addParticipant((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 24: _t->addParticipants((*reinterpret_cast<std::add_pointer_t<QStringList>>(_a[1]))); break;
        case 25: _t->removeParticipant((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 26: _t->removeParticipant((*reinterpret_cast<std::add_pointer_t<int>>(_a[1]))); break;
        case 27: { QString _r = _t->getParticipantAddressAt((*reinterpret_cast<std::add_pointer_t<int>>(_a[1])));
            if (_a[0]) *reinterpret_cast<QString*>(_a[0]) = std::move(_r); }  break;
        case 28: _t->clearParticipants(); break;
        case 29: _t->resetParticipants((*reinterpret_cast<std::add_pointer_t<QStringList>>(_a[1]))); break;
        case 30: { int _r = _t->getParticipantIndex((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])));
            if (_a[0]) *reinterpret_cast<int*>(_a[0]) = std::move(_r); }  break;
        case 31: { QString _r = _t->getStartEndDateString();
            if (_a[0]) *reinterpret_cast<QString*>(_a[0]) = std::move(_r); }  break;
        case 32: _t->save(); break;
        case 33: _t->undo(); break;
        case 34: { bool _r = _t->isAllDayConf();
            if (_a[0]) *reinterpret_cast<bool*>(_a[0]) = std::move(_r); }  break;
        case 35: _t->exportConferenceToICS(); break;
        default: ;
        }
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        switch (_id) {
        default: *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType(); break;
        case 19:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType(); break;
            case 0:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType::fromType< ConferenceInfoCore* >(); break;
            }
            break;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (ConferenceInfoCore::*)()>(_a, &ConferenceInfoCore::dateTimeChanged, 0))
            return;
        if (QtMocHelpers::indexOfMethod<void (ConferenceInfoCore::*)()>(_a, &ConferenceInfoCore::endDateTimeChanged, 1))
            return;
        if (QtMocHelpers::indexOfMethod<void (ConferenceInfoCore::*)()>(_a, &ConferenceInfoCore::durationChanged, 2))
            return;
        if (QtMocHelpers::indexOfMethod<void (ConferenceInfoCore::*)()>(_a, &ConferenceInfoCore::organizerAddressChanged, 3))
            return;
        if (QtMocHelpers::indexOfMethod<void (ConferenceInfoCore::*)()>(_a, &ConferenceInfoCore::organizerNameChanged, 4))
            return;
        if (QtMocHelpers::indexOfMethod<void (ConferenceInfoCore::*)()>(_a, &ConferenceInfoCore::subjectChanged, 5))
            return;
        if (QtMocHelpers::indexOfMethod<void (ConferenceInfoCore::*)()>(_a, &ConferenceInfoCore::descriptionChanged, 6))
            return;
        if (QtMocHelpers::indexOfMethod<void (ConferenceInfoCore::*)()>(_a, &ConferenceInfoCore::participantsChanged, 7))
            return;
        if (QtMocHelpers::indexOfMethod<void (ConferenceInfoCore::*)()>(_a, &ConferenceInfoCore::uriChanged, 8))
            return;
        if (QtMocHelpers::indexOfMethod<void (ConferenceInfoCore::*)()>(_a, &ConferenceInfoCore::haveModelChanged, 9))
            return;
        if (QtMocHelpers::indexOfMethod<void (ConferenceInfoCore::*)()>(_a, &ConferenceInfoCore::isScheduledChanged, 10))
            return;
        if (QtMocHelpers::indexOfMethod<void (ConferenceInfoCore::*)()>(_a, &ConferenceInfoCore::isEndedChanged, 11))
            return;
        if (QtMocHelpers::indexOfMethod<void (ConferenceInfoCore::*)()>(_a, &ConferenceInfoCore::inviteEnabledChanged, 12))
            return;
        if (QtMocHelpers::indexOfMethod<void (ConferenceInfoCore::*)()>(_a, &ConferenceInfoCore::conferenceInfoStateChanged, 13))
            return;
        if (QtMocHelpers::indexOfMethod<void (ConferenceInfoCore::*)()>(_a, &ConferenceInfoCore::conferenceSchedulerStateChanged, 14))
            return;
        if (QtMocHelpers::indexOfMethod<void (ConferenceInfoCore::*)()>(_a, &ConferenceInfoCore::timeZoneModelChanged, 15))
            return;
        if (QtMocHelpers::indexOfMethod<void (ConferenceInfoCore::*)()>(_a, &ConferenceInfoCore::saveFailed, 16))
            return;
        if (QtMocHelpers::indexOfMethod<void (ConferenceInfoCore::*)()>(_a, &ConferenceInfoCore::dataSaved, 17))
            return;
        if (QtMocHelpers::indexOfMethod<void (ConferenceInfoCore::*)()>(_a, &ConferenceInfoCore::invitationsSent, 18))
            return;
        if (QtMocHelpers::indexOfMethod<void (ConferenceInfoCore::*)(ConferenceInfoCore * )>(_a, &ConferenceInfoCore::removed, 19))
            return;
        if (QtMocHelpers::indexOfMethod<void (ConferenceInfoCore::*)()>(_a, &ConferenceInfoCore::lCancelCreation, 20))
            return;
        if (QtMocHelpers::indexOfMethod<void (ConferenceInfoCore::*)()>(_a, &ConferenceInfoCore::lCancelConferenceInfo, 21))
            return;
        if (QtMocHelpers::indexOfMethod<void (ConferenceInfoCore::*)()>(_a, &ConferenceInfoCore::lDeleteConferenceInfo, 22))
            return;
    }
    if (_c == QMetaObject::ReadProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast<TimeZoneModel**>(_v) = _t->getTimeZoneModel(); break;
        case 1: *reinterpret_cast<QDateTime*>(_v) = _t->getDateTimeSystem(); break;
        case 2: *reinterpret_cast<QDateTime*>(_v) = _t->getEndDateTime(); break;
        case 3: *reinterpret_cast<QDateTime*>(_v) = _t->getDateTimeUtc(); break;
        case 4: *reinterpret_cast<QString*>(_v) = _t->getStartEndDateString(); break;
        case 5: *reinterpret_cast<int*>(_v) = _t->getDuration(); break;
        case 6: *reinterpret_cast<QString*>(_v) = _t->getOrganizerAddress(); break;
        case 7: *reinterpret_cast<QString*>(_v) = _t->getOrganizerName(); break;
        case 8: *reinterpret_cast<QString*>(_v) = _t->getSubject(); break;
        case 9: *reinterpret_cast<QString*>(_v) = _t->getDescription(); break;
        case 10: *reinterpret_cast<QString*>(_v) = _t->getUri(); break;
        case 11: *reinterpret_cast<bool*>(_v) = _t->getHaveModel(); break;
        case 12: *reinterpret_cast<bool*>(_v) = _t->isScheduled(); break;
        case 13: *reinterpret_cast<bool*>(_v) = _t->isEnded(); break;
        case 14: *reinterpret_cast<bool*>(_v) = _t->inviteEnabled(); break;
        case 15: *reinterpret_cast<int*>(_v) = _t->getParticipantCount(); break;
        case 16: *reinterpret_cast<QVariantList*>(_v) = _t->getParticipants(); break;
        case 17: *reinterpret_cast<LinphoneEnums::ConferenceInfoState*>(_v) = _t->getConferenceInfoState(); break;
        case 18: *reinterpret_cast<LinphoneEnums::ConferenceSchedulerState*>(_v) = _t->getConferenceSchedulerState(); break;
        default: break;
        }
    }
    if (_c == QMetaObject::WriteProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0: _t->setTimeZoneModel(*reinterpret_cast<TimeZoneModel**>(_v)); break;
        case 1: _t->setDateTime(*reinterpret_cast<QDateTime*>(_v)); break;
        case 2: _t->setEndDateTime(*reinterpret_cast<QDateTime*>(_v)); break;
        case 5: _t->setDuration(*reinterpret_cast<int*>(_v)); break;
        case 6: _t->setOrganizerAddress(*reinterpret_cast<QString*>(_v)); break;
        case 7: _t->setOrganizerName(*reinterpret_cast<QString*>(_v)); break;
        case 8: _t->setSubject(*reinterpret_cast<QString*>(_v)); break;
        case 9: _t->setDescription(*reinterpret_cast<QString*>(_v)); break;
        case 12: _t->setIsScheduled(*reinterpret_cast<bool*>(_v)); break;
        case 13: _t->setIsEnded(*reinterpret_cast<bool*>(_v)); break;
        case 14: _t->enableInvite(*reinterpret_cast<bool*>(_v)); break;
        default: break;
        }
    }
}

const QMetaObject *ConferenceInfoCore::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *ConferenceInfoCore::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN18ConferenceInfoCoreE_t>.strings))
        return static_cast<void*>(this);
    if (!strcmp(_clname, "AbstractObject"))
        return static_cast< AbstractObject*>(this);
    return QObject::qt_metacast(_clname);
}

int ConferenceInfoCore::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 36)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 36;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 36)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 36;
    }
    if (_c == QMetaObject::ReadProperty || _c == QMetaObject::WriteProperty
            || _c == QMetaObject::ResetProperty || _c == QMetaObject::BindableProperty
            || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
        _id -= 19;
    }
    return _id;
}

// SIGNAL 0
void ConferenceInfoCore::dateTimeChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void ConferenceInfoCore::endDateTimeChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 1, nullptr);
}

// SIGNAL 2
void ConferenceInfoCore::durationChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 2, nullptr);
}

// SIGNAL 3
void ConferenceInfoCore::organizerAddressChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 3, nullptr);
}

// SIGNAL 4
void ConferenceInfoCore::organizerNameChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 4, nullptr);
}

// SIGNAL 5
void ConferenceInfoCore::subjectChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 5, nullptr);
}

// SIGNAL 6
void ConferenceInfoCore::descriptionChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 6, nullptr);
}

// SIGNAL 7
void ConferenceInfoCore::participantsChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 7, nullptr);
}

// SIGNAL 8
void ConferenceInfoCore::uriChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 8, nullptr);
}

// SIGNAL 9
void ConferenceInfoCore::haveModelChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 9, nullptr);
}

// SIGNAL 10
void ConferenceInfoCore::isScheduledChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 10, nullptr);
}

// SIGNAL 11
void ConferenceInfoCore::isEndedChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 11, nullptr);
}

// SIGNAL 12
void ConferenceInfoCore::inviteEnabledChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 12, nullptr);
}

// SIGNAL 13
void ConferenceInfoCore::conferenceInfoStateChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 13, nullptr);
}

// SIGNAL 14
void ConferenceInfoCore::conferenceSchedulerStateChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 14, nullptr);
}

// SIGNAL 15
void ConferenceInfoCore::timeZoneModelChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 15, nullptr);
}

// SIGNAL 16
void ConferenceInfoCore::saveFailed()
{
    QMetaObject::activate(this, &staticMetaObject, 16, nullptr);
}

// SIGNAL 17
void ConferenceInfoCore::dataSaved()
{
    QMetaObject::activate(this, &staticMetaObject, 17, nullptr);
}

// SIGNAL 18
void ConferenceInfoCore::invitationsSent()
{
    QMetaObject::activate(this, &staticMetaObject, 18, nullptr);
}

// SIGNAL 19
void ConferenceInfoCore::removed(ConferenceInfoCore * _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 19, nullptr, _t1);
}

// SIGNAL 20
void ConferenceInfoCore::lCancelCreation()
{
    QMetaObject::activate(this, &staticMetaObject, 20, nullptr);
}

// SIGNAL 21
void ConferenceInfoCore::lCancelConferenceInfo()
{
    QMetaObject::activate(this, &staticMetaObject, 21, nullptr);
}

// SIGNAL 22
void ConferenceInfoCore::lDeleteConferenceInfo()
{
    QMetaObject::activate(this, &staticMetaObject, 22, nullptr);
}
QT_WARNING_POP
