/****************************************************************************
** Meta object code from reading C++ file 'AccountCore.hpp'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.10.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../../../../Linphone/core/account/AccountCore.hpp"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>


#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'AccountCore.hpp' doesn't include <QObject>."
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
struct qt_meta_tag_ZN11AccountCoreE_t {};
} // unnamed namespace

template <> constexpr inline auto AccountCore::qt_create_metaobjectdata<qt_meta_tag_ZN11AccountCoreE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "AccountCore",
        "pictureUriChanged",
        "",
        "registrationStateChanged",
        "message",
        "conferenceInformationUpdated",
        "defaultAccountChanged",
        "isDefault",
        "unreadNotificationsChanged",
        "unread",
        "unreadCallNotificationsChanged",
        "unreadMessageNotificationsChanged",
        "displayNameChanged",
        "dialPlanChanged",
        "registerEnabledChanged",
        "allAddressesChanged",
        "devicesChanged",
        "notificationsAllowedChanged",
        "mwiServerAddressChanged",
        "transportChanged",
        "registrarUriChanged",
        "outboundProxyUriChanged",
        "stunServerChanged",
        "iceEnabledChanged",
        "avpfEnabledChanged",
        "bundleModeEnabledChanged",
        "expireChanged",
        "conferenceFactoryAddressChanged",
        "audioVideoConferenceFactoryAddressChanged",
        "limeServerUrlChanged",
        "removed",
        "isSavedChanged",
        "voicemailAddressChanged",
        "presenceChanged",
        "ccmpServerUrlChanged",
        "setValueFailed",
        "error",
        "lSetPictureUri",
        "pictureUri",
        "lSetDefaultAccount",
        "lResetMissedCalls",
        "lResetUnreadMessages",
        "lRefreshNotifications",
        "lSetDisplayName",
        "displayName",
        "lSetDialPlan",
        "QVariantMap",
        "internationalPrefix",
        "lSetRegisterEnabled",
        "enabled",
        "lSetNotificationsAllowed",
        "value",
        "lSetPresence",
        "LinphoneEnums::Presence",
        "presence",
        "userInitiated",
        "resetToAuto",
        "removeAccount",
        "save",
        "undo",
        "resetToAutomaticPresence",
        "contactAddress",
        "identityAddress",
        "registrationState",
        "LinphoneEnums::RegistrationState",
        "isDefaultAccount",
        "unreadNotifications",
        "unreadCallNotifications",
        "unreadMessageNotifications",
        "dialPlans",
        "QVariantList",
        "dialPlan",
        "humaneReadableRegistrationState",
        "humaneReadableRegistrationStateExplained",
        "registerEnabled",
        "devices",
        "notificationsAllowed",
        "mwiServerAddress",
        "transports",
        "transport",
        "registrarUri",
        "outboundProxyUri",
        "stunServer",
        "iceEnabled",
        "avpfEnabled",
        "bundleModeEnabled",
        "expire",
        "conferenceFactoryAddress",
        "audioVideoConferenceFactoryAddress",
        "limeServerUrl",
        "isSaved",
        "voicemailAddress",
        "presenceColor",
        "QColor",
        "presenceIcon",
        "QUrl",
        "presenceStatus",
        "registrationColor",
        "registrationIcon",
        "explicitPresence",
        "presenceNote",
        "maxPresenceNoteSize",
        "ccmpServerUrl"
    };

    QtMocHelpers::UintData qt_methods {
        // Signal 'pictureUriChanged'
        QtMocHelpers::SignalData<void()>(1, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'registrationStateChanged'
        QtMocHelpers::SignalData<void(const QString &)>(3, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 4 },
        }}),
        // Signal 'conferenceInformationUpdated'
        QtMocHelpers::SignalData<void()>(5, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'defaultAccountChanged'
        QtMocHelpers::SignalData<void(bool)>(6, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 7 },
        }}),
        // Signal 'unreadNotificationsChanged'
        QtMocHelpers::SignalData<void(int)>(8, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Int, 9 },
        }}),
        // Signal 'unreadCallNotificationsChanged'
        QtMocHelpers::SignalData<void(int)>(10, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Int, 9 },
        }}),
        // Signal 'unreadMessageNotificationsChanged'
        QtMocHelpers::SignalData<void(int)>(11, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Int, 9 },
        }}),
        // Signal 'displayNameChanged'
        QtMocHelpers::SignalData<void()>(12, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'dialPlanChanged'
        QtMocHelpers::SignalData<void()>(13, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'registerEnabledChanged'
        QtMocHelpers::SignalData<void()>(14, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'allAddressesChanged'
        QtMocHelpers::SignalData<void()>(15, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'devicesChanged'
        QtMocHelpers::SignalData<void()>(16, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'notificationsAllowedChanged'
        QtMocHelpers::SignalData<void()>(17, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'mwiServerAddressChanged'
        QtMocHelpers::SignalData<void()>(18, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'transportChanged'
        QtMocHelpers::SignalData<void()>(19, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'registrarUriChanged'
        QtMocHelpers::SignalData<void()>(20, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'outboundProxyUriChanged'
        QtMocHelpers::SignalData<void()>(21, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'stunServerChanged'
        QtMocHelpers::SignalData<void()>(22, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'iceEnabledChanged'
        QtMocHelpers::SignalData<void()>(23, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'avpfEnabledChanged'
        QtMocHelpers::SignalData<void()>(24, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'bundleModeEnabledChanged'
        QtMocHelpers::SignalData<void()>(25, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'expireChanged'
        QtMocHelpers::SignalData<void()>(26, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'conferenceFactoryAddressChanged'
        QtMocHelpers::SignalData<void()>(27, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'audioVideoConferenceFactoryAddressChanged'
        QtMocHelpers::SignalData<void()>(28, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'limeServerUrlChanged'
        QtMocHelpers::SignalData<void()>(29, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'removed'
        QtMocHelpers::SignalData<void()>(30, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'isSavedChanged'
        QtMocHelpers::SignalData<void()>(31, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'voicemailAddressChanged'
        QtMocHelpers::SignalData<void()>(32, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'presenceChanged'
        QtMocHelpers::SignalData<void()>(33, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'ccmpServerUrlChanged'
        QtMocHelpers::SignalData<void()>(34, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'setValueFailed'
        QtMocHelpers::SignalData<void(const QString &)>(35, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 36 },
        }}),
        // Signal 'lSetPictureUri'
        QtMocHelpers::SignalData<void(QString)>(37, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 38 },
        }}),
        // Signal 'lSetDefaultAccount'
        QtMocHelpers::SignalData<void()>(39, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'lResetMissedCalls'
        QtMocHelpers::SignalData<void()>(40, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'lResetUnreadMessages'
        QtMocHelpers::SignalData<void()>(41, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'lRefreshNotifications'
        QtMocHelpers::SignalData<void()>(42, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'lSetDisplayName'
        QtMocHelpers::SignalData<void(QString)>(43, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 44 },
        }}),
        // Signal 'lSetDialPlan'
        QtMocHelpers::SignalData<void(QVariantMap)>(45, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 46, 47 },
        }}),
        // Signal 'lSetRegisterEnabled'
        QtMocHelpers::SignalData<void(bool)>(48, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 49 },
        }}),
        // Signal 'lSetNotificationsAllowed'
        QtMocHelpers::SignalData<void(bool)>(50, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 51 },
        }}),
        // Signal 'lSetPresence'
        QtMocHelpers::SignalData<void(LinphoneEnums::Presence, bool, bool)>(52, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 53, 54 }, { QMetaType::Bool, 55 }, { QMetaType::Bool, 56 },
        }}),
        // Signal 'lSetPresence'
        QtMocHelpers::SignalData<void(LinphoneEnums::Presence, bool)>(52, 2, QMC::AccessPublic | QMC::MethodCloned, QMetaType::Void, {{
            { 0x80000000 | 53, 54 }, { QMetaType::Bool, 55 },
        }}),
        // Signal 'lSetPresence'
        QtMocHelpers::SignalData<void(LinphoneEnums::Presence)>(52, 2, QMC::AccessPublic | QMC::MethodCloned, QMetaType::Void, {{
            { 0x80000000 | 53, 54 },
        }}),
        // Method 'removeAccount'
        QtMocHelpers::MethodData<void()>(57, 2, QMC::AccessPublic, QMetaType::Void),
        // Method 'save'
        QtMocHelpers::MethodData<void()>(58, 2, QMC::AccessPublic, QMetaType::Void),
        // Method 'undo'
        QtMocHelpers::MethodData<void()>(59, 2, QMC::AccessPublic, QMetaType::Void),
        // Method 'resetToAutomaticPresence'
        QtMocHelpers::MethodData<void()>(60, 2, QMC::AccessPublic, QMetaType::Void),
    };
    QtMocHelpers::UintData qt_properties {
        // property 'contactAddress'
        QtMocHelpers::PropertyData<QString>(61, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Constant),
        // property 'identityAddress'
        QtMocHelpers::PropertyData<QString>(62, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Constant),
        // property 'pictureUri'
        QtMocHelpers::PropertyData<QString>(38, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Writable, 0),
        // property 'registrationState'
        QtMocHelpers::PropertyData<LinphoneEnums::RegistrationState>(63, 0x80000000 | 64, QMC::DefaultPropertyFlags | QMC::EnumOrFlag, 1),
        // property 'isDefaultAccount'
        QtMocHelpers::PropertyData<bool>(65, QMetaType::Bool, QMC::DefaultPropertyFlags, 3),
        // property 'unreadNotifications'
        QtMocHelpers::PropertyData<int>(66, QMetaType::Int, QMC::DefaultPropertyFlags, 4),
        // property 'unreadCallNotifications'
        QtMocHelpers::PropertyData<int>(67, QMetaType::Int, QMC::DefaultPropertyFlags, 5),
        // property 'unreadMessageNotifications'
        QtMocHelpers::PropertyData<int>(68, QMetaType::Int, QMC::DefaultPropertyFlags, 6),
        // property 'displayName'
        QtMocHelpers::PropertyData<QString>(44, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Writable, 7),
        // property 'dialPlans'
        QtMocHelpers::PropertyData<QVariantList>(69, 0x80000000 | 70, QMC::DefaultPropertyFlags | QMC::EnumOrFlag | QMC::Constant),
        // property 'dialPlan'
        QtMocHelpers::PropertyData<QVariantMap>(71, 0x80000000 | 46, QMC::DefaultPropertyFlags | QMC::Writable | QMC::EnumOrFlag, 8),
        // property 'humaneReadableRegistrationState'
        QtMocHelpers::PropertyData<QString>(72, QMetaType::QString, QMC::DefaultPropertyFlags, 1),
        // property 'humaneReadableRegistrationStateExplained'
        QtMocHelpers::PropertyData<QString>(73, QMetaType::QString, QMC::DefaultPropertyFlags, 1),
        // property 'registerEnabled'
        QtMocHelpers::PropertyData<bool>(74, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Writable, 9),
        // property 'devices'
        QtMocHelpers::PropertyData<QVariantList>(75, 0x80000000 | 70, QMC::DefaultPropertyFlags | QMC::Writable | QMC::EnumOrFlag, 11),
        // property 'notificationsAllowed'
        QtMocHelpers::PropertyData<bool>(76, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Writable, 12),
        // property 'mwiServerAddress'
        QtMocHelpers::PropertyData<QString>(77, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 13),
        // property 'transports'
        QtMocHelpers::PropertyData<QStringList>(78, QMetaType::QStringList, QMC::DefaultPropertyFlags | QMC::Constant),
        // property 'transport'
        QtMocHelpers::PropertyData<QString>(79, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 14),
        // property 'registrarUri'
        QtMocHelpers::PropertyData<QString>(80, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 15),
        // property 'outboundProxyUri'
        QtMocHelpers::PropertyData<QString>(81, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 16),
        // property 'stunServer'
        QtMocHelpers::PropertyData<QString>(82, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 17),
        // property 'iceEnabled'
        QtMocHelpers::PropertyData<bool>(83, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 18),
        // property 'avpfEnabled'
        QtMocHelpers::PropertyData<bool>(84, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 19),
        // property 'bundleModeEnabled'
        QtMocHelpers::PropertyData<bool>(85, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 20),
        // property 'expire'
        QtMocHelpers::PropertyData<int>(86, QMetaType::Int, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 21),
        // property 'conferenceFactoryAddress'
        QtMocHelpers::PropertyData<QString>(87, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 22),
        // property 'audioVideoConferenceFactoryAddress'
        QtMocHelpers::PropertyData<QString>(88, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 23),
        // property 'limeServerUrl'
        QtMocHelpers::PropertyData<QString>(89, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 24),
        // property 'isSaved'
        QtMocHelpers::PropertyData<bool>(90, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 26),
        // property 'voicemailAddress'
        QtMocHelpers::PropertyData<QString>(91, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 27),
        // property 'presence'
        QtMocHelpers::PropertyData<LinphoneEnums::Presence>(54, 0x80000000 | 53, QMC::DefaultPropertyFlags | QMC::Writable | QMC::EnumOrFlag, 28),
        // property 'presenceColor'
        QtMocHelpers::PropertyData<QColor>(92, 0x80000000 | 93, QMC::DefaultPropertyFlags | QMC::EnumOrFlag, 28),
        // property 'presenceIcon'
        QtMocHelpers::PropertyData<QUrl>(94, 0x80000000 | 95, QMC::DefaultPropertyFlags | QMC::EnumOrFlag, 28),
        // property 'presenceStatus'
        QtMocHelpers::PropertyData<QString>(96, QMetaType::QString, QMC::DefaultPropertyFlags, 28),
        // property 'registrationColor'
        QtMocHelpers::PropertyData<QColor>(97, 0x80000000 | 93, QMC::DefaultPropertyFlags | QMC::EnumOrFlag, 1),
        // property 'registrationIcon'
        QtMocHelpers::PropertyData<QUrl>(98, 0x80000000 | 95, QMC::DefaultPropertyFlags | QMC::EnumOrFlag, 1),
        // property 'explicitPresence'
        QtMocHelpers::PropertyData<LinphoneEnums::Presence>(99, 0x80000000 | 53, QMC::DefaultPropertyFlags | QMC::Writable | QMC::EnumOrFlag, 28),
        // property 'presenceNote'
        QtMocHelpers::PropertyData<QString>(100, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 28),
        // property 'maxPresenceNoteSize'
        QtMocHelpers::PropertyData<int>(101, QMetaType::Int, QMC::DefaultPropertyFlags | QMC::Constant),
        // property 'ccmpServerUrl'
        QtMocHelpers::PropertyData<QString>(102, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 29),
    };
    QtMocHelpers::UintData qt_enums {
    };
    return QtMocHelpers::metaObjectData<AccountCore, qt_meta_tag_ZN11AccountCoreE_t>(QMC::MetaObjectFlag{}, qt_stringData,
            qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT const QMetaObject AccountCore::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN11AccountCoreE_t>.stringdata,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN11AccountCoreE_t>.data,
    qt_static_metacall,
    nullptr,
    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN11AccountCoreE_t>.metaTypes,
    nullptr
} };

void AccountCore::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<AccountCore *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: _t->pictureUriChanged(); break;
        case 1: _t->registrationStateChanged((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 2: _t->conferenceInformationUpdated(); break;
        case 3: _t->defaultAccountChanged((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 4: _t->unreadNotificationsChanged((*reinterpret_cast<std::add_pointer_t<int>>(_a[1]))); break;
        case 5: _t->unreadCallNotificationsChanged((*reinterpret_cast<std::add_pointer_t<int>>(_a[1]))); break;
        case 6: _t->unreadMessageNotificationsChanged((*reinterpret_cast<std::add_pointer_t<int>>(_a[1]))); break;
        case 7: _t->displayNameChanged(); break;
        case 8: _t->dialPlanChanged(); break;
        case 9: _t->registerEnabledChanged(); break;
        case 10: _t->allAddressesChanged(); break;
        case 11: _t->devicesChanged(); break;
        case 12: _t->notificationsAllowedChanged(); break;
        case 13: _t->mwiServerAddressChanged(); break;
        case 14: _t->transportChanged(); break;
        case 15: _t->registrarUriChanged(); break;
        case 16: _t->outboundProxyUriChanged(); break;
        case 17: _t->stunServerChanged(); break;
        case 18: _t->iceEnabledChanged(); break;
        case 19: _t->avpfEnabledChanged(); break;
        case 20: _t->bundleModeEnabledChanged(); break;
        case 21: _t->expireChanged(); break;
        case 22: _t->conferenceFactoryAddressChanged(); break;
        case 23: _t->audioVideoConferenceFactoryAddressChanged(); break;
        case 24: _t->limeServerUrlChanged(); break;
        case 25: _t->removed(); break;
        case 26: _t->isSavedChanged(); break;
        case 27: _t->voicemailAddressChanged(); break;
        case 28: _t->presenceChanged(); break;
        case 29: _t->ccmpServerUrlChanged(); break;
        case 30: _t->setValueFailed((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 31: _t->lSetPictureUri((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 32: _t->lSetDefaultAccount(); break;
        case 33: _t->lResetMissedCalls(); break;
        case 34: _t->lResetUnreadMessages(); break;
        case 35: _t->lRefreshNotifications(); break;
        case 36: _t->lSetDisplayName((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 37: _t->lSetDialPlan((*reinterpret_cast<std::add_pointer_t<QVariantMap>>(_a[1]))); break;
        case 38: _t->lSetRegisterEnabled((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 39: _t->lSetNotificationsAllowed((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 40: _t->lSetPresence((*reinterpret_cast<std::add_pointer_t<LinphoneEnums::Presence>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<bool>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<bool>>(_a[3]))); break;
        case 41: _t->lSetPresence((*reinterpret_cast<std::add_pointer_t<LinphoneEnums::Presence>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<bool>>(_a[2]))); break;
        case 42: _t->lSetPresence((*reinterpret_cast<std::add_pointer_t<LinphoneEnums::Presence>>(_a[1]))); break;
        case 43: _t->removeAccount(); break;
        case 44: _t->save(); break;
        case 45: _t->undo(); break;
        case 46: _t->resetToAutomaticPresence(); break;
        default: ;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (AccountCore::*)()>(_a, &AccountCore::pictureUriChanged, 0))
            return;
        if (QtMocHelpers::indexOfMethod<void (AccountCore::*)(const QString & )>(_a, &AccountCore::registrationStateChanged, 1))
            return;
        if (QtMocHelpers::indexOfMethod<void (AccountCore::*)()>(_a, &AccountCore::conferenceInformationUpdated, 2))
            return;
        if (QtMocHelpers::indexOfMethod<void (AccountCore::*)(bool )>(_a, &AccountCore::defaultAccountChanged, 3))
            return;
        if (QtMocHelpers::indexOfMethod<void (AccountCore::*)(int )>(_a, &AccountCore::unreadNotificationsChanged, 4))
            return;
        if (QtMocHelpers::indexOfMethod<void (AccountCore::*)(int )>(_a, &AccountCore::unreadCallNotificationsChanged, 5))
            return;
        if (QtMocHelpers::indexOfMethod<void (AccountCore::*)(int )>(_a, &AccountCore::unreadMessageNotificationsChanged, 6))
            return;
        if (QtMocHelpers::indexOfMethod<void (AccountCore::*)()>(_a, &AccountCore::displayNameChanged, 7))
            return;
        if (QtMocHelpers::indexOfMethod<void (AccountCore::*)()>(_a, &AccountCore::dialPlanChanged, 8))
            return;
        if (QtMocHelpers::indexOfMethod<void (AccountCore::*)()>(_a, &AccountCore::registerEnabledChanged, 9))
            return;
        if (QtMocHelpers::indexOfMethod<void (AccountCore::*)()>(_a, &AccountCore::allAddressesChanged, 10))
            return;
        if (QtMocHelpers::indexOfMethod<void (AccountCore::*)()>(_a, &AccountCore::devicesChanged, 11))
            return;
        if (QtMocHelpers::indexOfMethod<void (AccountCore::*)()>(_a, &AccountCore::notificationsAllowedChanged, 12))
            return;
        if (QtMocHelpers::indexOfMethod<void (AccountCore::*)()>(_a, &AccountCore::mwiServerAddressChanged, 13))
            return;
        if (QtMocHelpers::indexOfMethod<void (AccountCore::*)()>(_a, &AccountCore::transportChanged, 14))
            return;
        if (QtMocHelpers::indexOfMethod<void (AccountCore::*)()>(_a, &AccountCore::registrarUriChanged, 15))
            return;
        if (QtMocHelpers::indexOfMethod<void (AccountCore::*)()>(_a, &AccountCore::outboundProxyUriChanged, 16))
            return;
        if (QtMocHelpers::indexOfMethod<void (AccountCore::*)()>(_a, &AccountCore::stunServerChanged, 17))
            return;
        if (QtMocHelpers::indexOfMethod<void (AccountCore::*)()>(_a, &AccountCore::iceEnabledChanged, 18))
            return;
        if (QtMocHelpers::indexOfMethod<void (AccountCore::*)()>(_a, &AccountCore::avpfEnabledChanged, 19))
            return;
        if (QtMocHelpers::indexOfMethod<void (AccountCore::*)()>(_a, &AccountCore::bundleModeEnabledChanged, 20))
            return;
        if (QtMocHelpers::indexOfMethod<void (AccountCore::*)()>(_a, &AccountCore::expireChanged, 21))
            return;
        if (QtMocHelpers::indexOfMethod<void (AccountCore::*)()>(_a, &AccountCore::conferenceFactoryAddressChanged, 22))
            return;
        if (QtMocHelpers::indexOfMethod<void (AccountCore::*)()>(_a, &AccountCore::audioVideoConferenceFactoryAddressChanged, 23))
            return;
        if (QtMocHelpers::indexOfMethod<void (AccountCore::*)()>(_a, &AccountCore::limeServerUrlChanged, 24))
            return;
        if (QtMocHelpers::indexOfMethod<void (AccountCore::*)()>(_a, &AccountCore::removed, 25))
            return;
        if (QtMocHelpers::indexOfMethod<void (AccountCore::*)()>(_a, &AccountCore::isSavedChanged, 26))
            return;
        if (QtMocHelpers::indexOfMethod<void (AccountCore::*)()>(_a, &AccountCore::voicemailAddressChanged, 27))
            return;
        if (QtMocHelpers::indexOfMethod<void (AccountCore::*)()>(_a, &AccountCore::presenceChanged, 28))
            return;
        if (QtMocHelpers::indexOfMethod<void (AccountCore::*)()>(_a, &AccountCore::ccmpServerUrlChanged, 29))
            return;
        if (QtMocHelpers::indexOfMethod<void (AccountCore::*)(const QString & )>(_a, &AccountCore::setValueFailed, 30))
            return;
        if (QtMocHelpers::indexOfMethod<void (AccountCore::*)(QString )>(_a, &AccountCore::lSetPictureUri, 31))
            return;
        if (QtMocHelpers::indexOfMethod<void (AccountCore::*)()>(_a, &AccountCore::lSetDefaultAccount, 32))
            return;
        if (QtMocHelpers::indexOfMethod<void (AccountCore::*)()>(_a, &AccountCore::lResetMissedCalls, 33))
            return;
        if (QtMocHelpers::indexOfMethod<void (AccountCore::*)()>(_a, &AccountCore::lResetUnreadMessages, 34))
            return;
        if (QtMocHelpers::indexOfMethod<void (AccountCore::*)()>(_a, &AccountCore::lRefreshNotifications, 35))
            return;
        if (QtMocHelpers::indexOfMethod<void (AccountCore::*)(QString )>(_a, &AccountCore::lSetDisplayName, 36))
            return;
        if (QtMocHelpers::indexOfMethod<void (AccountCore::*)(QVariantMap )>(_a, &AccountCore::lSetDialPlan, 37))
            return;
        if (QtMocHelpers::indexOfMethod<void (AccountCore::*)(bool )>(_a, &AccountCore::lSetRegisterEnabled, 38))
            return;
        if (QtMocHelpers::indexOfMethod<void (AccountCore::*)(bool )>(_a, &AccountCore::lSetNotificationsAllowed, 39))
            return;
        if (QtMocHelpers::indexOfMethod<void (AccountCore::*)(LinphoneEnums::Presence , bool , bool )>(_a, &AccountCore::lSetPresence, 40))
            return;
    }
    if (_c == QMetaObject::ReadProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast<QString*>(_v) = _t->getContactAddress(); break;
        case 1: *reinterpret_cast<QString*>(_v) = _t->getIdentityAddress(); break;
        case 2: *reinterpret_cast<QString*>(_v) = _t->getPictureUri(); break;
        case 3: *reinterpret_cast<LinphoneEnums::RegistrationState*>(_v) = _t->getRegistrationState(); break;
        case 4: *reinterpret_cast<bool*>(_v) = _t->getIsDefaultAccount(); break;
        case 5: *reinterpret_cast<int*>(_v) = _t->getUnreadNotifications(); break;
        case 6: *reinterpret_cast<int*>(_v) = _t->getUnreadCallNotifications(); break;
        case 7: *reinterpret_cast<int*>(_v) = _t->getUnreadMessageNotifications(); break;
        case 8: *reinterpret_cast<QString*>(_v) = _t->getDisplayName(); break;
        case 9: *reinterpret_cast<QVariantList*>(_v) = _t->getDialPlans(); break;
        case 10: *reinterpret_cast<QVariantMap*>(_v) = _t->getDialPlan(); break;
        case 11: *reinterpret_cast<QString*>(_v) = _t->getHumanReadableRegistrationState(); break;
        case 12: *reinterpret_cast<QString*>(_v) = _t->getHumanReadableRegistrationStateExplained(); break;
        case 13: *reinterpret_cast<bool*>(_v) = _t->getRegisterEnabled(); break;
        case 14: *reinterpret_cast<QVariantList*>(_v) = _t->mDevices; break;
        case 15: *reinterpret_cast<bool*>(_v) = _t->getNotificationsAllowed(); break;
        case 16: *reinterpret_cast<QString*>(_v) = _t->getMwiServerAddress(); break;
        case 17: *reinterpret_cast<QStringList*>(_v) = _t->getTransports(); break;
        case 18: *reinterpret_cast<QString*>(_v) = _t->getTransport(); break;
        case 19: *reinterpret_cast<QString*>(_v) = _t->getRegistrarUri(); break;
        case 20: *reinterpret_cast<QString*>(_v) = _t->getOutboundProxyUri(); break;
        case 21: *reinterpret_cast<QString*>(_v) = _t->getStunServer(); break;
        case 22: *reinterpret_cast<bool*>(_v) = _t->getIceEnabled(); break;
        case 23: *reinterpret_cast<bool*>(_v) = _t->getAvpfEnabled(); break;
        case 24: *reinterpret_cast<bool*>(_v) = _t->getBundleModeEnabled(); break;
        case 25: *reinterpret_cast<int*>(_v) = _t->getExpire(); break;
        case 26: *reinterpret_cast<QString*>(_v) = _t->getConferenceFactoryAddress(); break;
        case 27: *reinterpret_cast<QString*>(_v) = _t->getAudioVideoConferenceFactoryAddress(); break;
        case 28: *reinterpret_cast<QString*>(_v) = _t->getLimeServerUrl(); break;
        case 29: *reinterpret_cast<bool*>(_v) = _t->isSaved(); break;
        case 30: *reinterpret_cast<QString*>(_v) = _t->getVoicemailAddress(); break;
        case 31: *reinterpret_cast<LinphoneEnums::Presence*>(_v) = _t->getPresence(); break;
        case 32: *reinterpret_cast<QColor*>(_v) = _t->getPresenceColor(); break;
        case 33: *reinterpret_cast<QUrl*>(_v) = _t->getPresenceIcon(); break;
        case 34: *reinterpret_cast<QString*>(_v) = _t->getPresenceStatus(); break;
        case 35: *reinterpret_cast<QColor*>(_v) = _t->getRegistrationColor(); break;
        case 36: *reinterpret_cast<QUrl*>(_v) = _t->getRegistrationIcon(); break;
        case 37: *reinterpret_cast<LinphoneEnums::Presence*>(_v) = _t->mExplicitPresence; break;
        case 38: *reinterpret_cast<QString*>(_v) = _t->getPresenceNote(); break;
        case 39: *reinterpret_cast<int*>(_v) = _t->mMaxPresenceNoteSize; break;
        case 40: *reinterpret_cast<QString*>(_v) = _t->getCcmpServerUrl(); break;
        default: break;
        }
    }
    if (_c == QMetaObject::WriteProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 2: _t->lSetPictureUri(*reinterpret_cast<QString*>(_v)); break;
        case 8: _t->lSetDisplayName(*reinterpret_cast<QString*>(_v)); break;
        case 10: _t->lSetDialPlan(*reinterpret_cast<QVariantMap*>(_v)); break;
        case 13: _t->lSetRegisterEnabled(*reinterpret_cast<bool*>(_v)); break;
        case 14:
            if (QtMocHelpers::setProperty(_t->mDevices, *reinterpret_cast<QVariantList*>(_v)))
                Q_EMIT _t->devicesChanged();
            break;
        case 15: _t->lSetNotificationsAllowed(*reinterpret_cast<bool*>(_v)); break;
        case 16: _t->setMwiServerAddress(*reinterpret_cast<QString*>(_v)); break;
        case 18: _t->setTransport(*reinterpret_cast<QString*>(_v)); break;
        case 19: _t->setRegistrarUri(*reinterpret_cast<QString*>(_v)); break;
        case 20: _t->setOutboundProxyUri(*reinterpret_cast<QString*>(_v)); break;
        case 21: _t->setStunServer(*reinterpret_cast<QString*>(_v)); break;
        case 22: _t->setIceEnabled(*reinterpret_cast<bool*>(_v)); break;
        case 23: _t->setAvpfEnabled(*reinterpret_cast<bool*>(_v)); break;
        case 24: _t->setBundleModeEnabled(*reinterpret_cast<bool*>(_v)); break;
        case 25: _t->setExpire(*reinterpret_cast<int*>(_v)); break;
        case 26: _t->setConferenceFactoryAddress(*reinterpret_cast<QString*>(_v)); break;
        case 27: _t->setAudioVideoConferenceFactoryAddress(*reinterpret_cast<QString*>(_v)); break;
        case 28: _t->setLimeServerUrl(*reinterpret_cast<QString*>(_v)); break;
        case 29: _t->setIsSaved(*reinterpret_cast<bool*>(_v)); break;
        case 30: _t->setVoicemailAddress(*reinterpret_cast<QString*>(_v)); break;
        case 31: _t->lSetPresence(*reinterpret_cast<LinphoneEnums::Presence*>(_v)); break;
        case 37:
            if (QtMocHelpers::setProperty(_t->mExplicitPresence, *reinterpret_cast<LinphoneEnums::Presence*>(_v)))
                Q_EMIT _t->presenceChanged();
            break;
        case 38: _t->setPresenceNote(*reinterpret_cast<QString*>(_v)); break;
        case 40: _t->setCcmpServerUrl(*reinterpret_cast<QString*>(_v)); break;
        default: break;
        }
    }
}

const QMetaObject *AccountCore::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *AccountCore::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN11AccountCoreE_t>.strings))
        return static_cast<void*>(this);
    if (!strcmp(_clname, "AbstractObject"))
        return static_cast< AbstractObject*>(this);
    return QObject::qt_metacast(_clname);
}

int AccountCore::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 47)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 47;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 47)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 47;
    }
    if (_c == QMetaObject::ReadProperty || _c == QMetaObject::WriteProperty
            || _c == QMetaObject::ResetProperty || _c == QMetaObject::BindableProperty
            || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
        _id -= 41;
    }
    return _id;
}

// SIGNAL 0
void AccountCore::pictureUriChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void AccountCore::registrationStateChanged(const QString & _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 1, nullptr, _t1);
}

// SIGNAL 2
void AccountCore::conferenceInformationUpdated()
{
    QMetaObject::activate(this, &staticMetaObject, 2, nullptr);
}

// SIGNAL 3
void AccountCore::defaultAccountChanged(bool _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 3, nullptr, _t1);
}

// SIGNAL 4
void AccountCore::unreadNotificationsChanged(int _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 4, nullptr, _t1);
}

// SIGNAL 5
void AccountCore::unreadCallNotificationsChanged(int _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 5, nullptr, _t1);
}

// SIGNAL 6
void AccountCore::unreadMessageNotificationsChanged(int _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 6, nullptr, _t1);
}

// SIGNAL 7
void AccountCore::displayNameChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 7, nullptr);
}

// SIGNAL 8
void AccountCore::dialPlanChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 8, nullptr);
}

// SIGNAL 9
void AccountCore::registerEnabledChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 9, nullptr);
}

// SIGNAL 10
void AccountCore::allAddressesChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 10, nullptr);
}

// SIGNAL 11
void AccountCore::devicesChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 11, nullptr);
}

// SIGNAL 12
void AccountCore::notificationsAllowedChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 12, nullptr);
}

// SIGNAL 13
void AccountCore::mwiServerAddressChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 13, nullptr);
}

// SIGNAL 14
void AccountCore::transportChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 14, nullptr);
}

// SIGNAL 15
void AccountCore::registrarUriChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 15, nullptr);
}

// SIGNAL 16
void AccountCore::outboundProxyUriChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 16, nullptr);
}

// SIGNAL 17
void AccountCore::stunServerChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 17, nullptr);
}

// SIGNAL 18
void AccountCore::iceEnabledChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 18, nullptr);
}

// SIGNAL 19
void AccountCore::avpfEnabledChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 19, nullptr);
}

// SIGNAL 20
void AccountCore::bundleModeEnabledChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 20, nullptr);
}

// SIGNAL 21
void AccountCore::expireChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 21, nullptr);
}

// SIGNAL 22
void AccountCore::conferenceFactoryAddressChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 22, nullptr);
}

// SIGNAL 23
void AccountCore::audioVideoConferenceFactoryAddressChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 23, nullptr);
}

// SIGNAL 24
void AccountCore::limeServerUrlChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 24, nullptr);
}

// SIGNAL 25
void AccountCore::removed()
{
    QMetaObject::activate(this, &staticMetaObject, 25, nullptr);
}

// SIGNAL 26
void AccountCore::isSavedChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 26, nullptr);
}

// SIGNAL 27
void AccountCore::voicemailAddressChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 27, nullptr);
}

// SIGNAL 28
void AccountCore::presenceChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 28, nullptr);
}

// SIGNAL 29
void AccountCore::ccmpServerUrlChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 29, nullptr);
}

// SIGNAL 30
void AccountCore::setValueFailed(const QString & _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 30, nullptr, _t1);
}

// SIGNAL 31
void AccountCore::lSetPictureUri(QString _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 31, nullptr, _t1);
}

// SIGNAL 32
void AccountCore::lSetDefaultAccount()
{
    QMetaObject::activate(this, &staticMetaObject, 32, nullptr);
}

// SIGNAL 33
void AccountCore::lResetMissedCalls()
{
    QMetaObject::activate(this, &staticMetaObject, 33, nullptr);
}

// SIGNAL 34
void AccountCore::lResetUnreadMessages()
{
    QMetaObject::activate(this, &staticMetaObject, 34, nullptr);
}

// SIGNAL 35
void AccountCore::lRefreshNotifications()
{
    QMetaObject::activate(this, &staticMetaObject, 35, nullptr);
}

// SIGNAL 36
void AccountCore::lSetDisplayName(QString _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 36, nullptr, _t1);
}

// SIGNAL 37
void AccountCore::lSetDialPlan(QVariantMap _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 37, nullptr, _t1);
}

// SIGNAL 38
void AccountCore::lSetRegisterEnabled(bool _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 38, nullptr, _t1);
}

// SIGNAL 39
void AccountCore::lSetNotificationsAllowed(bool _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 39, nullptr, _t1);
}

// SIGNAL 40
void AccountCore::lSetPresence(LinphoneEnums::Presence _t1, bool _t2, bool _t3)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 40, nullptr, _t1, _t2, _t3);
}
QT_WARNING_POP
