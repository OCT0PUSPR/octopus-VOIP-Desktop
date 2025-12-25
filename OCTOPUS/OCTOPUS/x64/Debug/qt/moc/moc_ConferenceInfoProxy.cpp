/****************************************************************************
** Meta object code from reading C++ file 'ConferenceInfoProxy.hpp'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.10.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../../../../Linphone/core/conference/ConferenceInfoProxy.hpp"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>


#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'ConferenceInfoProxy.hpp' doesn't include <QObject>."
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
struct qt_meta_tag_ZN19ConferenceInfoProxyE_t {};
} // unnamed namespace

template <> constexpr inline auto ConferenceInfoProxy::qt_create_metaobjectdata<qt_meta_tag_ZN19ConferenceInfoProxyE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "ConferenceInfoProxy",
        "haveCurrentDateChanged",
        "",
        "conferenceInfoCreated",
        "ConferenceInfoGui*",
        "confInfo",
        "conferenceInfoUpdated",
        "accountConnectedChanged",
        "connected",
        "clear",
        "getCurrentDateConfInfo",
        "enableCancelledConference",
        "loadUntil",
        "haveCurrentDate",
        "accountConnected",
        "ConferenceInfoFiltering",
        "None",
        "Future"
    };

    QtMocHelpers::UintData qt_methods {
        // Signal 'haveCurrentDateChanged'
        QtMocHelpers::SignalData<void()>(1, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'conferenceInfoCreated'
        QtMocHelpers::SignalData<void(ConferenceInfoGui *)>(3, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 4, 5 },
        }}),
        // Signal 'conferenceInfoUpdated'
        QtMocHelpers::SignalData<void(ConferenceInfoGui *)>(6, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 4, 5 },
        }}),
        // Signal 'accountConnectedChanged'
        QtMocHelpers::SignalData<void(bool)>(7, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 8 },
        }}),
        // Method 'clear'
        QtMocHelpers::MethodData<void()>(9, 2, QMC::AccessPublic, QMetaType::Void),
        // Method 'getCurrentDateConfInfo'
        QtMocHelpers::MethodData<ConferenceInfoGui *(bool)>(10, 2, QMC::AccessPublic, 0x80000000 | 4, {{
            { QMetaType::Bool, 11 },
        }}),
        // Method 'getCurrentDateConfInfo'
        QtMocHelpers::MethodData<ConferenceInfoGui *()>(10, 2, QMC::AccessPublic | QMC::MethodCloned, 0x80000000 | 4),
        // Method 'loadUntil'
        QtMocHelpers::MethodData<int(ConferenceInfoGui *)>(12, 2, QMC::AccessPublic, QMetaType::Int, {{
            { 0x80000000 | 4, 5 },
        }}),
    };
    QtMocHelpers::UintData qt_properties {
        // property 'haveCurrentDate'
        QtMocHelpers::PropertyData<bool>(13, QMetaType::Bool, QMC::DefaultPropertyFlags, 0),
        // property 'accountConnected'
        QtMocHelpers::PropertyData<bool>(14, QMetaType::Bool, QMC::DefaultPropertyFlags, 3),
    };
    QtMocHelpers::UintData qt_enums {
        // enum 'ConferenceInfoFiltering'
        QtMocHelpers::EnumData<enum ConferenceInfoFiltering>(15, 15, QMC::EnumFlags{}).add({
            {   16, ConferenceInfoFiltering::None },
            {   17, ConferenceInfoFiltering::Future },
        }),
    };
    return QtMocHelpers::metaObjectData<ConferenceInfoProxy, qt_meta_tag_ZN19ConferenceInfoProxyE_t>(QMC::MetaObjectFlag{}, qt_stringData,
            qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT const QMetaObject ConferenceInfoProxy::staticMetaObject = { {
    QMetaObject::SuperData::link<LimitProxy::staticMetaObject>(),
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN19ConferenceInfoProxyE_t>.stringdata,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN19ConferenceInfoProxyE_t>.data,
    qt_static_metacall,
    nullptr,
    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN19ConferenceInfoProxyE_t>.metaTypes,
    nullptr
} };

void ConferenceInfoProxy::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<ConferenceInfoProxy *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: _t->haveCurrentDateChanged(); break;
        case 1: _t->conferenceInfoCreated((*reinterpret_cast<std::add_pointer_t<ConferenceInfoGui*>>(_a[1]))); break;
        case 2: _t->conferenceInfoUpdated((*reinterpret_cast<std::add_pointer_t<ConferenceInfoGui*>>(_a[1]))); break;
        case 3: _t->accountConnectedChanged((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 4: _t->clear(); break;
        case 5: { ConferenceInfoGui* _r = _t->getCurrentDateConfInfo((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1])));
            if (_a[0]) *reinterpret_cast<ConferenceInfoGui**>(_a[0]) = std::move(_r); }  break;
        case 6: { ConferenceInfoGui* _r = _t->getCurrentDateConfInfo();
            if (_a[0]) *reinterpret_cast<ConferenceInfoGui**>(_a[0]) = std::move(_r); }  break;
        case 7: { int _r = _t->loadUntil((*reinterpret_cast<std::add_pointer_t<ConferenceInfoGui*>>(_a[1])));
            if (_a[0]) *reinterpret_cast<int*>(_a[0]) = std::move(_r); }  break;
        default: ;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (ConferenceInfoProxy::*)()>(_a, &ConferenceInfoProxy::haveCurrentDateChanged, 0))
            return;
        if (QtMocHelpers::indexOfMethod<void (ConferenceInfoProxy::*)(ConferenceInfoGui * )>(_a, &ConferenceInfoProxy::conferenceInfoCreated, 1))
            return;
        if (QtMocHelpers::indexOfMethod<void (ConferenceInfoProxy::*)(ConferenceInfoGui * )>(_a, &ConferenceInfoProxy::conferenceInfoUpdated, 2))
            return;
        if (QtMocHelpers::indexOfMethod<void (ConferenceInfoProxy::*)(bool )>(_a, &ConferenceInfoProxy::accountConnectedChanged, 3))
            return;
    }
    if (_c == QMetaObject::ReadProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast<bool*>(_v) = _t->haveCurrentDate(); break;
        case 1: *reinterpret_cast<bool*>(_v) = _t->getAccountConnected(); break;
        default: break;
        }
    }
}

const QMetaObject *ConferenceInfoProxy::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *ConferenceInfoProxy::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN19ConferenceInfoProxyE_t>.strings))
        return static_cast<void*>(this);
    if (!strcmp(_clname, "AbstractObject"))
        return static_cast< AbstractObject*>(this);
    return LimitProxy::qt_metacast(_clname);
}

int ConferenceInfoProxy::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = LimitProxy::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 8)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 8;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 8)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 8;
    }
    if (_c == QMetaObject::ReadProperty || _c == QMetaObject::WriteProperty
            || _c == QMetaObject::ResetProperty || _c == QMetaObject::BindableProperty
            || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
        _id -= 2;
    }
    return _id;
}

// SIGNAL 0
void ConferenceInfoProxy::haveCurrentDateChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void ConferenceInfoProxy::conferenceInfoCreated(ConferenceInfoGui * _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 1, nullptr, _t1);
}

// SIGNAL 2
void ConferenceInfoProxy::conferenceInfoUpdated(ConferenceInfoGui * _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 2, nullptr, _t1);
}

// SIGNAL 3
void ConferenceInfoProxy::accountConnectedChanged(bool _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 3, nullptr, _t1);
}
QT_WARNING_POP
