/****************************************************************************
** Meta object code from reading C++ file 'DownloadablePayloadTypeCore.hpp'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.10.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../../../../Linphone/core/payload-type/DownloadablePayloadTypeCore.hpp"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>


#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'DownloadablePayloadTypeCore.hpp' doesn't include <QObject>."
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
struct qt_meta_tag_ZN27DownloadablePayloadTypeCoreE_t {};
} // unnamed namespace

template <> constexpr inline auto DownloadablePayloadTypeCore::qt_create_metaobjectdata<qt_meta_tag_ZN27DownloadablePayloadTypeCoreE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "DownloadablePayloadTypeCore",
        "extractSuccess",
        "",
        "filePath",
        "downloadError",
        "extractError",
        "installedChanged",
        "versionChanged",
        "loaded",
        "success",
        "downloadAndExtract",
        "isUpdate"
    };

    QtMocHelpers::UintData qt_methods {
        // Signal 'extractSuccess'
        QtMocHelpers::SignalData<void(QString)>(1, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 3 },
        }}),
        // Signal 'downloadError'
        QtMocHelpers::SignalData<void()>(4, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'extractError'
        QtMocHelpers::SignalData<void()>(5, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'installedChanged'
        QtMocHelpers::SignalData<void()>(6, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'versionChanged'
        QtMocHelpers::SignalData<void()>(7, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'loaded'
        QtMocHelpers::SignalData<void(bool)>(8, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 9 },
        }}),
        // Method 'downloadAndExtract'
        QtMocHelpers::MethodData<void(bool)>(10, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 11 },
        }}),
        // Method 'downloadAndExtract'
        QtMocHelpers::MethodData<void()>(10, 2, QMC::AccessPublic | QMC::MethodCloned, QMetaType::Void),
    };
    QtMocHelpers::UintData qt_properties {
    };
    QtMocHelpers::UintData qt_enums {
    };
    return QtMocHelpers::metaObjectData<DownloadablePayloadTypeCore, qt_meta_tag_ZN27DownloadablePayloadTypeCoreE_t>(QMC::MetaObjectFlag{}, qt_stringData,
            qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT const QMetaObject DownloadablePayloadTypeCore::staticMetaObject = { {
    QMetaObject::SuperData::link<PayloadTypeCore::staticMetaObject>(),
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN27DownloadablePayloadTypeCoreE_t>.stringdata,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN27DownloadablePayloadTypeCoreE_t>.data,
    qt_static_metacall,
    nullptr,
    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN27DownloadablePayloadTypeCoreE_t>.metaTypes,
    nullptr
} };

void DownloadablePayloadTypeCore::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<DownloadablePayloadTypeCore *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: _t->extractSuccess((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 1: _t->downloadError(); break;
        case 2: _t->extractError(); break;
        case 3: _t->installedChanged(); break;
        case 4: _t->versionChanged(); break;
        case 5: _t->loaded((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 6: _t->downloadAndExtract((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 7: _t->downloadAndExtract(); break;
        default: ;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (DownloadablePayloadTypeCore::*)(QString )>(_a, &DownloadablePayloadTypeCore::extractSuccess, 0))
            return;
        if (QtMocHelpers::indexOfMethod<void (DownloadablePayloadTypeCore::*)()>(_a, &DownloadablePayloadTypeCore::downloadError, 1))
            return;
        if (QtMocHelpers::indexOfMethod<void (DownloadablePayloadTypeCore::*)()>(_a, &DownloadablePayloadTypeCore::extractError, 2))
            return;
        if (QtMocHelpers::indexOfMethod<void (DownloadablePayloadTypeCore::*)()>(_a, &DownloadablePayloadTypeCore::installedChanged, 3))
            return;
        if (QtMocHelpers::indexOfMethod<void (DownloadablePayloadTypeCore::*)()>(_a, &DownloadablePayloadTypeCore::versionChanged, 4))
            return;
        if (QtMocHelpers::indexOfMethod<void (DownloadablePayloadTypeCore::*)(bool )>(_a, &DownloadablePayloadTypeCore::loaded, 5))
            return;
    }
}

const QMetaObject *DownloadablePayloadTypeCore::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *DownloadablePayloadTypeCore::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN27DownloadablePayloadTypeCoreE_t>.strings))
        return static_cast<void*>(this);
    return PayloadTypeCore::qt_metacast(_clname);
}

int DownloadablePayloadTypeCore::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = PayloadTypeCore::qt_metacall(_c, _id, _a);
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
void DownloadablePayloadTypeCore::extractSuccess(QString _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 0, nullptr, _t1);
}

// SIGNAL 1
void DownloadablePayloadTypeCore::downloadError()
{
    QMetaObject::activate(this, &staticMetaObject, 1, nullptr);
}

// SIGNAL 2
void DownloadablePayloadTypeCore::extractError()
{
    QMetaObject::activate(this, &staticMetaObject, 2, nullptr);
}

// SIGNAL 3
void DownloadablePayloadTypeCore::installedChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 3, nullptr);
}

// SIGNAL 4
void DownloadablePayloadTypeCore::versionChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 4, nullptr);
}

// SIGNAL 5
void DownloadablePayloadTypeCore::loaded(bool _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 5, nullptr, _t1);
}
QT_WARNING_POP
