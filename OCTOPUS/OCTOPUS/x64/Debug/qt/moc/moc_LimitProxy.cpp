/****************************************************************************
** Meta object code from reading C++ file 'LimitProxy.hpp'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.10.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../../../../Linphone/core/proxy/LimitProxy.hpp"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>


#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'LimitProxy.hpp' doesn't include <QObject>."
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
struct qt_meta_tag_ZN10LimitProxyE_t {};
} // unnamed namespace

template <> constexpr inline auto LimitProxy::qt_create_metaobjectdata<qt_meta_tag_ZN10LimitProxyE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "LimitProxy",
        "countChanged",
        "",
        "initialDisplayItemsChanged",
        "maxDisplayItemsChanged",
        "displayItemsStepChanged",
        "haveMoreChanged",
        "filterTypeChanged",
        "filterType",
        "filterTextChanged",
        "displayMore",
        "getAt",
        "QVariant",
        "index",
        "getAll",
        "QVariantList",
        "count",
        "initialDisplayItems",
        "maxDisplayItems",
        "displayItemsStep",
        "haveMore",
        "filterText"
    };

    QtMocHelpers::UintData qt_methods {
        // Signal 'countChanged'
        QtMocHelpers::SignalData<void()>(1, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'initialDisplayItemsChanged'
        QtMocHelpers::SignalData<void()>(3, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'maxDisplayItemsChanged'
        QtMocHelpers::SignalData<void()>(4, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'displayItemsStepChanged'
        QtMocHelpers::SignalData<void()>(5, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'haveMoreChanged'
        QtMocHelpers::SignalData<void()>(6, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'filterTypeChanged'
        QtMocHelpers::SignalData<void(int)>(7, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Int, 8 },
        }}),
        // Signal 'filterTextChanged'
        QtMocHelpers::SignalData<void()>(9, 2, QMC::AccessPublic, QMetaType::Void),
        // Method 'displayMore'
        QtMocHelpers::MethodData<void()>(10, 2, QMC::AccessPublic, QMetaType::Void),
        // Method 'getAt'
        QtMocHelpers::MethodData<QVariant(const int &) const>(11, 2, QMC::AccessPublic, 0x80000000 | 12, {{
            { QMetaType::Int, 13 },
        }}),
        // Method 'getAll'
        QtMocHelpers::MethodData<QVariantList() const>(14, 2, QMC::AccessPublic, 0x80000000 | 15),
    };
    QtMocHelpers::UintData qt_properties {
        // property 'count'
        QtMocHelpers::PropertyData<int>(16, QMetaType::Int, QMC::DefaultPropertyFlags, 0),
        // property 'initialDisplayItems'
        QtMocHelpers::PropertyData<int>(17, QMetaType::Int, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 1),
        // property 'maxDisplayItems'
        QtMocHelpers::PropertyData<int>(18, QMetaType::Int, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 2),
        // property 'displayItemsStep'
        QtMocHelpers::PropertyData<int>(19, QMetaType::Int, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 3),
        // property 'haveMore'
        QtMocHelpers::PropertyData<bool>(20, QMetaType::Bool, QMC::DefaultPropertyFlags, 4),
        // property 'filterText'
        QtMocHelpers::PropertyData<QString>(21, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 6),
        // property 'filterType'
        QtMocHelpers::PropertyData<int>(8, QMetaType::Int, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 5),
    };
    QtMocHelpers::UintData qt_enums {
    };
    return QtMocHelpers::metaObjectData<LimitProxy, qt_meta_tag_ZN10LimitProxyE_t>(QMC::MetaObjectFlag{}, qt_stringData,
            qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT const QMetaObject LimitProxy::staticMetaObject = { {
    QMetaObject::SuperData::link<QSortFilterProxyModel::staticMetaObject>(),
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN10LimitProxyE_t>.stringdata,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN10LimitProxyE_t>.data,
    qt_static_metacall,
    nullptr,
    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN10LimitProxyE_t>.metaTypes,
    nullptr
} };

void LimitProxy::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<LimitProxy *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: _t->countChanged(); break;
        case 1: _t->initialDisplayItemsChanged(); break;
        case 2: _t->maxDisplayItemsChanged(); break;
        case 3: _t->displayItemsStepChanged(); break;
        case 4: _t->haveMoreChanged(); break;
        case 5: _t->filterTypeChanged((*reinterpret_cast<std::add_pointer_t<int>>(_a[1]))); break;
        case 6: _t->filterTextChanged(); break;
        case 7: _t->displayMore(); break;
        case 8: { QVariant _r = _t->getAt((*reinterpret_cast<std::add_pointer_t<int>>(_a[1])));
            if (_a[0]) *reinterpret_cast<QVariant*>(_a[0]) = std::move(_r); }  break;
        case 9: { QVariantList _r = _t->getAll();
            if (_a[0]) *reinterpret_cast<QVariantList*>(_a[0]) = std::move(_r); }  break;
        default: ;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (LimitProxy::*)()>(_a, &LimitProxy::countChanged, 0))
            return;
        if (QtMocHelpers::indexOfMethod<void (LimitProxy::*)()>(_a, &LimitProxy::initialDisplayItemsChanged, 1))
            return;
        if (QtMocHelpers::indexOfMethod<void (LimitProxy::*)()>(_a, &LimitProxy::maxDisplayItemsChanged, 2))
            return;
        if (QtMocHelpers::indexOfMethod<void (LimitProxy::*)()>(_a, &LimitProxy::displayItemsStepChanged, 3))
            return;
        if (QtMocHelpers::indexOfMethod<void (LimitProxy::*)()>(_a, &LimitProxy::haveMoreChanged, 4))
            return;
        if (QtMocHelpers::indexOfMethod<void (LimitProxy::*)(int )>(_a, &LimitProxy::filterTypeChanged, 5))
            return;
        if (QtMocHelpers::indexOfMethod<void (LimitProxy::*)()>(_a, &LimitProxy::filterTextChanged, 6))
            return;
    }
    if (_c == QMetaObject::ReadProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast<int*>(_v) = _t->getCount(); break;
        case 1: *reinterpret_cast<int*>(_v) = _t->getInitialDisplayItems(); break;
        case 2: *reinterpret_cast<int*>(_v) = _t->getMaxDisplayItems(); break;
        case 3: *reinterpret_cast<int*>(_v) = _t->getDisplayItemsStep(); break;
        case 4: *reinterpret_cast<bool*>(_v) = _t->getHaveMore(); break;
        case 5: *reinterpret_cast<QString*>(_v) = _t->getFilterText(); break;
        case 6: *reinterpret_cast<int*>(_v) = _t->getFilterType(); break;
        default: break;
        }
    }
    if (_c == QMetaObject::WriteProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 1: _t->setInitialDisplayItems(*reinterpret_cast<int*>(_v)); break;
        case 2: _t->setMaxDisplayItems(*reinterpret_cast<int*>(_v)); break;
        case 3: _t->setDisplayItemsStep(*reinterpret_cast<int*>(_v)); break;
        case 5: _t->setFilterText(*reinterpret_cast<QString*>(_v)); break;
        case 6: _t->setFilterType(*reinterpret_cast<int*>(_v)); break;
        default: break;
        }
    }
}

const QMetaObject *LimitProxy::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *LimitProxy::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN10LimitProxyE_t>.strings))
        return static_cast<void*>(this);
    return QSortFilterProxyModel::qt_metacast(_clname);
}

int LimitProxy::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QSortFilterProxyModel::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 10)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 10;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 10)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 10;
    }
    if (_c == QMetaObject::ReadProperty || _c == QMetaObject::WriteProperty
            || _c == QMetaObject::ResetProperty || _c == QMetaObject::BindableProperty
            || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
        _id -= 7;
    }
    return _id;
}

// SIGNAL 0
void LimitProxy::countChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void LimitProxy::initialDisplayItemsChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 1, nullptr);
}

// SIGNAL 2
void LimitProxy::maxDisplayItemsChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 2, nullptr);
}

// SIGNAL 3
void LimitProxy::displayItemsStepChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 3, nullptr);
}

// SIGNAL 4
void LimitProxy::haveMoreChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 4, nullptr);
}

// SIGNAL 5
void LimitProxy::filterTypeChanged(int _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 5, nullptr, _t1);
}

// SIGNAL 6
void LimitProxy::filterTextChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 6, nullptr);
}
QT_WARNING_POP
