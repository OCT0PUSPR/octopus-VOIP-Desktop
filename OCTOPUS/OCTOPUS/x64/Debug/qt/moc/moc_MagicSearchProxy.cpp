/****************************************************************************
** Meta object code from reading C++ file 'MagicSearchProxy.hpp'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.10.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../../../../Linphone/core/search/MagicSearchProxy.hpp"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>


#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'MagicSearchProxy.hpp' doesn't include <QObject>."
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
struct qt_meta_tag_ZN16MagicSearchProxyE_t {};
} // unnamed namespace

template <> constexpr inline auto MagicSearchProxy::qt_create_metaobjectdata<qt_meta_tag_ZN16MagicSearchProxyE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "MagicSearchProxy",
        "RegisterEnumClassesUnscoped",
        "false",
        "searchTextChanged",
        "",
        "sourceFlagsChanged",
        "sourceFlags",
        "aggregationFlagChanged",
        "LinphoneEnums::MagicSearchAggregation",
        "aggregationFlag",
        "maxResultsChanged",
        "maxResults",
        "showMeChanged",
        "showMe",
        "forceUpdate",
        "localFriendCreated",
        "index",
        "parentProxyChanged",
        "hideListProxyChanged",
        "initialized",
        "resultsProcessed",
        "setParentProxy",
        "MagicSearchProxy*",
        "proxy",
        "findFriendIndexByAddress",
        "address",
        "findFriendByAddress",
        "FriendGui*",
        "loadUntil",
        "searchText",
        "parentProxy",
        "hideListProxy",
        "FilteringTypes",
        "None",
        "Favorites",
        "App",
        "Ldap",
        "CardDAV",
        "Other"
    };

    QtMocHelpers::UintData qt_methods {
        // Signal 'searchTextChanged'
        QtMocHelpers::SignalData<void()>(3, 4, QMC::AccessPublic, QMetaType::Void),
        // Signal 'sourceFlagsChanged'
        QtMocHelpers::SignalData<void(int)>(5, 4, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Int, 6 },
        }}),
        // Signal 'aggregationFlagChanged'
        QtMocHelpers::SignalData<void(LinphoneEnums::MagicSearchAggregation)>(7, 4, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 8, 9 },
        }}),
        // Signal 'maxResultsChanged'
        QtMocHelpers::SignalData<void(int)>(10, 4, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Int, 11 },
        }}),
        // Signal 'showMeChanged'
        QtMocHelpers::SignalData<void(bool)>(12, 4, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 13 },
        }}),
        // Signal 'forceUpdate'
        QtMocHelpers::SignalData<void()>(14, 4, QMC::AccessPublic, QMetaType::Void),
        // Signal 'localFriendCreated'
        QtMocHelpers::SignalData<void(int)>(15, 4, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Int, 16 },
        }}),
        // Signal 'parentProxyChanged'
        QtMocHelpers::SignalData<void()>(17, 4, QMC::AccessPublic, QMetaType::Void),
        // Signal 'hideListProxyChanged'
        QtMocHelpers::SignalData<void()>(18, 4, QMC::AccessPublic, QMetaType::Void),
        // Signal 'initialized'
        QtMocHelpers::SignalData<void()>(19, 4, QMC::AccessPublic, QMetaType::Void),
        // Signal 'resultsProcessed'
        QtMocHelpers::SignalData<void()>(20, 4, QMC::AccessPublic, QMetaType::Void),
        // Method 'setParentProxy'
        QtMocHelpers::MethodData<void(MagicSearchProxy *)>(21, 4, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 22, 23 },
        }}),
        // Method 'findFriendIndexByAddress'
        QtMocHelpers::MethodData<int(const QString &)>(24, 4, QMC::AccessPublic, QMetaType::Int, {{
            { QMetaType::QString, 25 },
        }}),
        // Method 'findFriendByAddress'
        QtMocHelpers::MethodData<FriendGui *(const QString &)>(26, 4, QMC::AccessPublic, 0x80000000 | 27, {{
            { QMetaType::QString, 25 },
        }}),
        // Method 'loadUntil'
        QtMocHelpers::MethodData<int(const QString &)>(28, 4, QMC::AccessPublic, QMetaType::Int, {{
            { QMetaType::QString, 25 },
        }}),
    };
    QtMocHelpers::UintData qt_properties {
        // property 'searchText'
        QtMocHelpers::PropertyData<QString>(29, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 0),
        // property 'sourceFlags'
        QtMocHelpers::PropertyData<int>(6, QMetaType::Int, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 1),
        // property 'maxResults'
        QtMocHelpers::PropertyData<int>(11, QMetaType::Int, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 3),
        // property 'showMe'
        QtMocHelpers::PropertyData<bool>(13, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 4),
        // property 'aggregationFlag'
        QtMocHelpers::PropertyData<LinphoneEnums::MagicSearchAggregation>(9, 0x80000000 | 8, QMC::DefaultPropertyFlags | QMC::Writable | QMC::EnumOrFlag | QMC::StdCppSet, 2),
        // property 'parentProxy'
        QtMocHelpers::PropertyData<MagicSearchProxy*>(30, 0x80000000 | 22, QMC::DefaultPropertyFlags | QMC::Writable | QMC::EnumOrFlag | QMC::StdCppSet, 7),
        // property 'hideListProxy'
        QtMocHelpers::PropertyData<MagicSearchProxy*>(31, 0x80000000 | 22, QMC::DefaultPropertyFlags | QMC::Writable | QMC::EnumOrFlag | QMC::StdCppSet, 8),
    };
    QtMocHelpers::UintData qt_enums {
        // enum 'FilteringTypes'
        QtMocHelpers::EnumData<enum FilteringTypes>(32, 32, QMC::EnumIsScoped).add({
            {   33, FilteringTypes::None },
            {   34, FilteringTypes::Favorites },
            {   35, FilteringTypes::App },
            {   36, FilteringTypes::Ldap },
            {   37, FilteringTypes::CardDAV },
            {   38, FilteringTypes::Other },
        }),
    };
    QtMocHelpers::UintData qt_constructors {};
    QtMocHelpers::ClassInfos qt_classinfo({
            {    1,    2 },
    });
    return QtMocHelpers::metaObjectData<MagicSearchProxy, qt_meta_tag_ZN16MagicSearchProxyE_t>(QMC::MetaObjectFlag{}, qt_stringData,
            qt_methods, qt_properties, qt_enums, qt_constructors, qt_classinfo);
}
Q_CONSTINIT const QMetaObject MagicSearchProxy::staticMetaObject = { {
    QMetaObject::SuperData::link<LimitProxy::staticMetaObject>(),
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN16MagicSearchProxyE_t>.stringdata,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN16MagicSearchProxyE_t>.data,
    qt_static_metacall,
    nullptr,
    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN16MagicSearchProxyE_t>.metaTypes,
    nullptr
} };

void MagicSearchProxy::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<MagicSearchProxy *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: _t->searchTextChanged(); break;
        case 1: _t->sourceFlagsChanged((*reinterpret_cast<std::add_pointer_t<int>>(_a[1]))); break;
        case 2: _t->aggregationFlagChanged((*reinterpret_cast<std::add_pointer_t<LinphoneEnums::MagicSearchAggregation>>(_a[1]))); break;
        case 3: _t->maxResultsChanged((*reinterpret_cast<std::add_pointer_t<int>>(_a[1]))); break;
        case 4: _t->showMeChanged((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 5: _t->forceUpdate(); break;
        case 6: _t->localFriendCreated((*reinterpret_cast<std::add_pointer_t<int>>(_a[1]))); break;
        case 7: _t->parentProxyChanged(); break;
        case 8: _t->hideListProxyChanged(); break;
        case 9: _t->initialized(); break;
        case 10: _t->resultsProcessed(); break;
        case 11: _t->setParentProxy((*reinterpret_cast<std::add_pointer_t<MagicSearchProxy*>>(_a[1]))); break;
        case 12: { int _r = _t->findFriendIndexByAddress((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])));
            if (_a[0]) *reinterpret_cast<int*>(_a[0]) = std::move(_r); }  break;
        case 13: { FriendGui* _r = _t->findFriendByAddress((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])));
            if (_a[0]) *reinterpret_cast<FriendGui**>(_a[0]) = std::move(_r); }  break;
        case 14: { int _r = _t->loadUntil((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])));
            if (_a[0]) *reinterpret_cast<int*>(_a[0]) = std::move(_r); }  break;
        default: ;
        }
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        switch (_id) {
        default: *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType(); break;
        case 11:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType(); break;
            case 0:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType::fromType< MagicSearchProxy* >(); break;
            }
            break;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (MagicSearchProxy::*)()>(_a, &MagicSearchProxy::searchTextChanged, 0))
            return;
        if (QtMocHelpers::indexOfMethod<void (MagicSearchProxy::*)(int )>(_a, &MagicSearchProxy::sourceFlagsChanged, 1))
            return;
        if (QtMocHelpers::indexOfMethod<void (MagicSearchProxy::*)(LinphoneEnums::MagicSearchAggregation )>(_a, &MagicSearchProxy::aggregationFlagChanged, 2))
            return;
        if (QtMocHelpers::indexOfMethod<void (MagicSearchProxy::*)(int )>(_a, &MagicSearchProxy::maxResultsChanged, 3))
            return;
        if (QtMocHelpers::indexOfMethod<void (MagicSearchProxy::*)(bool )>(_a, &MagicSearchProxy::showMeChanged, 4))
            return;
        if (QtMocHelpers::indexOfMethod<void (MagicSearchProxy::*)()>(_a, &MagicSearchProxy::forceUpdate, 5))
            return;
        if (QtMocHelpers::indexOfMethod<void (MagicSearchProxy::*)(int )>(_a, &MagicSearchProxy::localFriendCreated, 6))
            return;
        if (QtMocHelpers::indexOfMethod<void (MagicSearchProxy::*)()>(_a, &MagicSearchProxy::parentProxyChanged, 7))
            return;
        if (QtMocHelpers::indexOfMethod<void (MagicSearchProxy::*)()>(_a, &MagicSearchProxy::hideListProxyChanged, 8))
            return;
        if (QtMocHelpers::indexOfMethod<void (MagicSearchProxy::*)()>(_a, &MagicSearchProxy::initialized, 9))
            return;
        if (QtMocHelpers::indexOfMethod<void (MagicSearchProxy::*)()>(_a, &MagicSearchProxy::resultsProcessed, 10))
            return;
    }
    if (_c == QMetaObject::RegisterPropertyMetaType) {
        switch (_id) {
        default: *reinterpret_cast<int*>(_a[0]) = -1; break;
        case 6:
        case 5:
            *reinterpret_cast<int*>(_a[0]) = qRegisterMetaType< MagicSearchProxy* >(); break;
        }
    }
    if (_c == QMetaObject::ReadProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast<QString*>(_v) = _t->getSearchText(); break;
        case 1: *reinterpret_cast<int*>(_v) = _t->getSourceFlags(); break;
        case 2: *reinterpret_cast<int*>(_v) = _t->getMaxResults(); break;
        case 3: *reinterpret_cast<bool*>(_v) = _t->getShowMe(); break;
        case 4: *reinterpret_cast<LinphoneEnums::MagicSearchAggregation*>(_v) = _t->getAggregationFlag(); break;
        case 5: *reinterpret_cast<MagicSearchProxy**>(_v) = _t->getParentProxy(); break;
        case 6: *reinterpret_cast<MagicSearchProxy**>(_v) = _t->getHideListProxy(); break;
        default: break;
        }
    }
    if (_c == QMetaObject::WriteProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0: _t->setSearchText(*reinterpret_cast<QString*>(_v)); break;
        case 1: _t->setSourceFlags(*reinterpret_cast<int*>(_v)); break;
        case 2: _t->setMaxResults(*reinterpret_cast<int*>(_v)); break;
        case 3: _t->setShowMe(*reinterpret_cast<bool*>(_v)); break;
        case 4: _t->setAggregationFlag(*reinterpret_cast<LinphoneEnums::MagicSearchAggregation*>(_v)); break;
        case 5: _t->setParentProxy(*reinterpret_cast<MagicSearchProxy**>(_v)); break;
        case 6: _t->setHideListProxy(*reinterpret_cast<MagicSearchProxy**>(_v)); break;
        default: break;
        }
    }
}

const QMetaObject *MagicSearchProxy::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *MagicSearchProxy::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN16MagicSearchProxyE_t>.strings))
        return static_cast<void*>(this);
    return LimitProxy::qt_metacast(_clname);
}

int MagicSearchProxy::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = LimitProxy::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 15)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 15;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 15)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 15;
    }
    if (_c == QMetaObject::ReadProperty || _c == QMetaObject::WriteProperty
            || _c == QMetaObject::ResetProperty || _c == QMetaObject::BindableProperty
            || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
        _id -= 7;
    }
    return _id;
}

// SIGNAL 0
void MagicSearchProxy::searchTextChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void MagicSearchProxy::sourceFlagsChanged(int _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 1, nullptr, _t1);
}

// SIGNAL 2
void MagicSearchProxy::aggregationFlagChanged(LinphoneEnums::MagicSearchAggregation _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 2, nullptr, _t1);
}

// SIGNAL 3
void MagicSearchProxy::maxResultsChanged(int _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 3, nullptr, _t1);
}

// SIGNAL 4
void MagicSearchProxy::showMeChanged(bool _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 4, nullptr, _t1);
}

// SIGNAL 5
void MagicSearchProxy::forceUpdate()
{
    QMetaObject::activate(this, &staticMetaObject, 5, nullptr);
}

// SIGNAL 6
void MagicSearchProxy::localFriendCreated(int _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 6, nullptr, _t1);
}

// SIGNAL 7
void MagicSearchProxy::parentProxyChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 7, nullptr);
}

// SIGNAL 8
void MagicSearchProxy::hideListProxyChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 8, nullptr);
}

// SIGNAL 9
void MagicSearchProxy::initialized()
{
    QMetaObject::activate(this, &staticMetaObject, 9, nullptr);
}

// SIGNAL 10
void MagicSearchProxy::resultsProcessed()
{
    QMetaObject::activate(this, &staticMetaObject, 10, nullptr);
}
QT_WARNING_POP
