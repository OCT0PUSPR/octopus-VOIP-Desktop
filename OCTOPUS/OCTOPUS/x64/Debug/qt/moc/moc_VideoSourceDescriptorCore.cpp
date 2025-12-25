/****************************************************************************
** Meta object code from reading C++ file 'VideoSourceDescriptorCore.hpp'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.10.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../../../../Linphone/core/videoSource/VideoSourceDescriptorCore.hpp"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>


#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'VideoSourceDescriptorCore.hpp' doesn't include <QObject>."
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
struct qt_meta_tag_ZN25VideoSourceDescriptorCoreE_t {};
} // unnamed namespace

template <> constexpr inline auto VideoSourceDescriptorCore::qt_create_metaobjectdata<qt_meta_tag_ZN25VideoSourceDescriptorCoreE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "VideoSourceDescriptorCore",
        "videoDescriptorChanged",
        "",
        "windowIdChanged",
        "screenIndexChanged",
        "lSetWindowId",
        "windowId",
        "lSetScreenIndex",
        "index",
        "screenSharingIndex"
    };

    QtMocHelpers::UintData qt_methods {
        // Signal 'videoDescriptorChanged'
        QtMocHelpers::SignalData<void()>(1, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'windowIdChanged'
        QtMocHelpers::SignalData<void()>(3, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'screenIndexChanged'
        QtMocHelpers::SignalData<void()>(4, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'lSetWindowId'
        QtMocHelpers::SignalData<void(quint64)>(5, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::ULongLong, 6 },
        }}),
        // Signal 'lSetScreenIndex'
        QtMocHelpers::SignalData<void(int)>(7, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Int, 8 },
        }}),
    };
    QtMocHelpers::UintData qt_properties {
        // property 'screenSharingIndex'
        QtMocHelpers::PropertyData<int>(9, QMetaType::Int, QMC::DefaultPropertyFlags | QMC::Writable, 2),
        // property 'windowId'
        QtMocHelpers::PropertyData<quint64>(6, QMetaType::ULongLong, QMC::DefaultPropertyFlags | QMC::Writable, 1),
    };
    QtMocHelpers::UintData qt_enums {
    };
    return QtMocHelpers::metaObjectData<VideoSourceDescriptorCore, qt_meta_tag_ZN25VideoSourceDescriptorCoreE_t>(QMC::MetaObjectFlag{}, qt_stringData,
            qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT const QMetaObject VideoSourceDescriptorCore::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN25VideoSourceDescriptorCoreE_t>.stringdata,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN25VideoSourceDescriptorCoreE_t>.data,
    qt_static_metacall,
    nullptr,
    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN25VideoSourceDescriptorCoreE_t>.metaTypes,
    nullptr
} };

void VideoSourceDescriptorCore::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<VideoSourceDescriptorCore *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: _t->videoDescriptorChanged(); break;
        case 1: _t->windowIdChanged(); break;
        case 2: _t->screenIndexChanged(); break;
        case 3: _t->lSetWindowId((*reinterpret_cast<std::add_pointer_t<quint64>>(_a[1]))); break;
        case 4: _t->lSetScreenIndex((*reinterpret_cast<std::add_pointer_t<int>>(_a[1]))); break;
        default: ;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (VideoSourceDescriptorCore::*)()>(_a, &VideoSourceDescriptorCore::videoDescriptorChanged, 0))
            return;
        if (QtMocHelpers::indexOfMethod<void (VideoSourceDescriptorCore::*)()>(_a, &VideoSourceDescriptorCore::windowIdChanged, 1))
            return;
        if (QtMocHelpers::indexOfMethod<void (VideoSourceDescriptorCore::*)()>(_a, &VideoSourceDescriptorCore::screenIndexChanged, 2))
            return;
        if (QtMocHelpers::indexOfMethod<void (VideoSourceDescriptorCore::*)(quint64 )>(_a, &VideoSourceDescriptorCore::lSetWindowId, 3))
            return;
        if (QtMocHelpers::indexOfMethod<void (VideoSourceDescriptorCore::*)(int )>(_a, &VideoSourceDescriptorCore::lSetScreenIndex, 4))
            return;
    }
    if (_c == QMetaObject::ReadProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast<int*>(_v) = _t->getScreenSharingIndex(); break;
        case 1: *reinterpret_cast<quint64*>(_v) = _t->getWindowId(); break;
        default: break;
        }
    }
    if (_c == QMetaObject::WriteProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0: _t->lSetScreenIndex(*reinterpret_cast<int*>(_v)); break;
        case 1: _t->lSetWindowId(*reinterpret_cast<quint64*>(_v)); break;
        default: break;
        }
    }
}

const QMetaObject *VideoSourceDescriptorCore::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *VideoSourceDescriptorCore::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN25VideoSourceDescriptorCoreE_t>.strings))
        return static_cast<void*>(this);
    if (!strcmp(_clname, "AbstractObject"))
        return static_cast< AbstractObject*>(this);
    return QObject::qt_metacast(_clname);
}

int VideoSourceDescriptorCore::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 5)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 5;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 5)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 5;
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
void VideoSourceDescriptorCore::videoDescriptorChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void VideoSourceDescriptorCore::windowIdChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 1, nullptr);
}

// SIGNAL 2
void VideoSourceDescriptorCore::screenIndexChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 2, nullptr);
}

// SIGNAL 3
void VideoSourceDescriptorCore::lSetWindowId(quint64 _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 3, nullptr, _t1);
}

// SIGNAL 4
void VideoSourceDescriptorCore::lSetScreenIndex(int _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 4, nullptr, _t1);
}
QT_WARNING_POP
