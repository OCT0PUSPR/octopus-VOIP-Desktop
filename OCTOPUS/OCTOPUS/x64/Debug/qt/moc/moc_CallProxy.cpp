/****************************************************************************
** Meta object code from reading C++ file 'CallProxy.hpp'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.10.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../../../../Linphone/core/call/CallProxy.hpp"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>


#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'CallProxy.hpp' doesn't include <QObject>."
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
struct qt_meta_tag_ZN9CallProxyE_t {};
} // unnamed namespace

template <> constexpr inline auto CallProxy::qt_create_metaobjectdata<qt_meta_tag_ZN9CallProxyE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "CallProxy",
        "lMergeAll",
        "",
        "currentCallChanged",
        "haveCallChanged",
        "showCurrentCallChanged",
        "currentCall",
        "CallGui*",
        "haveCall",
        "showCurrentCall"
    };

    QtMocHelpers::UintData qt_methods {
        // Signal 'lMergeAll'
        QtMocHelpers::SignalData<void()>(1, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'currentCallChanged'
        QtMocHelpers::SignalData<void()>(3, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'haveCallChanged'
        QtMocHelpers::SignalData<void()>(4, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'showCurrentCallChanged'
        QtMocHelpers::SignalData<void()>(5, 2, QMC::AccessPublic, QMetaType::Void),
    };
    QtMocHelpers::UintData qt_properties {
        // property 'currentCall'
        QtMocHelpers::PropertyData<CallGui*>(6, 0x80000000 | 7, QMC::DefaultPropertyFlags | QMC::Writable | QMC::EnumOrFlag | QMC::StdCppSet, 1),
        // property 'haveCall'
        QtMocHelpers::PropertyData<bool>(8, QMetaType::Bool, QMC::DefaultPropertyFlags, 2),
        // property 'showCurrentCall'
        QtMocHelpers::PropertyData<bool>(9, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 3),
    };
    QtMocHelpers::UintData qt_enums {
    };
    return QtMocHelpers::metaObjectData<CallProxy, qt_meta_tag_ZN9CallProxyE_t>(QMC::MetaObjectFlag{}, qt_stringData,
            qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT const QMetaObject CallProxy::staticMetaObject = { {
    QMetaObject::SuperData::link<SortFilterProxy::staticMetaObject>(),
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN9CallProxyE_t>.stringdata,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN9CallProxyE_t>.data,
    qt_static_metacall,
    nullptr,
    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN9CallProxyE_t>.metaTypes,
    nullptr
} };

void CallProxy::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<CallProxy *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: _t->lMergeAll(); break;
        case 1: _t->currentCallChanged(); break;
        case 2: _t->haveCallChanged(); break;
        case 3: _t->showCurrentCallChanged(); break;
        default: ;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (CallProxy::*)()>(_a, &CallProxy::lMergeAll, 0))
            return;
        if (QtMocHelpers::indexOfMethod<void (CallProxy::*)()>(_a, &CallProxy::currentCallChanged, 1))
            return;
        if (QtMocHelpers::indexOfMethod<void (CallProxy::*)()>(_a, &CallProxy::haveCallChanged, 2))
            return;
        if (QtMocHelpers::indexOfMethod<void (CallProxy::*)()>(_a, &CallProxy::showCurrentCallChanged, 3))
            return;
    }
    if (_c == QMetaObject::ReadProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast<CallGui**>(_v) = _t->getCurrentCall(); break;
        case 1: *reinterpret_cast<bool*>(_v) = _t->getHaveCall(); break;
        case 2: *reinterpret_cast<bool*>(_v) = _t->showCurrentCall(); break;
        default: break;
        }
    }
    if (_c == QMetaObject::WriteProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0: _t->setCurrentCall(*reinterpret_cast<CallGui**>(_v)); break;
        case 2: _t->setShowCurrentCall(*reinterpret_cast<bool*>(_v)); break;
        default: break;
        }
    }
}

const QMetaObject *CallProxy::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *CallProxy::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN9CallProxyE_t>.strings))
        return static_cast<void*>(this);
    if (!strcmp(_clname, "AbstractObject"))
        return static_cast< AbstractObject*>(this);
    return SortFilterProxy::qt_metacast(_clname);
}

int CallProxy::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = SortFilterProxy::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 4)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 4;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 4)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 4;
    }
    if (_c == QMetaObject::ReadProperty || _c == QMetaObject::WriteProperty
            || _c == QMetaObject::ResetProperty || _c == QMetaObject::BindableProperty
            || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
        _id -= 3;
    }
    return _id;
}

// SIGNAL 0
void CallProxy::lMergeAll()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void CallProxy::currentCallChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 1, nullptr);
}

// SIGNAL 2
void CallProxy::haveCallChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 2, nullptr);
}

// SIGNAL 3
void CallProxy::showCurrentCallChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 3, nullptr);
}
QT_WARNING_POP
