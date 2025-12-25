/****************************************************************************
** Meta object code from reading C++ file 'ConferenceSchedulerModel.hpp'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.10.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../../../../Linphone/model/conference/ConferenceSchedulerModel.hpp"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>


#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'ConferenceSchedulerModel.hpp' doesn't include <QObject>."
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
struct qt_meta_tag_ZN24ConferenceSchedulerModelE_t {};
} // unnamed namespace

template <> constexpr inline auto ConferenceSchedulerModel::qt_create_metaobjectdata<qt_meta_tag_ZN24ConferenceSchedulerModelE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "ConferenceSchedulerModel",
        "stateChanged",
        "",
        "linphone::ConferenceScheduler::State",
        "state",
        "invitationsSent",
        "std::list<std::shared_ptr<linphone::Address>>",
        "failedInvitations"
    };

    QtMocHelpers::UintData qt_methods {
        // Signal 'stateChanged'
        QtMocHelpers::SignalData<void(linphone::ConferenceScheduler::State)>(1, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 3, 4 },
        }}),
        // Signal 'invitationsSent'
        QtMocHelpers::SignalData<void(const std::list<std::shared_ptr<linphone::Address>> &)>(5, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 6, 7 },
        }}),
    };
    QtMocHelpers::UintData qt_properties {
    };
    QtMocHelpers::UintData qt_enums {
    };
    return QtMocHelpers::metaObjectData<ConferenceSchedulerModel, qt_meta_tag_ZN24ConferenceSchedulerModelE_t>(QMC::MetaObjectFlag{}, qt_stringData,
            qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT const QMetaObject ConferenceSchedulerModel::staticMetaObject = { {
    QMetaObject::SuperData::link<::Listener<linphone::ConferenceScheduler,linphone::ConferenceSchedulerListener>::staticMetaObject>(),
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN24ConferenceSchedulerModelE_t>.stringdata,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN24ConferenceSchedulerModelE_t>.data,
    qt_static_metacall,
    nullptr,
    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN24ConferenceSchedulerModelE_t>.metaTypes,
    nullptr
} };

void ConferenceSchedulerModel::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<ConferenceSchedulerModel *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: _t->stateChanged((*reinterpret_cast<std::add_pointer_t<linphone::ConferenceScheduler::State>>(_a[1]))); break;
        case 1: _t->invitationsSent((*reinterpret_cast<std::add_pointer_t<std::list<std::shared_ptr<linphone::Address>>>>(_a[1]))); break;
        default: ;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (ConferenceSchedulerModel::*)(linphone::ConferenceScheduler::State )>(_a, &ConferenceSchedulerModel::stateChanged, 0))
            return;
        if (QtMocHelpers::indexOfMethod<void (ConferenceSchedulerModel::*)(const std::list<std::shared_ptr<linphone::Address>> & )>(_a, &ConferenceSchedulerModel::invitationsSent, 1))
            return;
    }
}

const QMetaObject *ConferenceSchedulerModel::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *ConferenceSchedulerModel::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN24ConferenceSchedulerModelE_t>.strings))
        return static_cast<void*>(this);
    if (!strcmp(_clname, "linphone::ConferenceSchedulerListener"))
        return static_cast< linphone::ConferenceSchedulerListener*>(this);
    if (!strcmp(_clname, "AbstractObject"))
        return static_cast< AbstractObject*>(this);
    return ::Listener<linphone::ConferenceScheduler,linphone::ConferenceSchedulerListener>::qt_metacast(_clname);
}

int ConferenceSchedulerModel::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = ::Listener<linphone::ConferenceScheduler,linphone::ConferenceSchedulerListener>::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 2)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 2;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 2)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 2;
    }
    return _id;
}

// SIGNAL 0
void ConferenceSchedulerModel::stateChanged(linphone::ConferenceScheduler::State _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 0, nullptr, _t1);
}

// SIGNAL 1
void ConferenceSchedulerModel::invitationsSent(const std::list<std::shared_ptr<linphone::Address>> & _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 1, nullptr, _t1);
}
QT_WARNING_POP
