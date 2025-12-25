/****************************************************************************
** Meta object code from reading C++ file 'CameraGui.hpp'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.10.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../../../../Linphone/core/camera/CameraGui.hpp"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>


#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'CameraGui.hpp' doesn't include <QObject>."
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
struct qt_meta_tag_ZN9CameraGuiE_t {};
} // unnamed namespace

template <> constexpr inline auto CameraGui::qt_create_metaobjectdata<qt_meta_tag_ZN9CameraGuiE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "CameraGui",
        "requestNewRenderer",
        "",
        "isReadyChanged",
        "isReady",
        "callGuiChanged",
        "CallGui*",
        "callGui",
        "isPreviewChanged",
        "isPreview",
        "participantDeviceGuiChanged",
        "ParticipantDeviceGui*",
        "participantDeviceGui",
        "videoDefinitionChanged",
        "resetWindowId",
        "call",
        "participantDevice"
    };

    QtMocHelpers::UintData qt_methods {
        // Signal 'requestNewRenderer'
        QtMocHelpers::SignalData<void()>(1, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'isReadyChanged'
        QtMocHelpers::SignalData<void(bool)>(3, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 4 },
        }}),
        // Signal 'callGuiChanged'
        QtMocHelpers::SignalData<void(CallGui *)>(5, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 6, 7 },
        }}),
        // Signal 'isPreviewChanged'
        QtMocHelpers::SignalData<void(bool)>(8, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 9 },
        }}),
        // Signal 'isReadyChanged'
        QtMocHelpers::SignalData<void()>(3, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'participantDeviceGuiChanged'
        QtMocHelpers::SignalData<void(ParticipantDeviceGui *)>(10, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 11, 12 },
        }}),
        // Signal 'videoDefinitionChanged'
        QtMocHelpers::SignalData<void()>(13, 2, QMC::AccessPublic, QMetaType::Void),
        // Method 'resetWindowId'
        QtMocHelpers::MethodData<void()>(14, 2, QMC::AccessPublic, QMetaType::Void),
    };
    QtMocHelpers::UintData qt_properties {
        // property 'call'
        QtMocHelpers::PropertyData<CallGui*>(15, 0x80000000 | 6, QMC::DefaultPropertyFlags | QMC::Writable | QMC::EnumOrFlag, 2),
        // property 'participantDevice'
        QtMocHelpers::PropertyData<ParticipantDeviceGui*>(16, 0x80000000 | 11, QMC::DefaultPropertyFlags | QMC::Writable | QMC::EnumOrFlag, 5),
        // property 'isPreview'
        QtMocHelpers::PropertyData<bool>(9, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 3),
        // property 'isReady'
        QtMocHelpers::PropertyData<bool>(4, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 1),
    };
    QtMocHelpers::UintData qt_enums {
    };
    return QtMocHelpers::metaObjectData<CameraGui, qt_meta_tag_ZN9CameraGuiE_t>(QMC::MetaObjectFlag{}, qt_stringData,
            qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT const QMetaObject CameraGui::staticMetaObject = { {
    QMetaObject::SuperData::link<QQuickFramebufferObject::staticMetaObject>(),
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN9CameraGuiE_t>.stringdata,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN9CameraGuiE_t>.data,
    qt_static_metacall,
    nullptr,
    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN9CameraGuiE_t>.metaTypes,
    nullptr
} };

void CameraGui::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<CameraGui *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: _t->requestNewRenderer(); break;
        case 1: _t->isReadyChanged((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 2: _t->callGuiChanged((*reinterpret_cast<std::add_pointer_t<CallGui*>>(_a[1]))); break;
        case 3: _t->isPreviewChanged((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 4: _t->isReadyChanged(); break;
        case 5: _t->participantDeviceGuiChanged((*reinterpret_cast<std::add_pointer_t<ParticipantDeviceGui*>>(_a[1]))); break;
        case 6: _t->videoDefinitionChanged(); break;
        case 7: _t->resetWindowId(); break;
        default: ;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (CameraGui::*)()>(_a, &CameraGui::requestNewRenderer, 0))
            return;
        if (QtMocHelpers::indexOfMethod<void (CameraGui::*)(bool )>(_a, &CameraGui::isReadyChanged, 1))
            return;
        if (QtMocHelpers::indexOfMethod<void (CameraGui::*)(CallGui * )>(_a, &CameraGui::callGuiChanged, 2))
            return;
        if (QtMocHelpers::indexOfMethod<void (CameraGui::*)(bool )>(_a, &CameraGui::isPreviewChanged, 3))
            return;
        if (QtMocHelpers::indexOfMethod<void (CameraGui::*)()>(_a, &CameraGui::isReadyChanged, 4))
            return;
        if (QtMocHelpers::indexOfMethod<void (CameraGui::*)(ParticipantDeviceGui * )>(_a, &CameraGui::participantDeviceGuiChanged, 5))
            return;
        if (QtMocHelpers::indexOfMethod<void (CameraGui::*)()>(_a, &CameraGui::videoDefinitionChanged, 6))
            return;
    }
    if (_c == QMetaObject::ReadProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast<CallGui**>(_v) = _t->getCallGui(); break;
        case 1: *reinterpret_cast<ParticipantDeviceGui**>(_v) = _t->getParticipantDeviceGui(); break;
        case 2: *reinterpret_cast<bool*>(_v) = _t->getIsPreview(); break;
        case 3: *reinterpret_cast<bool*>(_v) = _t->getIsReady(); break;
        default: break;
        }
    }
    if (_c == QMetaObject::WriteProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0: _t->setCallGui(*reinterpret_cast<CallGui**>(_v)); break;
        case 1: _t->setParticipantDeviceGui(*reinterpret_cast<ParticipantDeviceGui**>(_v)); break;
        case 2: _t->setIsPreview(*reinterpret_cast<bool*>(_v)); break;
        case 3: _t->setIsReady(*reinterpret_cast<bool*>(_v)); break;
        default: break;
        }
    }
}

const QMetaObject *CameraGui::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *CameraGui::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN9CameraGuiE_t>.strings))
        return static_cast<void*>(this);
    if (!strcmp(_clname, "AbstractObject"))
        return static_cast< AbstractObject*>(this);
    return QQuickFramebufferObject::qt_metacast(_clname);
}

int CameraGui::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QQuickFramebufferObject::qt_metacall(_c, _id, _a);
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
    if (_c == QMetaObject::ReadProperty || _c == QMetaObject::WriteProperty
            || _c == QMetaObject::ResetProperty || _c == QMetaObject::BindableProperty
            || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
        _id -= 4;
    }
    return _id;
}

// SIGNAL 0
void CameraGui::requestNewRenderer()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void CameraGui::isReadyChanged(bool _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 1, nullptr, _t1);
}

// SIGNAL 2
void CameraGui::callGuiChanged(CallGui * _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 2, nullptr, _t1);
}

// SIGNAL 3
void CameraGui::isPreviewChanged(bool _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 3, nullptr, _t1);
}

// SIGNAL 4
void CameraGui::isReadyChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 4, nullptr);
}

// SIGNAL 5
void CameraGui::participantDeviceGuiChanged(ParticipantDeviceGui * _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 5, nullptr, _t1);
}

// SIGNAL 6
void CameraGui::videoDefinitionChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 6, nullptr);
}
QT_WARNING_POP
