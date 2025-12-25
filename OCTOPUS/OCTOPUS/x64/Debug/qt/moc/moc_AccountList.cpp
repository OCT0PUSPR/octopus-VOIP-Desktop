/****************************************************************************
** Meta object code from reading C++ file 'AccountList.hpp'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.10.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../../../../Linphone/core/account/AccountList.hpp"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>


#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'AccountList.hpp' doesn't include <QObject>."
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
struct qt_meta_tag_ZN11AccountListE_t {};
} // unnamed namespace

template <> constexpr inline auto AccountList::qt_create_metaobjectdata<qt_meta_tag_ZN11AccountListE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "AccountList",
        "lUpdate",
        "",
        "isInitialization",
        "haveAccountChanged",
        "defaultAccountChanged",
        "initializedChanged",
        "init",
        "unreadNotificationsChanged"
    };

    QtMocHelpers::UintData qt_methods {
        // Signal 'lUpdate'
        QtMocHelpers::SignalData<void(bool)>(1, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 3 },
        }}),
        // Signal 'lUpdate'
        QtMocHelpers::SignalData<void()>(1, 2, QMC::AccessPublic | QMC::MethodCloned, QMetaType::Void),
        // Signal 'haveAccountChanged'
        QtMocHelpers::SignalData<void()>(4, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'defaultAccountChanged'
        QtMocHelpers::SignalData<void()>(5, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'initializedChanged'
        QtMocHelpers::SignalData<void(bool)>(6, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 7 },
        }}),
        // Signal 'unreadNotificationsChanged'
        QtMocHelpers::SignalData<void()>(8, 2, QMC::AccessPublic, QMetaType::Void),
    };
    QtMocHelpers::UintData qt_properties {
    };
    QtMocHelpers::UintData qt_enums {
    };
    return QtMocHelpers::metaObjectData<AccountList, qt_meta_tag_ZN11AccountListE_t>(QMC::MetaObjectFlag{}, qt_stringData,
            qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT const QMetaObject AccountList::staticMetaObject = { {
    QMetaObject::SuperData::link<ListProxy::staticMetaObject>(),
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN11AccountListE_t>.stringdata,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN11AccountListE_t>.data,
    qt_static_metacall,
    nullptr,
    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN11AccountListE_t>.metaTypes,
    nullptr
} };

void AccountList::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<AccountList *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: _t->lUpdate((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 1: _t->lUpdate(); break;
        case 2: _t->haveAccountChanged(); break;
        case 3: _t->defaultAccountChanged(); break;
        case 4: _t->initializedChanged((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 5: _t->unreadNotificationsChanged(); break;
        default: ;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (AccountList::*)(bool )>(_a, &AccountList::lUpdate, 0))
            return;
        if (QtMocHelpers::indexOfMethod<void (AccountList::*)()>(_a, &AccountList::haveAccountChanged, 2))
            return;
        if (QtMocHelpers::indexOfMethod<void (AccountList::*)()>(_a, &AccountList::defaultAccountChanged, 3))
            return;
        if (QtMocHelpers::indexOfMethod<void (AccountList::*)(bool )>(_a, &AccountList::initializedChanged, 4))
            return;
        if (QtMocHelpers::indexOfMethod<void (AccountList::*)()>(_a, &AccountList::unreadNotificationsChanged, 5))
            return;
    }
}

const QMetaObject *AccountList::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *AccountList::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN11AccountListE_t>.strings))
        return static_cast<void*>(this);
    if (!strcmp(_clname, "AbstractObject"))
        return static_cast< AbstractObject*>(this);
    return ListProxy::qt_metacast(_clname);
}

int AccountList::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = ListProxy::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 6)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 6;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 6)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 6;
    }
    return _id;
}

// SIGNAL 0
void AccountList::lUpdate(bool _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 0, nullptr, _t1);
}

// SIGNAL 2
void AccountList::haveAccountChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 2, nullptr);
}

// SIGNAL 3
void AccountList::defaultAccountChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 3, nullptr);
}

// SIGNAL 4
void AccountList::initializedChanged(bool _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 4, nullptr, _t1);
}

// SIGNAL 5
void AccountList::unreadNotificationsChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 5, nullptr);
}
QT_WARNING_POP
