/****************************************************************************
** Meta object code from reading C++ file 'FriendModel.hpp'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.10.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../../../../Linphone/model/friend/FriendModel.hpp"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>


#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'FriendModel.hpp' doesn't include <QObject>."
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
struct qt_meta_tag_ZN11FriendModelE_t {};
} // unnamed namespace

template <> constexpr inline auto FriendModel::qt_create_metaobjectdata<qt_meta_tag_ZN11FriendModelE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "FriendModel",
        "pictureUriChanged",
        "",
        "uri",
        "starredChanged",
        "starred",
        "addressesChanged",
        "defaultAddressChanged",
        "phoneNumbersChanged",
        "fullNameChanged",
        "name",
        "givenNameChanged",
        "familyNameChanged",
        "organizationChanged",
        "orga",
        "jobChanged",
        "job",
        "presenceReceived",
        "LinphoneEnums::Presence",
        "presence",
        "presenceNote",
        "updated",
        "removed"
    };

    QtMocHelpers::UintData qt_methods {
        // Signal 'pictureUriChanged'
        QtMocHelpers::SignalData<void(const QString &)>(1, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 3 },
        }}),
        // Signal 'starredChanged'
        QtMocHelpers::SignalData<void(bool)>(4, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 5 },
        }}),
        // Signal 'addressesChanged'
        QtMocHelpers::SignalData<void()>(6, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'defaultAddressChanged'
        QtMocHelpers::SignalData<void()>(7, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'phoneNumbersChanged'
        QtMocHelpers::SignalData<void()>(8, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'fullNameChanged'
        QtMocHelpers::SignalData<void(const QString &)>(9, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 10 },
        }}),
        // Signal 'givenNameChanged'
        QtMocHelpers::SignalData<void(const QString &)>(11, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 10 },
        }}),
        // Signal 'familyNameChanged'
        QtMocHelpers::SignalData<void(const QString &)>(12, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 10 },
        }}),
        // Signal 'organizationChanged'
        QtMocHelpers::SignalData<void(const QString &)>(13, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 14 },
        }}),
        // Signal 'jobChanged'
        QtMocHelpers::SignalData<void(const QString &)>(15, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 16 },
        }}),
        // Signal 'presenceReceived'
        QtMocHelpers::SignalData<void(LinphoneEnums::Presence, QString)>(17, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 18, 19 }, { QMetaType::QString, 20 },
        }}),
        // Signal 'updated'
        QtMocHelpers::SignalData<void()>(21, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'removed'
        QtMocHelpers::SignalData<void()>(22, 2, QMC::AccessPublic, QMetaType::Void),
    };
    QtMocHelpers::UintData qt_properties {
    };
    QtMocHelpers::UintData qt_enums {
    };
    return QtMocHelpers::metaObjectData<FriendModel, qt_meta_tag_ZN11FriendModelE_t>(QMC::MetaObjectFlag{}, qt_stringData,
            qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT const QMetaObject FriendModel::staticMetaObject = { {
    QMetaObject::SuperData::link<::Listener<linphone::Friend,linphone::FriendListener>::staticMetaObject>(),
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN11FriendModelE_t>.stringdata,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN11FriendModelE_t>.data,
    qt_static_metacall,
    nullptr,
    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN11FriendModelE_t>.metaTypes,
    nullptr
} };

void FriendModel::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<FriendModel *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: _t->pictureUriChanged((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 1: _t->starredChanged((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 2: _t->addressesChanged(); break;
        case 3: _t->defaultAddressChanged(); break;
        case 4: _t->phoneNumbersChanged(); break;
        case 5: _t->fullNameChanged((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 6: _t->givenNameChanged((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 7: _t->familyNameChanged((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 8: _t->organizationChanged((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 9: _t->jobChanged((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 10: _t->presenceReceived((*reinterpret_cast<std::add_pointer_t<LinphoneEnums::Presence>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[2]))); break;
        case 11: _t->updated(); break;
        case 12: _t->removed(); break;
        default: ;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (FriendModel::*)(const QString & )>(_a, &FriendModel::pictureUriChanged, 0))
            return;
        if (QtMocHelpers::indexOfMethod<void (FriendModel::*)(bool )>(_a, &FriendModel::starredChanged, 1))
            return;
        if (QtMocHelpers::indexOfMethod<void (FriendModel::*)()>(_a, &FriendModel::addressesChanged, 2))
            return;
        if (QtMocHelpers::indexOfMethod<void (FriendModel::*)()>(_a, &FriendModel::defaultAddressChanged, 3))
            return;
        if (QtMocHelpers::indexOfMethod<void (FriendModel::*)()>(_a, &FriendModel::phoneNumbersChanged, 4))
            return;
        if (QtMocHelpers::indexOfMethod<void (FriendModel::*)(const QString & )>(_a, &FriendModel::fullNameChanged, 5))
            return;
        if (QtMocHelpers::indexOfMethod<void (FriendModel::*)(const QString & )>(_a, &FriendModel::givenNameChanged, 6))
            return;
        if (QtMocHelpers::indexOfMethod<void (FriendModel::*)(const QString & )>(_a, &FriendModel::familyNameChanged, 7))
            return;
        if (QtMocHelpers::indexOfMethod<void (FriendModel::*)(const QString & )>(_a, &FriendModel::organizationChanged, 8))
            return;
        if (QtMocHelpers::indexOfMethod<void (FriendModel::*)(const QString & )>(_a, &FriendModel::jobChanged, 9))
            return;
        if (QtMocHelpers::indexOfMethod<void (FriendModel::*)(LinphoneEnums::Presence , QString )>(_a, &FriendModel::presenceReceived, 10))
            return;
        if (QtMocHelpers::indexOfMethod<void (FriendModel::*)()>(_a, &FriendModel::updated, 11))
            return;
        if (QtMocHelpers::indexOfMethod<void (FriendModel::*)()>(_a, &FriendModel::removed, 12))
            return;
    }
}

const QMetaObject *FriendModel::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *FriendModel::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN11FriendModelE_t>.strings))
        return static_cast<void*>(this);
    if (!strcmp(_clname, "linphone::FriendListener"))
        return static_cast< linphone::FriendListener*>(this);
    if (!strcmp(_clname, "AbstractObject"))
        return static_cast< AbstractObject*>(this);
    return ::Listener<linphone::Friend,linphone::FriendListener>::qt_metacast(_clname);
}

int FriendModel::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = ::Listener<linphone::Friend,linphone::FriendListener>::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 13)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 13;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 13)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 13;
    }
    return _id;
}

// SIGNAL 0
void FriendModel::pictureUriChanged(const QString & _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 0, nullptr, _t1);
}

// SIGNAL 1
void FriendModel::starredChanged(bool _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 1, nullptr, _t1);
}

// SIGNAL 2
void FriendModel::addressesChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 2, nullptr);
}

// SIGNAL 3
void FriendModel::defaultAddressChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 3, nullptr);
}

// SIGNAL 4
void FriendModel::phoneNumbersChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 4, nullptr);
}

// SIGNAL 5
void FriendModel::fullNameChanged(const QString & _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 5, nullptr, _t1);
}

// SIGNAL 6
void FriendModel::givenNameChanged(const QString & _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 6, nullptr, _t1);
}

// SIGNAL 7
void FriendModel::familyNameChanged(const QString & _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 7, nullptr, _t1);
}

// SIGNAL 8
void FriendModel::organizationChanged(const QString & _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 8, nullptr, _t1);
}

// SIGNAL 9
void FriendModel::jobChanged(const QString & _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 9, nullptr, _t1);
}

// SIGNAL 10
void FriendModel::presenceReceived(LinphoneEnums::Presence _t1, QString _t2)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 10, nullptr, _t1, _t2);
}

// SIGNAL 11
void FriendModel::updated()
{
    QMetaObject::activate(this, &staticMetaObject, 11, nullptr);
}

// SIGNAL 12
void FriendModel::removed()
{
    QMetaObject::activate(this, &staticMetaObject, 12, nullptr);
}
QT_WARNING_POP
