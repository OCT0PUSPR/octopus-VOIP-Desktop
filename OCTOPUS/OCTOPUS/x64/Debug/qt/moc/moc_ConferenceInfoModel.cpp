/****************************************************************************
** Meta object code from reading C++ file 'ConferenceInfoModel.hpp'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.10.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../../../../Linphone/model/conference/ConferenceInfoModel.hpp"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>


#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'ConferenceInfoModel.hpp' doesn't include <QObject>."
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
struct qt_meta_tag_ZN19ConferenceInfoModelE_t {};
} // unnamed namespace

template <> constexpr inline auto ConferenceInfoModel::qt_create_metaobjectdata<qt_meta_tag_ZN19ConferenceInfoModelE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "ConferenceInfoModel",
        "dateTimeChanged",
        "",
        "date",
        "durationChanged",
        "duration",
        "organizerChanged",
        "organizer",
        "subjectChanged",
        "subject",
        "descriptionChanged",
        "description",
        "participantsChanged",
        "conferenceInfoDeleted",
        "conferenceInfoCanceled",
        "schedulerStateChanged",
        "linphone::ConferenceScheduler::State",
        "state",
        "infoStateChanged",
        "linphone::ConferenceInfo::State",
        "invitationsSent",
        "std::list<std::shared_ptr<linphone::Address>>",
        "failedInvitations",
        "inviteEnabledChanged",
        "enable"
    };

    QtMocHelpers::UintData qt_methods {
        // Signal 'dateTimeChanged'
        QtMocHelpers::SignalData<void(const QDateTime &)>(1, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QDateTime, 3 },
        }}),
        // Signal 'durationChanged'
        QtMocHelpers::SignalData<void(int)>(4, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Int, 5 },
        }}),
        // Signal 'organizerChanged'
        QtMocHelpers::SignalData<void(const QString &)>(6, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 7 },
        }}),
        // Signal 'subjectChanged'
        QtMocHelpers::SignalData<void(const QString &)>(8, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 9 },
        }}),
        // Signal 'descriptionChanged'
        QtMocHelpers::SignalData<void(const QString &)>(10, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 11 },
        }}),
        // Signal 'participantsChanged'
        QtMocHelpers::SignalData<void()>(12, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'conferenceInfoDeleted'
        QtMocHelpers::SignalData<void()>(13, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'conferenceInfoCanceled'
        QtMocHelpers::SignalData<void()>(14, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'schedulerStateChanged'
        QtMocHelpers::SignalData<void(linphone::ConferenceScheduler::State)>(15, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 16, 17 },
        }}),
        // Signal 'infoStateChanged'
        QtMocHelpers::SignalData<void(linphone::ConferenceInfo::State)>(18, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 19, 17 },
        }}),
        // Signal 'invitationsSent'
        QtMocHelpers::SignalData<void(const std::list<std::shared_ptr<linphone::Address>> &)>(20, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 21, 22 },
        }}),
        // Signal 'inviteEnabledChanged'
        QtMocHelpers::SignalData<void(bool)>(23, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 24 },
        }}),
    };
    QtMocHelpers::UintData qt_properties {
    };
    QtMocHelpers::UintData qt_enums {
    };
    return QtMocHelpers::metaObjectData<ConferenceInfoModel, qt_meta_tag_ZN19ConferenceInfoModelE_t>(QMC::MetaObjectFlag{}, qt_stringData,
            qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT const QMetaObject ConferenceInfoModel::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN19ConferenceInfoModelE_t>.stringdata,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN19ConferenceInfoModelE_t>.data,
    qt_static_metacall,
    nullptr,
    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN19ConferenceInfoModelE_t>.metaTypes,
    nullptr
} };

void ConferenceInfoModel::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<ConferenceInfoModel *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: _t->dateTimeChanged((*reinterpret_cast<std::add_pointer_t<QDateTime>>(_a[1]))); break;
        case 1: _t->durationChanged((*reinterpret_cast<std::add_pointer_t<int>>(_a[1]))); break;
        case 2: _t->organizerChanged((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 3: _t->subjectChanged((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 4: _t->descriptionChanged((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 5: _t->participantsChanged(); break;
        case 6: _t->conferenceInfoDeleted(); break;
        case 7: _t->conferenceInfoCanceled(); break;
        case 8: _t->schedulerStateChanged((*reinterpret_cast<std::add_pointer_t<linphone::ConferenceScheduler::State>>(_a[1]))); break;
        case 9: _t->infoStateChanged((*reinterpret_cast<std::add_pointer_t<linphone::ConferenceInfo::State>>(_a[1]))); break;
        case 10: _t->invitationsSent((*reinterpret_cast<std::add_pointer_t<std::list<std::shared_ptr<linphone::Address>>>>(_a[1]))); break;
        case 11: _t->inviteEnabledChanged((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        default: ;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (ConferenceInfoModel::*)(const QDateTime & )>(_a, &ConferenceInfoModel::dateTimeChanged, 0))
            return;
        if (QtMocHelpers::indexOfMethod<void (ConferenceInfoModel::*)(int )>(_a, &ConferenceInfoModel::durationChanged, 1))
            return;
        if (QtMocHelpers::indexOfMethod<void (ConferenceInfoModel::*)(const QString & )>(_a, &ConferenceInfoModel::organizerChanged, 2))
            return;
        if (QtMocHelpers::indexOfMethod<void (ConferenceInfoModel::*)(const QString & )>(_a, &ConferenceInfoModel::subjectChanged, 3))
            return;
        if (QtMocHelpers::indexOfMethod<void (ConferenceInfoModel::*)(const QString & )>(_a, &ConferenceInfoModel::descriptionChanged, 4))
            return;
        if (QtMocHelpers::indexOfMethod<void (ConferenceInfoModel::*)()>(_a, &ConferenceInfoModel::participantsChanged, 5))
            return;
        if (QtMocHelpers::indexOfMethod<void (ConferenceInfoModel::*)()>(_a, &ConferenceInfoModel::conferenceInfoDeleted, 6))
            return;
        if (QtMocHelpers::indexOfMethod<void (ConferenceInfoModel::*)()>(_a, &ConferenceInfoModel::conferenceInfoCanceled, 7))
            return;
        if (QtMocHelpers::indexOfMethod<void (ConferenceInfoModel::*)(linphone::ConferenceScheduler::State )>(_a, &ConferenceInfoModel::schedulerStateChanged, 8))
            return;
        if (QtMocHelpers::indexOfMethod<void (ConferenceInfoModel::*)(linphone::ConferenceInfo::State )>(_a, &ConferenceInfoModel::infoStateChanged, 9))
            return;
        if (QtMocHelpers::indexOfMethod<void (ConferenceInfoModel::*)(const std::list<std::shared_ptr<linphone::Address>> & )>(_a, &ConferenceInfoModel::invitationsSent, 10))
            return;
        if (QtMocHelpers::indexOfMethod<void (ConferenceInfoModel::*)(bool )>(_a, &ConferenceInfoModel::inviteEnabledChanged, 11))
            return;
    }
}

const QMetaObject *ConferenceInfoModel::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *ConferenceInfoModel::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN19ConferenceInfoModelE_t>.strings))
        return static_cast<void*>(this);
    if (!strcmp(_clname, "AbstractObject"))
        return static_cast< AbstractObject*>(this);
    return QObject::qt_metacast(_clname);
}

int ConferenceInfoModel::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 12)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 12;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 12)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 12;
    }
    return _id;
}

// SIGNAL 0
void ConferenceInfoModel::dateTimeChanged(const QDateTime & _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 0, nullptr, _t1);
}

// SIGNAL 1
void ConferenceInfoModel::durationChanged(int _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 1, nullptr, _t1);
}

// SIGNAL 2
void ConferenceInfoModel::organizerChanged(const QString & _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 2, nullptr, _t1);
}

// SIGNAL 3
void ConferenceInfoModel::subjectChanged(const QString & _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 3, nullptr, _t1);
}

// SIGNAL 4
void ConferenceInfoModel::descriptionChanged(const QString & _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 4, nullptr, _t1);
}

// SIGNAL 5
void ConferenceInfoModel::participantsChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 5, nullptr);
}

// SIGNAL 6
void ConferenceInfoModel::conferenceInfoDeleted()
{
    QMetaObject::activate(this, &staticMetaObject, 6, nullptr);
}

// SIGNAL 7
void ConferenceInfoModel::conferenceInfoCanceled()
{
    QMetaObject::activate(this, &staticMetaObject, 7, nullptr);
}

// SIGNAL 8
void ConferenceInfoModel::schedulerStateChanged(linphone::ConferenceScheduler::State _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 8, nullptr, _t1);
}

// SIGNAL 9
void ConferenceInfoModel::infoStateChanged(linphone::ConferenceInfo::State _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 9, nullptr, _t1);
}

// SIGNAL 10
void ConferenceInfoModel::invitationsSent(const std::list<std::shared_ptr<linphone::Address>> & _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 10, nullptr, _t1);
}

// SIGNAL 11
void ConferenceInfoModel::inviteEnabledChanged(bool _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 11, nullptr, _t1);
}
QT_WARNING_POP
