/****************************************************************************
** Meta object code from reading C++ file 'AccountModel.hpp'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.10.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../../../../Linphone/model/account/AccountModel.hpp"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>


#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'AccountModel.hpp' doesn't include <QObject>."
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
struct qt_meta_tag_ZN12AccountModelE_t {};
} // unnamed namespace

template <> constexpr inline auto AccountModel::qt_create_metaobjectdata<qt_meta_tag_ZN12AccountModelE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "AccountModel",
        "registrationStateChanged",
        "",
        "std::shared_ptr<linphone::Account>",
        "account",
        "linphone::RegistrationState",
        "state",
        "std::string",
        "message",
        "conferenceInformationUpdated",
        "std::list<std::shared_ptr<linphone::ConferenceInfo>>",
        "infos",
        "defaultAccountChanged",
        "isDefault",
        "pictureUriChanged",
        "uri",
        "unreadNotificationsChanged",
        "unreadMessagesCount",
        "unreadCallsCount",
        "displayNameChanged",
        "displayName",
        "dialPlanChanged",
        "index",
        "registerEnabledChanged",
        "enabled",
        "notificationsAllowedChanged",
        "value",
        "mwiServerAddressChanged",
        "transportChanged",
        "linphone::TransportType",
        "registrarUriChanged",
        "outboundProxyUriChanged",
        "outboundProxyEnabledChanged",
        "stunServerChanged",
        "iceEnabledChanged",
        "avpfEnabledChanged",
        "bundleModeEnabledChanged",
        "expireChanged",
        "conferenceFactoryAddressChanged",
        "audioVideoConferenceFactoryAddressChanged",
        "limeServerUrlChanged",
        "removed",
        "voicemailCountChanged",
        "count",
        "showMwiChanged",
        "show",
        "voicemailAddressChanged",
        "presenceChanged",
        "LinphoneEnums::Presence",
        "presence",
        "userInitiated",
        "ccmpServerUrlChanged",
        "setValueFailed",
        "errorMessage"
    };

    QtMocHelpers::UintData qt_methods {
        // Signal 'registrationStateChanged'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::Account> &, linphone::RegistrationState, const std::string &)>(1, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 3, 4 }, { 0x80000000 | 5, 6 }, { 0x80000000 | 7, 8 },
        }}),
        // Signal 'conferenceInformationUpdated'
        QtMocHelpers::SignalData<void(const std::shared_ptr<linphone::Account> &, const std::list<std::shared_ptr<linphone::ConferenceInfo>> &)>(9, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 3, 4 }, { 0x80000000 | 10, 11 },
        }}),
        // Signal 'defaultAccountChanged'
        QtMocHelpers::SignalData<void(bool)>(12, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 13 },
        }}),
        // Signal 'pictureUriChanged'
        QtMocHelpers::SignalData<void(QString)>(14, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 15 },
        }}),
        // Signal 'unreadNotificationsChanged'
        QtMocHelpers::SignalData<void(int, int)>(16, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Int, 17 }, { QMetaType::Int, 18 },
        }}),
        // Signal 'displayNameChanged'
        QtMocHelpers::SignalData<void(QString)>(19, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 20 },
        }}),
        // Signal 'dialPlanChanged'
        QtMocHelpers::SignalData<void(int)>(21, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Int, 22 },
        }}),
        // Signal 'registerEnabledChanged'
        QtMocHelpers::SignalData<void(bool)>(23, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 24 },
        }}),
        // Signal 'notificationsAllowedChanged'
        QtMocHelpers::SignalData<void(bool)>(25, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 26 },
        }}),
        // Signal 'mwiServerAddressChanged'
        QtMocHelpers::SignalData<void(QString)>(27, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 26 },
        }}),
        // Signal 'transportChanged'
        QtMocHelpers::SignalData<void(linphone::TransportType)>(28, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 29, 26 },
        }}),
        // Signal 'registrarUriChanged'
        QtMocHelpers::SignalData<void(QString)>(30, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 26 },
        }}),
        // Signal 'outboundProxyUriChanged'
        QtMocHelpers::SignalData<void(QString)>(31, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 26 },
        }}),
        // Signal 'outboundProxyEnabledChanged'
        QtMocHelpers::SignalData<void(bool)>(32, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 26 },
        }}),
        // Signal 'stunServerChanged'
        QtMocHelpers::SignalData<void(QString)>(33, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 26 },
        }}),
        // Signal 'iceEnabledChanged'
        QtMocHelpers::SignalData<void(bool)>(34, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 26 },
        }}),
        // Signal 'avpfEnabledChanged'
        QtMocHelpers::SignalData<void(bool)>(35, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 26 },
        }}),
        // Signal 'bundleModeEnabledChanged'
        QtMocHelpers::SignalData<void(bool)>(36, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 26 },
        }}),
        // Signal 'expireChanged'
        QtMocHelpers::SignalData<void(int)>(37, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Int, 26 },
        }}),
        // Signal 'conferenceFactoryAddressChanged'
        QtMocHelpers::SignalData<void(QString)>(38, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 26 },
        }}),
        // Signal 'audioVideoConferenceFactoryAddressChanged'
        QtMocHelpers::SignalData<void(QString)>(39, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 26 },
        }}),
        // Signal 'limeServerUrlChanged'
        QtMocHelpers::SignalData<void(QString)>(40, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 26 },
        }}),
        // Signal 'removed'
        QtMocHelpers::SignalData<void()>(41, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'voicemailCountChanged'
        QtMocHelpers::SignalData<void(int)>(42, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Int, 43 },
        }}),
        // Signal 'showMwiChanged'
        QtMocHelpers::SignalData<void(bool)>(44, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 45 },
        }}),
        // Signal 'voicemailAddressChanged'
        QtMocHelpers::SignalData<void(QString)>(46, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 26 },
        }}),
        // Signal 'presenceChanged'
        QtMocHelpers::SignalData<void(LinphoneEnums::Presence, bool)>(47, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 48, 49 }, { QMetaType::Bool, 50 },
        }}),
        // Signal 'ccmpServerUrlChanged'
        QtMocHelpers::SignalData<void(QString)>(51, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 26 },
        }}),
        // Signal 'setValueFailed'
        QtMocHelpers::SignalData<void(const QString &)>(52, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 53 },
        }}),
    };
    QtMocHelpers::UintData qt_properties {
    };
    QtMocHelpers::UintData qt_enums {
    };
    return QtMocHelpers::metaObjectData<AccountModel, qt_meta_tag_ZN12AccountModelE_t>(QMC::MetaObjectFlag{}, qt_stringData,
            qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT const QMetaObject AccountModel::staticMetaObject = { {
    QMetaObject::SuperData::link<::Listener<linphone::Account,linphone::AccountListener>::staticMetaObject>(),
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN12AccountModelE_t>.stringdata,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN12AccountModelE_t>.data,
    qt_static_metacall,
    nullptr,
    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN12AccountModelE_t>.metaTypes,
    nullptr
} };

void AccountModel::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<AccountModel *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: _t->registrationStateChanged((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::Account>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<linphone::RegistrationState>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<std::string>>(_a[3]))); break;
        case 1: _t->conferenceInformationUpdated((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::Account>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<std::list<std::shared_ptr<linphone::ConferenceInfo>>>>(_a[2]))); break;
        case 2: _t->defaultAccountChanged((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 3: _t->pictureUriChanged((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 4: _t->unreadNotificationsChanged((*reinterpret_cast<std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<int>>(_a[2]))); break;
        case 5: _t->displayNameChanged((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 6: _t->dialPlanChanged((*reinterpret_cast<std::add_pointer_t<int>>(_a[1]))); break;
        case 7: _t->registerEnabledChanged((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 8: _t->notificationsAllowedChanged((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 9: _t->mwiServerAddressChanged((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 10: _t->transportChanged((*reinterpret_cast<std::add_pointer_t<linphone::TransportType>>(_a[1]))); break;
        case 11: _t->registrarUriChanged((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 12: _t->outboundProxyUriChanged((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 13: _t->outboundProxyEnabledChanged((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 14: _t->stunServerChanged((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 15: _t->iceEnabledChanged((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 16: _t->avpfEnabledChanged((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 17: _t->bundleModeEnabledChanged((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 18: _t->expireChanged((*reinterpret_cast<std::add_pointer_t<int>>(_a[1]))); break;
        case 19: _t->conferenceFactoryAddressChanged((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 20: _t->audioVideoConferenceFactoryAddressChanged((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 21: _t->limeServerUrlChanged((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 22: _t->removed(); break;
        case 23: _t->voicemailCountChanged((*reinterpret_cast<std::add_pointer_t<int>>(_a[1]))); break;
        case 24: _t->showMwiChanged((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 25: _t->voicemailAddressChanged((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 26: _t->presenceChanged((*reinterpret_cast<std::add_pointer_t<LinphoneEnums::Presence>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<bool>>(_a[2]))); break;
        case 27: _t->ccmpServerUrlChanged((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 28: _t->setValueFailed((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        default: ;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (AccountModel::*)(const std::shared_ptr<linphone::Account> & , linphone::RegistrationState , const std::string & )>(_a, &AccountModel::registrationStateChanged, 0))
            return;
        if (QtMocHelpers::indexOfMethod<void (AccountModel::*)(const std::shared_ptr<linphone::Account> & , const std::list<std::shared_ptr<linphone::ConferenceInfo>> & )>(_a, &AccountModel::conferenceInformationUpdated, 1))
            return;
        if (QtMocHelpers::indexOfMethod<void (AccountModel::*)(bool )>(_a, &AccountModel::defaultAccountChanged, 2))
            return;
        if (QtMocHelpers::indexOfMethod<void (AccountModel::*)(QString )>(_a, &AccountModel::pictureUriChanged, 3))
            return;
        if (QtMocHelpers::indexOfMethod<void (AccountModel::*)(int , int )>(_a, &AccountModel::unreadNotificationsChanged, 4))
            return;
        if (QtMocHelpers::indexOfMethod<void (AccountModel::*)(QString )>(_a, &AccountModel::displayNameChanged, 5))
            return;
        if (QtMocHelpers::indexOfMethod<void (AccountModel::*)(int )>(_a, &AccountModel::dialPlanChanged, 6))
            return;
        if (QtMocHelpers::indexOfMethod<void (AccountModel::*)(bool )>(_a, &AccountModel::registerEnabledChanged, 7))
            return;
        if (QtMocHelpers::indexOfMethod<void (AccountModel::*)(bool )>(_a, &AccountModel::notificationsAllowedChanged, 8))
            return;
        if (QtMocHelpers::indexOfMethod<void (AccountModel::*)(QString )>(_a, &AccountModel::mwiServerAddressChanged, 9))
            return;
        if (QtMocHelpers::indexOfMethod<void (AccountModel::*)(linphone::TransportType )>(_a, &AccountModel::transportChanged, 10))
            return;
        if (QtMocHelpers::indexOfMethod<void (AccountModel::*)(QString )>(_a, &AccountModel::registrarUriChanged, 11))
            return;
        if (QtMocHelpers::indexOfMethod<void (AccountModel::*)(QString )>(_a, &AccountModel::outboundProxyUriChanged, 12))
            return;
        if (QtMocHelpers::indexOfMethod<void (AccountModel::*)(bool )>(_a, &AccountModel::outboundProxyEnabledChanged, 13))
            return;
        if (QtMocHelpers::indexOfMethod<void (AccountModel::*)(QString )>(_a, &AccountModel::stunServerChanged, 14))
            return;
        if (QtMocHelpers::indexOfMethod<void (AccountModel::*)(bool )>(_a, &AccountModel::iceEnabledChanged, 15))
            return;
        if (QtMocHelpers::indexOfMethod<void (AccountModel::*)(bool )>(_a, &AccountModel::avpfEnabledChanged, 16))
            return;
        if (QtMocHelpers::indexOfMethod<void (AccountModel::*)(bool )>(_a, &AccountModel::bundleModeEnabledChanged, 17))
            return;
        if (QtMocHelpers::indexOfMethod<void (AccountModel::*)(int )>(_a, &AccountModel::expireChanged, 18))
            return;
        if (QtMocHelpers::indexOfMethod<void (AccountModel::*)(QString )>(_a, &AccountModel::conferenceFactoryAddressChanged, 19))
            return;
        if (QtMocHelpers::indexOfMethod<void (AccountModel::*)(QString )>(_a, &AccountModel::audioVideoConferenceFactoryAddressChanged, 20))
            return;
        if (QtMocHelpers::indexOfMethod<void (AccountModel::*)(QString )>(_a, &AccountModel::limeServerUrlChanged, 21))
            return;
        if (QtMocHelpers::indexOfMethod<void (AccountModel::*)()>(_a, &AccountModel::removed, 22))
            return;
        if (QtMocHelpers::indexOfMethod<void (AccountModel::*)(int )>(_a, &AccountModel::voicemailCountChanged, 23))
            return;
        if (QtMocHelpers::indexOfMethod<void (AccountModel::*)(bool )>(_a, &AccountModel::showMwiChanged, 24))
            return;
        if (QtMocHelpers::indexOfMethod<void (AccountModel::*)(QString )>(_a, &AccountModel::voicemailAddressChanged, 25))
            return;
        if (QtMocHelpers::indexOfMethod<void (AccountModel::*)(LinphoneEnums::Presence , bool )>(_a, &AccountModel::presenceChanged, 26))
            return;
        if (QtMocHelpers::indexOfMethod<void (AccountModel::*)(QString )>(_a, &AccountModel::ccmpServerUrlChanged, 27))
            return;
        if (QtMocHelpers::indexOfMethod<void (AccountModel::*)(const QString & )>(_a, &AccountModel::setValueFailed, 28))
            return;
    }
}

const QMetaObject *AccountModel::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *AccountModel::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN12AccountModelE_t>.strings))
        return static_cast<void*>(this);
    if (!strcmp(_clname, "linphone::AccountListener"))
        return static_cast< linphone::AccountListener*>(this);
    if (!strcmp(_clname, "AbstractObject"))
        return static_cast< AbstractObject*>(this);
    return ::Listener<linphone::Account,linphone::AccountListener>::qt_metacast(_clname);
}

int AccountModel::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = ::Listener<linphone::Account,linphone::AccountListener>::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 29)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 29;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 29)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 29;
    }
    return _id;
}

// SIGNAL 0
void AccountModel::registrationStateChanged(const std::shared_ptr<linphone::Account> & _t1, linphone::RegistrationState _t2, const std::string & _t3)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 0, nullptr, _t1, _t2, _t3);
}

// SIGNAL 1
void AccountModel::conferenceInformationUpdated(const std::shared_ptr<linphone::Account> & _t1, const std::list<std::shared_ptr<linphone::ConferenceInfo>> & _t2)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 1, nullptr, _t1, _t2);
}

// SIGNAL 2
void AccountModel::defaultAccountChanged(bool _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 2, nullptr, _t1);
}

// SIGNAL 3
void AccountModel::pictureUriChanged(QString _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 3, nullptr, _t1);
}

// SIGNAL 4
void AccountModel::unreadNotificationsChanged(int _t1, int _t2)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 4, nullptr, _t1, _t2);
}

// SIGNAL 5
void AccountModel::displayNameChanged(QString _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 5, nullptr, _t1);
}

// SIGNAL 6
void AccountModel::dialPlanChanged(int _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 6, nullptr, _t1);
}

// SIGNAL 7
void AccountModel::registerEnabledChanged(bool _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 7, nullptr, _t1);
}

// SIGNAL 8
void AccountModel::notificationsAllowedChanged(bool _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 8, nullptr, _t1);
}

// SIGNAL 9
void AccountModel::mwiServerAddressChanged(QString _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 9, nullptr, _t1);
}

// SIGNAL 10
void AccountModel::transportChanged(linphone::TransportType _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 10, nullptr, _t1);
}

// SIGNAL 11
void AccountModel::registrarUriChanged(QString _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 11, nullptr, _t1);
}

// SIGNAL 12
void AccountModel::outboundProxyUriChanged(QString _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 12, nullptr, _t1);
}

// SIGNAL 13
void AccountModel::outboundProxyEnabledChanged(bool _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 13, nullptr, _t1);
}

// SIGNAL 14
void AccountModel::stunServerChanged(QString _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 14, nullptr, _t1);
}

// SIGNAL 15
void AccountModel::iceEnabledChanged(bool _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 15, nullptr, _t1);
}

// SIGNAL 16
void AccountModel::avpfEnabledChanged(bool _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 16, nullptr, _t1);
}

// SIGNAL 17
void AccountModel::bundleModeEnabledChanged(bool _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 17, nullptr, _t1);
}

// SIGNAL 18
void AccountModel::expireChanged(int _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 18, nullptr, _t1);
}

// SIGNAL 19
void AccountModel::conferenceFactoryAddressChanged(QString _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 19, nullptr, _t1);
}

// SIGNAL 20
void AccountModel::audioVideoConferenceFactoryAddressChanged(QString _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 20, nullptr, _t1);
}

// SIGNAL 21
void AccountModel::limeServerUrlChanged(QString _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 21, nullptr, _t1);
}

// SIGNAL 22
void AccountModel::removed()
{
    QMetaObject::activate(this, &staticMetaObject, 22, nullptr);
}

// SIGNAL 23
void AccountModel::voicemailCountChanged(int _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 23, nullptr, _t1);
}

// SIGNAL 24
void AccountModel::showMwiChanged(bool _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 24, nullptr, _t1);
}

// SIGNAL 25
void AccountModel::voicemailAddressChanged(QString _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 25, nullptr, _t1);
}

// SIGNAL 26
void AccountModel::presenceChanged(LinphoneEnums::Presence _t1, bool _t2)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 26, nullptr, _t1, _t2);
}

// SIGNAL 27
void AccountModel::ccmpServerUrlChanged(QString _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 27, nullptr, _t1);
}

// SIGNAL 28
void AccountModel::setValueFailed(const QString & _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 28, nullptr, _t1);
}
QT_WARNING_POP
