/****************************************************************************
** Meta object code from reading C++ file 'EventLogProxy.hpp'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.10.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../../../../Linphone/core/chat/message/EventLogProxy.hpp"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>


#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'EventLogProxy.hpp' doesn't include <QObject>."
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
struct qt_meta_tag_ZN13EventLogProxyE_t {};
} // unnamed namespace

template <> constexpr inline auto EventLogProxy::qt_create_metaobjectdata<qt_meta_tag_ZN13EventLogProxyE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "EventLogProxy",
        "eventInsertedByUser",
        "",
        "index",
        "indexWithFilterFound",
        "chatGuiChanged",
        "countChanged",
        "initialDisplayItemsChanged",
        "maxDisplayItemsChanged",
        "displayItemsStepChanged",
        "filterTextChanged",
        "displayMore",
        "loadUntil",
        "getEventAtIndex",
        "EventLogGui*",
        "i",
        "findFirstUnreadIndex",
        "markIndexAsRead",
        "proxyIndex",
        "findIndexCorrespondingToFilter",
        "startIndex",
        "forward",
        "isFirstResearch",
        "count",
        "chatGui",
        "ChatGui*",
        "initialDisplayItems",
        "maxDisplayItems",
        "displayItemsStep",
        "filterText"
    };

    QtMocHelpers::UintData qt_methods {
        // Signal 'eventInsertedByUser'
        QtMocHelpers::SignalData<void(int)>(1, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Int, 3 },
        }}),
        // Signal 'indexWithFilterFound'
        QtMocHelpers::SignalData<void(int)>(4, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Int, 3 },
        }}),
        // Signal 'chatGuiChanged'
        QtMocHelpers::SignalData<void()>(5, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'countChanged'
        QtMocHelpers::SignalData<void()>(6, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'initialDisplayItemsChanged'
        QtMocHelpers::SignalData<void()>(7, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'maxDisplayItemsChanged'
        QtMocHelpers::SignalData<void()>(8, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'displayItemsStepChanged'
        QtMocHelpers::SignalData<void()>(9, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'filterTextChanged'
        QtMocHelpers::SignalData<void()>(10, 2, QMC::AccessPublic, QMetaType::Void),
        // Method 'displayMore'
        QtMocHelpers::MethodData<void()>(11, 2, QMC::AccessPublic, QMetaType::Void),
        // Method 'loadUntil'
        QtMocHelpers::MethodData<void(int)>(12, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Int, 3 },
        }}),
        // Method 'getEventAtIndex'
        QtMocHelpers::MethodData<EventLogGui *(int)>(13, 2, QMC::AccessPublic, 0x80000000 | 14, {{
            { QMetaType::Int, 15 },
        }}),
        // Method 'findFirstUnreadIndex'
        QtMocHelpers::MethodData<int()>(16, 2, QMC::AccessPublic, QMetaType::Int),
        // Method 'markIndexAsRead'
        QtMocHelpers::MethodData<void(int)>(17, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Int, 18 },
        }}),
        // Method 'findIndexCorrespondingToFilter'
        QtMocHelpers::MethodData<void(int, bool, bool)>(19, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Int, 20 }, { QMetaType::Bool, 21 }, { QMetaType::Bool, 22 },
        }}),
        // Method 'findIndexCorrespondingToFilter'
        QtMocHelpers::MethodData<void(int, bool)>(19, 2, QMC::AccessPublic | QMC::MethodCloned, QMetaType::Void, {{
            { QMetaType::Int, 20 }, { QMetaType::Bool, 21 },
        }}),
        // Method 'findIndexCorrespondingToFilter'
        QtMocHelpers::MethodData<void(int)>(19, 2, QMC::AccessPublic | QMC::MethodCloned, QMetaType::Void, {{
            { QMetaType::Int, 20 },
        }}),
    };
    QtMocHelpers::UintData qt_properties {
        // property 'count'
        QtMocHelpers::PropertyData<int>(23, QMetaType::Int, QMC::DefaultPropertyFlags, 3),
        // property 'chatGui'
        QtMocHelpers::PropertyData<ChatGui*>(24, 0x80000000 | 25, QMC::DefaultPropertyFlags | QMC::Writable | QMC::EnumOrFlag | QMC::StdCppSet, 2),
        // property 'initialDisplayItems'
        QtMocHelpers::PropertyData<int>(26, QMetaType::Int, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 4),
        // property 'maxDisplayItems'
        QtMocHelpers::PropertyData<int>(27, QMetaType::Int, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 5),
        // property 'displayItemsStep'
        QtMocHelpers::PropertyData<int>(28, QMetaType::Int, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 6),
        // property 'filterText'
        QtMocHelpers::PropertyData<QString>(29, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 7),
    };
    QtMocHelpers::UintData qt_enums {
    };
    return QtMocHelpers::metaObjectData<EventLogProxy, qt_meta_tag_ZN13EventLogProxyE_t>(QMC::MetaObjectFlag{}, qt_stringData,
            qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT const QMetaObject EventLogProxy::staticMetaObject = { {
    QMetaObject::SuperData::link<QSortFilterProxyModel::staticMetaObject>(),
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN13EventLogProxyE_t>.stringdata,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN13EventLogProxyE_t>.data,
    qt_static_metacall,
    nullptr,
    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN13EventLogProxyE_t>.metaTypes,
    nullptr
} };

void EventLogProxy::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<EventLogProxy *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: _t->eventInsertedByUser((*reinterpret_cast<std::add_pointer_t<int>>(_a[1]))); break;
        case 1: _t->indexWithFilterFound((*reinterpret_cast<std::add_pointer_t<int>>(_a[1]))); break;
        case 2: _t->chatGuiChanged(); break;
        case 3: _t->countChanged(); break;
        case 4: _t->initialDisplayItemsChanged(); break;
        case 5: _t->maxDisplayItemsChanged(); break;
        case 6: _t->displayItemsStepChanged(); break;
        case 7: _t->filterTextChanged(); break;
        case 8: _t->displayMore(); break;
        case 9: _t->loadUntil((*reinterpret_cast<std::add_pointer_t<int>>(_a[1]))); break;
        case 10: { EventLogGui* _r = _t->getEventAtIndex((*reinterpret_cast<std::add_pointer_t<int>>(_a[1])));
            if (_a[0]) *reinterpret_cast<EventLogGui**>(_a[0]) = std::move(_r); }  break;
        case 11: { int _r = _t->findFirstUnreadIndex();
            if (_a[0]) *reinterpret_cast<int*>(_a[0]) = std::move(_r); }  break;
        case 12: _t->markIndexAsRead((*reinterpret_cast<std::add_pointer_t<int>>(_a[1]))); break;
        case 13: _t->findIndexCorrespondingToFilter((*reinterpret_cast<std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<bool>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<bool>>(_a[3]))); break;
        case 14: _t->findIndexCorrespondingToFilter((*reinterpret_cast<std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<bool>>(_a[2]))); break;
        case 15: _t->findIndexCorrespondingToFilter((*reinterpret_cast<std::add_pointer_t<int>>(_a[1]))); break;
        default: ;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (EventLogProxy::*)(int )>(_a, &EventLogProxy::eventInsertedByUser, 0))
            return;
        if (QtMocHelpers::indexOfMethod<void (EventLogProxy::*)(int )>(_a, &EventLogProxy::indexWithFilterFound, 1))
            return;
        if (QtMocHelpers::indexOfMethod<void (EventLogProxy::*)()>(_a, &EventLogProxy::chatGuiChanged, 2))
            return;
        if (QtMocHelpers::indexOfMethod<void (EventLogProxy::*)()>(_a, &EventLogProxy::countChanged, 3))
            return;
        if (QtMocHelpers::indexOfMethod<void (EventLogProxy::*)()>(_a, &EventLogProxy::initialDisplayItemsChanged, 4))
            return;
        if (QtMocHelpers::indexOfMethod<void (EventLogProxy::*)()>(_a, &EventLogProxy::maxDisplayItemsChanged, 5))
            return;
        if (QtMocHelpers::indexOfMethod<void (EventLogProxy::*)()>(_a, &EventLogProxy::displayItemsStepChanged, 6))
            return;
        if (QtMocHelpers::indexOfMethod<void (EventLogProxy::*)()>(_a, &EventLogProxy::filterTextChanged, 7))
            return;
    }
    if (_c == QMetaObject::ReadProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast<int*>(_v) = _t->getCount(); break;
        case 1: *reinterpret_cast<ChatGui**>(_v) = _t->getChatGui(); break;
        case 2: *reinterpret_cast<int*>(_v) = _t->getInitialDisplayItems(); break;
        case 3: *reinterpret_cast<int*>(_v) = _t->getMaxDisplayItems(); break;
        case 4: *reinterpret_cast<int*>(_v) = _t->getDisplayItemsStep(); break;
        case 5: *reinterpret_cast<QString*>(_v) = _t->getFilterText(); break;
        default: break;
        }
    }
    if (_c == QMetaObject::WriteProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 1: _t->setChatGui(*reinterpret_cast<ChatGui**>(_v)); break;
        case 2: _t->setInitialDisplayItems(*reinterpret_cast<int*>(_v)); break;
        case 3: _t->setMaxDisplayItems(*reinterpret_cast<int*>(_v)); break;
        case 4: _t->setDisplayItemsStep(*reinterpret_cast<int*>(_v)); break;
        case 5: _t->setFilterText(*reinterpret_cast<QString*>(_v)); break;
        default: break;
        }
    }
}

const QMetaObject *EventLogProxy::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *EventLogProxy::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN13EventLogProxyE_t>.strings))
        return static_cast<void*>(this);
    if (!strcmp(_clname, "AbstractObject"))
        return static_cast< AbstractObject*>(this);
    return QSortFilterProxyModel::qt_metacast(_clname);
}

int EventLogProxy::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QSortFilterProxyModel::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 16)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 16;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 16)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 16;
    }
    if (_c == QMetaObject::ReadProperty || _c == QMetaObject::WriteProperty
            || _c == QMetaObject::ResetProperty || _c == QMetaObject::BindableProperty
            || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
        _id -= 6;
    }
    return _id;
}

// SIGNAL 0
void EventLogProxy::eventInsertedByUser(int _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 0, nullptr, _t1);
}

// SIGNAL 1
void EventLogProxy::indexWithFilterFound(int _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 1, nullptr, _t1);
}

// SIGNAL 2
void EventLogProxy::chatGuiChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 2, nullptr);
}

// SIGNAL 3
void EventLogProxy::countChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 3, nullptr);
}

// SIGNAL 4
void EventLogProxy::initialDisplayItemsChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 4, nullptr);
}

// SIGNAL 5
void EventLogProxy::maxDisplayItemsChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 5, nullptr);
}

// SIGNAL 6
void EventLogProxy::displayItemsStepChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 6, nullptr);
}

// SIGNAL 7
void EventLogProxy::filterTextChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 7, nullptr);
}
QT_WARNING_POP
