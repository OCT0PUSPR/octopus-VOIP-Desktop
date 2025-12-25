/****************************************************************************
** Meta object code from reading C++ file 'FriendCore.hpp'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.10.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../../../../Linphone/core/friend/FriendCore.hpp"
#include <QtCore/qmetatype.h>
#include <QtCore/QList>

#include <QtCore/qtmochelpers.h>

#include <memory>


#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'FriendCore.hpp' doesn't include <QObject>."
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
struct qt_meta_tag_ZN10FriendCoreE_t {};
} // unnamed namespace

template <> constexpr inline auto FriendCore::qt_create_metaobjectdata<qt_meta_tag_ZN10FriendCoreE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "FriendCore",
        "friendUpdated",
        "",
        "givenNameChanged",
        "name",
        "familyNameChanged",
        "fullNameChanged",
        "starredChanged",
        "phoneNumberChanged",
        "addressChanged",
        "organizationChanged",
        "jobChanged",
        "pictureUriChanged",
        "saved",
        "isSavedChanged",
        "isSaved",
        "isStoredChanged",
        "removed",
        "FriendCore*",
        "contact",
        "defaultAddressChanged",
        "defaultFullAddressChanged",
        "allAddressesChanged",
        "devicesChanged",
        "verifiedDevicesChanged",
        "lSetStarred",
        "starred",
        "presenceChanged",
        "getVCard",
        "appendPhoneNumber",
        "label",
        "number",
        "removePhoneNumber",
        "index",
        "setPhoneNumberAt",
        "phoneNumber",
        "appendAddress",
        "addr",
        "removeAddress",
        "setAddressAt",
        "address",
        "getSecurityLevelForAddress",
        "LinphoneEnums::SecurityLevel",
        "remove",
        "save",
        "undo",
        "allAddresses",
        "QList<QVariant>",
        "phoneNumbers",
        "addresses",
        "devices",
        "verifiedDeviceCount",
        "givenName",
        "familyName",
        "fullName",
        "organization",
        "job",
        "defaultAddress",
        "defaultFullAddress",
        "presence",
        "LinphoneEnums::Presence",
        "presenceIcon",
        "QUrl",
        "presenceColor",
        "QColor",
        "presenceStatus",
        "presenceNote",
        "isStored",
        "pictureUri",
        "readOnly",
        "isLdap",
        "isAppFriend",
        "isCardDAV"
    };

    QtMocHelpers::UintData qt_methods {
        // Signal 'friendUpdated'
        QtMocHelpers::SignalData<void()>(1, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'givenNameChanged'
        QtMocHelpers::SignalData<void(QString)>(3, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 4 },
        }}),
        // Signal 'familyNameChanged'
        QtMocHelpers::SignalData<void(QString)>(5, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 4 },
        }}),
        // Signal 'fullNameChanged'
        QtMocHelpers::SignalData<void(QString)>(6, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 4 },
        }}),
        // Signal 'starredChanged'
        QtMocHelpers::SignalData<void()>(7, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'phoneNumberChanged'
        QtMocHelpers::SignalData<void()>(8, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'addressChanged'
        QtMocHelpers::SignalData<void()>(9, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'organizationChanged'
        QtMocHelpers::SignalData<void()>(10, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'jobChanged'
        QtMocHelpers::SignalData<void()>(11, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'pictureUriChanged'
        QtMocHelpers::SignalData<void()>(12, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'saved'
        QtMocHelpers::SignalData<void()>(13, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'isSavedChanged'
        QtMocHelpers::SignalData<void(bool)>(14, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 15 },
        }}),
        // Signal 'isStoredChanged'
        QtMocHelpers::SignalData<void()>(16, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'removed'
        QtMocHelpers::SignalData<void(FriendCore *)>(17, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 18, 19 },
        }}),
        // Signal 'defaultAddressChanged'
        QtMocHelpers::SignalData<void()>(20, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'defaultFullAddressChanged'
        QtMocHelpers::SignalData<void()>(21, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'allAddressesChanged'
        QtMocHelpers::SignalData<void()>(22, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'devicesChanged'
        QtMocHelpers::SignalData<void()>(23, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'verifiedDevicesChanged'
        QtMocHelpers::SignalData<void()>(24, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'lSetStarred'
        QtMocHelpers::SignalData<void(bool)>(25, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 26 },
        }}),
        // Signal 'presenceChanged'
        QtMocHelpers::SignalData<void()>(27, 2, QMC::AccessPublic, QMetaType::Void),
        // Method 'getVCard'
        QtMocHelpers::MethodData<QString() const>(28, 2, QMC::AccessPublic, QMetaType::QString),
        // Method 'appendPhoneNumber'
        QtMocHelpers::MethodData<void(const QString &, const QString &)>(29, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 30 }, { QMetaType::QString, 31 },
        }}),
        // Method 'removePhoneNumber'
        QtMocHelpers::MethodData<void(int)>(32, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Int, 33 },
        }}),
        // Method 'setPhoneNumberAt'
        QtMocHelpers::MethodData<void(int, const QString &, const QString &)>(34, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Int, 33 }, { QMetaType::QString, 30 }, { QMetaType::QString, 35 },
        }}),
        // Method 'appendAddress'
        QtMocHelpers::MethodData<void(const QString &)>(36, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 37 },
        }}),
        // Method 'removeAddress'
        QtMocHelpers::MethodData<void(int)>(38, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Int, 33 },
        }}),
        // Method 'setAddressAt'
        QtMocHelpers::MethodData<void(int, QString, QString)>(39, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Int, 33 }, { QMetaType::QString, 30 }, { QMetaType::QString, 40 },
        }}),
        // Method 'getSecurityLevelForAddress'
        QtMocHelpers::MethodData<LinphoneEnums::SecurityLevel(const QString &) const>(41, 2, QMC::AccessPublic, 0x80000000 | 42, {{
            { QMetaType::QString, 40 },
        }}),
        // Method 'remove'
        QtMocHelpers::MethodData<void()>(43, 2, QMC::AccessPublic, QMetaType::Void),
        // Method 'save'
        QtMocHelpers::MethodData<void()>(44, 2, QMC::AccessPublic, QMetaType::Void),
        // Method 'undo'
        QtMocHelpers::MethodData<void()>(45, 2, QMC::AccessPublic, QMetaType::Void),
    };
    QtMocHelpers::UintData qt_properties {
        // property 'allAddresses'
        QtMocHelpers::PropertyData<QList<QVariant>>(46, 0x80000000 | 47, QMC::DefaultPropertyFlags | QMC::EnumOrFlag, 16),
        // property 'phoneNumbers'
        QtMocHelpers::PropertyData<QList<QVariant>>(48, 0x80000000 | 47, QMC::DefaultPropertyFlags | QMC::EnumOrFlag, 5),
        // property 'addresses'
        QtMocHelpers::PropertyData<QList<QVariant>>(49, 0x80000000 | 47, QMC::DefaultPropertyFlags | QMC::EnumOrFlag, 6),
        // property 'devices'
        QtMocHelpers::PropertyData<QList<QVariant>>(50, 0x80000000 | 47, QMC::DefaultPropertyFlags | QMC::EnumOrFlag, 17),
        // property 'verifiedDeviceCount'
        QtMocHelpers::PropertyData<int>(51, QMetaType::Int, QMC::DefaultPropertyFlags | QMC::Writable, 18),
        // property 'givenName'
        QtMocHelpers::PropertyData<QString>(52, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 1),
        // property 'familyName'
        QtMocHelpers::PropertyData<QString>(53, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 2),
        // property 'fullName'
        QtMocHelpers::PropertyData<QString>(54, QMetaType::QString, QMC::DefaultPropertyFlags, 3),
        // property 'organization'
        QtMocHelpers::PropertyData<QString>(55, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 7),
        // property 'job'
        QtMocHelpers::PropertyData<QString>(56, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 8),
        // property 'defaultAddress'
        QtMocHelpers::PropertyData<QString>(57, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 14),
        // property 'defaultFullAddress'
        QtMocHelpers::PropertyData<QString>(58, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 15),
        // property 'presence'
        QtMocHelpers::PropertyData<LinphoneEnums::Presence>(59, 0x80000000 | 60, QMC::DefaultPropertyFlags | QMC::Writable | QMC::EnumOrFlag, 20),
        // property 'presenceIcon'
        QtMocHelpers::PropertyData<QUrl>(61, 0x80000000 | 62, QMC::DefaultPropertyFlags | QMC::EnumOrFlag, 20),
        // property 'presenceColor'
        QtMocHelpers::PropertyData<QColor>(63, 0x80000000 | 64, QMC::DefaultPropertyFlags | QMC::EnumOrFlag, 20),
        // property 'presenceStatus'
        QtMocHelpers::PropertyData<QString>(65, QMetaType::QString, QMC::DefaultPropertyFlags, 20),
        // property 'presenceNote'
        QtMocHelpers::PropertyData<QString>(66, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Writable, 20),
        // property 'isSaved'
        QtMocHelpers::PropertyData<bool>(15, QMetaType::Bool, QMC::DefaultPropertyFlags, 11),
        // property 'isStored'
        QtMocHelpers::PropertyData<bool>(67, QMetaType::Bool, QMC::DefaultPropertyFlags, 12),
        // property 'pictureUri'
        QtMocHelpers::PropertyData<QString>(68, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 9),
        // property 'starred'
        QtMocHelpers::PropertyData<bool>(26, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Writable, 4),
        // property 'readOnly'
        QtMocHelpers::PropertyData<bool>(69, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Constant),
        // property 'isLdap'
        QtMocHelpers::PropertyData<bool>(70, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Constant),
        // property 'isAppFriend'
        QtMocHelpers::PropertyData<bool>(71, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Constant),
        // property 'isCardDAV'
        QtMocHelpers::PropertyData<bool>(72, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Constant),
    };
    QtMocHelpers::UintData qt_enums {
    };
    return QtMocHelpers::metaObjectData<FriendCore, qt_meta_tag_ZN10FriendCoreE_t>(QMC::MetaObjectFlag{}, qt_stringData,
            qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT const QMetaObject FriendCore::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN10FriendCoreE_t>.stringdata,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN10FriendCoreE_t>.data,
    qt_static_metacall,
    nullptr,
    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN10FriendCoreE_t>.metaTypes,
    nullptr
} };

void FriendCore::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<FriendCore *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: _t->friendUpdated(); break;
        case 1: _t->givenNameChanged((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 2: _t->familyNameChanged((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 3: _t->fullNameChanged((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 4: _t->starredChanged(); break;
        case 5: _t->phoneNumberChanged(); break;
        case 6: _t->addressChanged(); break;
        case 7: _t->organizationChanged(); break;
        case 8: _t->jobChanged(); break;
        case 9: _t->pictureUriChanged(); break;
        case 10: _t->saved(); break;
        case 11: _t->isSavedChanged((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 12: _t->isStoredChanged(); break;
        case 13: _t->removed((*reinterpret_cast<std::add_pointer_t<FriendCore*>>(_a[1]))); break;
        case 14: _t->defaultAddressChanged(); break;
        case 15: _t->defaultFullAddressChanged(); break;
        case 16: _t->allAddressesChanged(); break;
        case 17: _t->devicesChanged(); break;
        case 18: _t->verifiedDevicesChanged(); break;
        case 19: _t->lSetStarred((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 20: _t->presenceChanged(); break;
        case 21: { QString _r = _t->getVCard();
            if (_a[0]) *reinterpret_cast<QString*>(_a[0]) = std::move(_r); }  break;
        case 22: _t->appendPhoneNumber((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[2]))); break;
        case 23: _t->removePhoneNumber((*reinterpret_cast<std::add_pointer_t<int>>(_a[1]))); break;
        case 24: _t->setPhoneNumberAt((*reinterpret_cast<std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[3]))); break;
        case 25: _t->appendAddress((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 26: _t->removeAddress((*reinterpret_cast<std::add_pointer_t<int>>(_a[1]))); break;
        case 27: _t->setAddressAt((*reinterpret_cast<std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[3]))); break;
        case 28: { LinphoneEnums::SecurityLevel _r = _t->getSecurityLevelForAddress((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])));
            if (_a[0]) *reinterpret_cast<LinphoneEnums::SecurityLevel*>(_a[0]) = std::move(_r); }  break;
        case 29: _t->remove(); break;
        case 30: _t->save(); break;
        case 31: _t->undo(); break;
        default: ;
        }
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        switch (_id) {
        default: *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType(); break;
        case 13:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType(); break;
            case 0:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType::fromType< FriendCore* >(); break;
            }
            break;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (FriendCore::*)()>(_a, &FriendCore::friendUpdated, 0))
            return;
        if (QtMocHelpers::indexOfMethod<void (FriendCore::*)(QString )>(_a, &FriendCore::givenNameChanged, 1))
            return;
        if (QtMocHelpers::indexOfMethod<void (FriendCore::*)(QString )>(_a, &FriendCore::familyNameChanged, 2))
            return;
        if (QtMocHelpers::indexOfMethod<void (FriendCore::*)(QString )>(_a, &FriendCore::fullNameChanged, 3))
            return;
        if (QtMocHelpers::indexOfMethod<void (FriendCore::*)()>(_a, &FriendCore::starredChanged, 4))
            return;
        if (QtMocHelpers::indexOfMethod<void (FriendCore::*)()>(_a, &FriendCore::phoneNumberChanged, 5))
            return;
        if (QtMocHelpers::indexOfMethod<void (FriendCore::*)()>(_a, &FriendCore::addressChanged, 6))
            return;
        if (QtMocHelpers::indexOfMethod<void (FriendCore::*)()>(_a, &FriendCore::organizationChanged, 7))
            return;
        if (QtMocHelpers::indexOfMethod<void (FriendCore::*)()>(_a, &FriendCore::jobChanged, 8))
            return;
        if (QtMocHelpers::indexOfMethod<void (FriendCore::*)()>(_a, &FriendCore::pictureUriChanged, 9))
            return;
        if (QtMocHelpers::indexOfMethod<void (FriendCore::*)()>(_a, &FriendCore::saved, 10))
            return;
        if (QtMocHelpers::indexOfMethod<void (FriendCore::*)(bool )>(_a, &FriendCore::isSavedChanged, 11))
            return;
        if (QtMocHelpers::indexOfMethod<void (FriendCore::*)()>(_a, &FriendCore::isStoredChanged, 12))
            return;
        if (QtMocHelpers::indexOfMethod<void (FriendCore::*)(FriendCore * )>(_a, &FriendCore::removed, 13))
            return;
        if (QtMocHelpers::indexOfMethod<void (FriendCore::*)()>(_a, &FriendCore::defaultAddressChanged, 14))
            return;
        if (QtMocHelpers::indexOfMethod<void (FriendCore::*)()>(_a, &FriendCore::defaultFullAddressChanged, 15))
            return;
        if (QtMocHelpers::indexOfMethod<void (FriendCore::*)()>(_a, &FriendCore::allAddressesChanged, 16))
            return;
        if (QtMocHelpers::indexOfMethod<void (FriendCore::*)()>(_a, &FriendCore::devicesChanged, 17))
            return;
        if (QtMocHelpers::indexOfMethod<void (FriendCore::*)()>(_a, &FriendCore::verifiedDevicesChanged, 18))
            return;
        if (QtMocHelpers::indexOfMethod<void (FriendCore::*)(bool )>(_a, &FriendCore::lSetStarred, 19))
            return;
        if (QtMocHelpers::indexOfMethod<void (FriendCore::*)()>(_a, &FriendCore::presenceChanged, 20))
            return;
    }
    if (_c == QMetaObject::ReadProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast<QList<QVariant>*>(_v) = _t->getAllAddresses(); break;
        case 1: *reinterpret_cast<QList<QVariant>*>(_v) = _t->getPhoneNumbers(); break;
        case 2: *reinterpret_cast<QList<QVariant>*>(_v) = _t->getAddresses(); break;
        case 3: *reinterpret_cast<QList<QVariant>*>(_v) = _t->getDevices(); break;
        case 4: *reinterpret_cast<int*>(_v) = _t->mVerifiedDeviceCount; break;
        case 5: *reinterpret_cast<QString*>(_v) = _t->getGivenName(); break;
        case 6: *reinterpret_cast<QString*>(_v) = _t->getFamilyName(); break;
        case 7: *reinterpret_cast<QString*>(_v) = _t->getFullName(); break;
        case 8: *reinterpret_cast<QString*>(_v) = _t->getOrganization(); break;
        case 9: *reinterpret_cast<QString*>(_v) = _t->getJob(); break;
        case 10: *reinterpret_cast<QString*>(_v) = _t->getDefaultAddress(); break;
        case 11: *reinterpret_cast<QString*>(_v) = _t->getDefaultFullAddress(); break;
        case 12: *reinterpret_cast<LinphoneEnums::Presence*>(_v) = _t->mPresence; break;
        case 13: *reinterpret_cast<QUrl*>(_v) = _t->getPresenceIcon(); break;
        case 14: *reinterpret_cast<QColor*>(_v) = _t->getPresenceColor(); break;
        case 15: *reinterpret_cast<QString*>(_v) = _t->getPresenceStatus(); break;
        case 16: *reinterpret_cast<QString*>(_v) = _t->mPresenceNote; break;
        case 17: *reinterpret_cast<bool*>(_v) = _t->getIsSaved(); break;
        case 18: *reinterpret_cast<bool*>(_v) = _t->getIsStored(); break;
        case 19: *reinterpret_cast<QString*>(_v) = _t->getPictureUri(); break;
        case 20: *reinterpret_cast<bool*>(_v) = _t->getStarred(); break;
        case 21: *reinterpret_cast<bool*>(_v) = _t->getReadOnly(); break;
        case 22: *reinterpret_cast<bool*>(_v) = _t->isLdap(); break;
        case 23: *reinterpret_cast<bool*>(_v) = _t->isAppFriend(); break;
        case 24: *reinterpret_cast<bool*>(_v) = _t->isCardDAV(); break;
        default: break;
        }
    }
    if (_c == QMetaObject::WriteProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 4:
            if (QtMocHelpers::setProperty(_t->mVerifiedDeviceCount, *reinterpret_cast<int*>(_v)))
                Q_EMIT _t->verifiedDevicesChanged();
            break;
        case 5: _t->setGivenName(*reinterpret_cast<QString*>(_v)); break;
        case 6: _t->setFamilyName(*reinterpret_cast<QString*>(_v)); break;
        case 8: _t->setOrganization(*reinterpret_cast<QString*>(_v)); break;
        case 9: _t->setJob(*reinterpret_cast<QString*>(_v)); break;
        case 10: _t->setDefaultAddress(*reinterpret_cast<QString*>(_v)); break;
        case 11: _t->setDefaultFullAddress(*reinterpret_cast<QString*>(_v)); break;
        case 12:
            if (QtMocHelpers::setProperty(_t->mPresence, *reinterpret_cast<LinphoneEnums::Presence*>(_v)))
                Q_EMIT _t->presenceChanged();
            break;
        case 16:
            if (QtMocHelpers::setProperty(_t->mPresenceNote, *reinterpret_cast<QString*>(_v)))
                Q_EMIT _t->presenceChanged();
            break;
        case 19: _t->setPictureUri(*reinterpret_cast<QString*>(_v)); break;
        case 20: _t->lSetStarred(*reinterpret_cast<bool*>(_v)); break;
        default: break;
        }
    }
}

const QMetaObject *FriendCore::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *FriendCore::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN10FriendCoreE_t>.strings))
        return static_cast<void*>(this);
    if (!strcmp(_clname, "AbstractObject"))
        return static_cast< AbstractObject*>(this);
    return QObject::qt_metacast(_clname);
}

int FriendCore::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 32)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 32;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 32)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 32;
    }
    if (_c == QMetaObject::ReadProperty || _c == QMetaObject::WriteProperty
            || _c == QMetaObject::ResetProperty || _c == QMetaObject::BindableProperty
            || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
        _id -= 25;
    }
    return _id;
}

// SIGNAL 0
void FriendCore::friendUpdated()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void FriendCore::givenNameChanged(QString _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 1, nullptr, _t1);
}

// SIGNAL 2
void FriendCore::familyNameChanged(QString _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 2, nullptr, _t1);
}

// SIGNAL 3
void FriendCore::fullNameChanged(QString _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 3, nullptr, _t1);
}

// SIGNAL 4
void FriendCore::starredChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 4, nullptr);
}

// SIGNAL 5
void FriendCore::phoneNumberChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 5, nullptr);
}

// SIGNAL 6
void FriendCore::addressChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 6, nullptr);
}

// SIGNAL 7
void FriendCore::organizationChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 7, nullptr);
}

// SIGNAL 8
void FriendCore::jobChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 8, nullptr);
}

// SIGNAL 9
void FriendCore::pictureUriChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 9, nullptr);
}

// SIGNAL 10
void FriendCore::saved()
{
    QMetaObject::activate(this, &staticMetaObject, 10, nullptr);
}

// SIGNAL 11
void FriendCore::isSavedChanged(bool _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 11, nullptr, _t1);
}

// SIGNAL 12
void FriendCore::isStoredChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 12, nullptr);
}

// SIGNAL 13
void FriendCore::removed(FriendCore * _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 13, nullptr, _t1);
}

// SIGNAL 14
void FriendCore::defaultAddressChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 14, nullptr);
}

// SIGNAL 15
void FriendCore::defaultFullAddressChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 15, nullptr);
}

// SIGNAL 16
void FriendCore::allAddressesChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 16, nullptr);
}

// SIGNAL 17
void FriendCore::devicesChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 17, nullptr);
}

// SIGNAL 18
void FriendCore::verifiedDevicesChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 18, nullptr);
}

// SIGNAL 19
void FriendCore::lSetStarred(bool _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 19, nullptr, _t1);
}

// SIGNAL 20
void FriendCore::presenceChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 20, nullptr);
}
QT_WARNING_POP
