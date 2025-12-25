/****************************************************************************
** Meta object code from reading C++ file 'AccountManagerServicesRequestModel.hpp'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.10.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../../../../Linphone/model/account/AccountManagerServicesRequestModel.hpp"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>


#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'AccountManagerServicesRequestModel.hpp' doesn't include <QObject>."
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
struct qt_meta_tag_ZN34AccountManagerServicesRequestModelE_t {};
} // unnamed namespace

template <> constexpr inline auto AccountManagerServicesRequestModel::qt_create_metaobjectdata<qt_meta_tag_ZN34AccountManagerServicesRequestModelE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "AccountManagerServicesRequestModel",
        "requestSuccessfull",
        "",
        "std::shared_ptr<const linphone::AccountManagerServicesRequest>",
        "request",
        "std::string",
        "data",
        "requestError",
        "statusCode",
        "errorMessage",
        "std::shared_ptr<const linphone::Dictionary>",
        "parameterErrors",
        "devicesListFetched",
        "std::list<std::shared_ptr<linphone::AccountDevice>>",
        "devicesList"
    };

    QtMocHelpers::UintData qt_methods {
        // Signal 'requestSuccessfull'
        QtMocHelpers::SignalData<void(const std::shared_ptr<const linphone::AccountManagerServicesRequest> &, const std::string &)>(1, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 3, 4 }, { 0x80000000 | 5, 6 },
        }}),
        // Signal 'requestError'
        QtMocHelpers::SignalData<void(const std::shared_ptr<const linphone::AccountManagerServicesRequest> &, int, const std::string &, const std::shared_ptr<const linphone::Dictionary> &)>(7, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 3, 4 }, { QMetaType::Int, 8 }, { 0x80000000 | 5, 9 }, { 0x80000000 | 10, 11 },
        }}),
        // Signal 'devicesListFetched'
        QtMocHelpers::SignalData<void(const std::shared_ptr<const linphone::AccountManagerServicesRequest> &, const std::list<std::shared_ptr<linphone::AccountDevice>> &)>(12, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 3, 4 }, { 0x80000000 | 13, 14 },
        }}),
    };
    QtMocHelpers::UintData qt_properties {
    };
    QtMocHelpers::UintData qt_enums {
    };
    return QtMocHelpers::metaObjectData<AccountManagerServicesRequestModel, qt_meta_tag_ZN34AccountManagerServicesRequestModelE_t>(QMC::MetaObjectFlag{}, qt_stringData,
            qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT const QMetaObject AccountManagerServicesRequestModel::staticMetaObject = { {
    QMetaObject::SuperData::link<::Listener<linphone::AccountManagerServicesRequest,linphone::AccountManagerServicesRequestListener>::staticMetaObject>(),
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN34AccountManagerServicesRequestModelE_t>.stringdata,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN34AccountManagerServicesRequestModelE_t>.data,
    qt_static_metacall,
    nullptr,
    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN34AccountManagerServicesRequestModelE_t>.metaTypes,
    nullptr
} };

void AccountManagerServicesRequestModel::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<AccountManagerServicesRequestModel *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: _t->requestSuccessfull((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<const linphone::AccountManagerServicesRequest>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<std::string>>(_a[2]))); break;
        case 1: _t->requestError((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<const linphone::AccountManagerServicesRequest>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<int>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<std::string>>(_a[3])),(*reinterpret_cast<std::add_pointer_t<std::shared_ptr<const linphone::Dictionary>>>(_a[4]))); break;
        case 2: _t->devicesListFetched((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<const linphone::AccountManagerServicesRequest>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<std::list<std::shared_ptr<linphone::AccountDevice>>>>(_a[2]))); break;
        default: ;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (AccountManagerServicesRequestModel::*)(const std::shared_ptr<const linphone::AccountManagerServicesRequest> & , const std::string & )>(_a, &AccountManagerServicesRequestModel::requestSuccessfull, 0))
            return;
        if (QtMocHelpers::indexOfMethod<void (AccountManagerServicesRequestModel::*)(const std::shared_ptr<const linphone::AccountManagerServicesRequest> & , int , const std::string & , const std::shared_ptr<const linphone::Dictionary> & )>(_a, &AccountManagerServicesRequestModel::requestError, 1))
            return;
        if (QtMocHelpers::indexOfMethod<void (AccountManagerServicesRequestModel::*)(const std::shared_ptr<const linphone::AccountManagerServicesRequest> & , const std::list<std::shared_ptr<linphone::AccountDevice>> & )>(_a, &AccountManagerServicesRequestModel::devicesListFetched, 2))
            return;
    }
}

const QMetaObject *AccountManagerServicesRequestModel::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *AccountManagerServicesRequestModel::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN34AccountManagerServicesRequestModelE_t>.strings))
        return static_cast<void*>(this);
    if (!strcmp(_clname, "linphone::AccountManagerServicesRequestListener"))
        return static_cast< linphone::AccountManagerServicesRequestListener*>(this);
    if (!strcmp(_clname, "AbstractObject"))
        return static_cast< AbstractObject*>(this);
    return ::Listener<linphone::AccountManagerServicesRequest,linphone::AccountManagerServicesRequestListener>::qt_metacast(_clname);
}

int AccountManagerServicesRequestModel::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = ::Listener<linphone::AccountManagerServicesRequest,linphone::AccountManagerServicesRequestListener>::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 3)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 3;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 3)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 3;
    }
    return _id;
}

// SIGNAL 0
void AccountManagerServicesRequestModel::requestSuccessfull(const std::shared_ptr<const linphone::AccountManagerServicesRequest> & _t1, const std::string & _t2)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 0, nullptr, _t1, _t2);
}

// SIGNAL 1
void AccountManagerServicesRequestModel::requestError(const std::shared_ptr<const linphone::AccountManagerServicesRequest> & _t1, int _t2, const std::string & _t3, const std::shared_ptr<const linphone::Dictionary> & _t4)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 1, nullptr, _t1, _t2, _t3, _t4);
}

// SIGNAL 2
void AccountManagerServicesRequestModel::devicesListFetched(const std::shared_ptr<const linphone::AccountManagerServicesRequest> & _t1, const std::list<std::shared_ptr<linphone::AccountDevice>> & _t2)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 2, nullptr, _t1, _t2);
}
QT_WARNING_POP
