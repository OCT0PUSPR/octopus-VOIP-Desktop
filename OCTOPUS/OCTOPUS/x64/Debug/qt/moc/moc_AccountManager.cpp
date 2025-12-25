/****************************************************************************
** Meta object code from reading C++ file 'AccountManager.hpp'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.10.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../../../../Linphone/model/account/AccountManager.hpp"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>


#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'AccountManager.hpp' doesn't include <QObject>."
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
struct qt_meta_tag_ZN14AccountManagerE_t {};
} // unnamed namespace

template <> constexpr inline auto AccountManager::qt_create_metaobjectdata<qt_meta_tag_ZN14AccountManagerE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "AccountManager",
        "registrationStateChanged",
        "",
        "linphone::RegistrationState",
        "state",
        "linphone::Reason",
        "reason",
        "message",
        "newAccountCreationSucceed",
        "sipAddress",
        "RegisterType",
        "registerType",
        "registerAddress",
        "registerNewAccountFailed",
        "error",
        "tokenConversionSucceed",
        "convertedToken",
        "errorInField",
        "field",
        "linkingNewAccountWithCodeSucceed",
        "linkingNewAccountWithCodeFailed"
    };

    QtMocHelpers::UintData qt_methods {
        // Signal 'registrationStateChanged'
        QtMocHelpers::SignalData<void(linphone::RegistrationState, linphone::Reason, QString)>(1, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 3, 4 }, { 0x80000000 | 5, 6 }, { QMetaType::QString, 7 },
        }}),
        // Signal 'registrationStateChanged'
        QtMocHelpers::SignalData<void(linphone::RegistrationState, linphone::Reason)>(1, 2, QMC::AccessPublic | QMC::MethodCloned, QMetaType::Void, {{
            { 0x80000000 | 3, 4 }, { 0x80000000 | 5, 6 },
        }}),
        // Signal 'newAccountCreationSucceed'
        QtMocHelpers::SignalData<void(QString, enum RegisterType, const QString &)>(8, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 9 }, { 0x80000000 | 10, 11 }, { QMetaType::QString, 12 },
        }}),
        // Signal 'registerNewAccountFailed'
        QtMocHelpers::SignalData<void(const QString &)>(13, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 14 },
        }}),
        // Signal 'tokenConversionSucceed'
        QtMocHelpers::SignalData<void(QString)>(15, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 16 },
        }}),
        // Signal 'errorInField'
        QtMocHelpers::SignalData<void(const QString &, const QString &)>(17, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 18 }, { QMetaType::QString, 14 },
        }}),
        // Signal 'linkingNewAccountWithCodeSucceed'
        QtMocHelpers::SignalData<void()>(19, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'linkingNewAccountWithCodeFailed'
        QtMocHelpers::SignalData<void(const QString &)>(20, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 14 },
        }}),
    };
    QtMocHelpers::UintData qt_properties {
    };
    QtMocHelpers::UintData qt_enums {
    };
    return QtMocHelpers::metaObjectData<AccountManager, qt_meta_tag_ZN14AccountManagerE_t>(QMC::MetaObjectFlag{}, qt_stringData,
            qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT const QMetaObject AccountManager::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN14AccountManagerE_t>.stringdata,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN14AccountManagerE_t>.data,
    qt_static_metacall,
    nullptr,
    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN14AccountManagerE_t>.metaTypes,
    nullptr
} };

void AccountManager::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<AccountManager *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: _t->registrationStateChanged((*reinterpret_cast<std::add_pointer_t<linphone::RegistrationState>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<linphone::Reason>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[3]))); break;
        case 1: _t->registrationStateChanged((*reinterpret_cast<std::add_pointer_t<linphone::RegistrationState>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<linphone::Reason>>(_a[2]))); break;
        case 2: _t->newAccountCreationSucceed((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<enum RegisterType>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[3]))); break;
        case 3: _t->registerNewAccountFailed((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 4: _t->tokenConversionSucceed((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 5: _t->errorInField((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[2]))); break;
        case 6: _t->linkingNewAccountWithCodeSucceed(); break;
        case 7: _t->linkingNewAccountWithCodeFailed((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        default: ;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (AccountManager::*)(linphone::RegistrationState , linphone::Reason , QString )>(_a, &AccountManager::registrationStateChanged, 0))
            return;
        if (QtMocHelpers::indexOfMethod<void (AccountManager::*)(QString , RegisterType , const QString & )>(_a, &AccountManager::newAccountCreationSucceed, 2))
            return;
        if (QtMocHelpers::indexOfMethod<void (AccountManager::*)(const QString & )>(_a, &AccountManager::registerNewAccountFailed, 3))
            return;
        if (QtMocHelpers::indexOfMethod<void (AccountManager::*)(QString )>(_a, &AccountManager::tokenConversionSucceed, 4))
            return;
        if (QtMocHelpers::indexOfMethod<void (AccountManager::*)(const QString & , const QString & )>(_a, &AccountManager::errorInField, 5))
            return;
        if (QtMocHelpers::indexOfMethod<void (AccountManager::*)()>(_a, &AccountManager::linkingNewAccountWithCodeSucceed, 6))
            return;
        if (QtMocHelpers::indexOfMethod<void (AccountManager::*)(const QString & )>(_a, &AccountManager::linkingNewAccountWithCodeFailed, 7))
            return;
    }
}

const QMetaObject *AccountManager::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *AccountManager::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN14AccountManagerE_t>.strings))
        return static_cast<void*>(this);
    if (!strcmp(_clname, "AbstractObject"))
        return static_cast< AbstractObject*>(this);
    return QObject::qt_metacast(_clname);
}

int AccountManager::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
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
    return _id;
}

// SIGNAL 0
void AccountManager::registrationStateChanged(linphone::RegistrationState _t1, linphone::Reason _t2, QString _t3)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 0, nullptr, _t1, _t2, _t3);
}

// SIGNAL 2
void AccountManager::newAccountCreationSucceed(QString _t1, RegisterType _t2, const QString & _t3)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 2, nullptr, _t1, _t2, _t3);
}

// SIGNAL 3
void AccountManager::registerNewAccountFailed(const QString & _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 3, nullptr, _t1);
}

// SIGNAL 4
void AccountManager::tokenConversionSucceed(QString _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 4, nullptr, _t1);
}

// SIGNAL 5
void AccountManager::errorInField(const QString & _t1, const QString & _t2)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 5, nullptr, _t1, _t2);
}

// SIGNAL 6
void AccountManager::linkingNewAccountWithCodeSucceed()
{
    QMetaObject::activate(this, &staticMetaObject, 6, nullptr);
}

// SIGNAL 7
void AccountManager::linkingNewAccountWithCodeFailed(const QString & _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 7, nullptr, _t1);
}
QT_WARNING_POP
