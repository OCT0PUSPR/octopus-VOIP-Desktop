/****************************************************************************
** Meta object code from reading C++ file 'EventLogList.hpp'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.10.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../../../../Linphone/core/chat/message/EventLogList.hpp"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>


#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'EventLogList.hpp' doesn't include <QObject>."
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
struct qt_meta_tag_ZN12EventLogListE_t {};
} // unnamed namespace

template <> constexpr inline auto EventLogList::qt_create_metaobjectdata<qt_meta_tag_ZN12EventLogListE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "EventLogList",
        "lUpdate",
        "",
        "filterChanged",
        "filter",
        "eventInsertedByUser",
        "index",
        "messageWithFilterFound",
        "listAboutToBeReset",
        "chatGuiChanged",
        "displayItemsStepChanged",
        "messagesLoadedUpTo",
        "std::shared_ptr<linphone::EventLog>",
        "event"
    };

    QtMocHelpers::UintData qt_methods {
        // Signal 'lUpdate'
        QtMocHelpers::SignalData<void()>(1, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'filterChanged'
        QtMocHelpers::SignalData<void(QString)>(3, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 4 },
        }}),
        // Signal 'eventInsertedByUser'
        QtMocHelpers::SignalData<void(int)>(5, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Int, 6 },
        }}),
        // Signal 'messageWithFilterFound'
        QtMocHelpers::SignalData<void(int)>(7, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Int, 6 },
        }}),
        // Signal 'listAboutToBeReset'
        QtMocHelpers::SignalData<void()>(8, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'chatGuiChanged'
        QtMocHelpers::SignalData<void()>(9, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'displayItemsStepChanged'
        QtMocHelpers::SignalData<void()>(10, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'messagesLoadedUpTo'
        QtMocHelpers::SignalData<void(std::shared_ptr<linphone::EventLog>)>(11, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 12, 13 },
        }}),
    };
    QtMocHelpers::UintData qt_properties {
    };
    QtMocHelpers::UintData qt_enums {
    };
    return QtMocHelpers::metaObjectData<EventLogList, qt_meta_tag_ZN12EventLogListE_t>(QMC::MetaObjectFlag{}, qt_stringData,
            qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT const QMetaObject EventLogList::staticMetaObject = { {
    QMetaObject::SuperData::link<ListProxy::staticMetaObject>(),
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN12EventLogListE_t>.stringdata,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN12EventLogListE_t>.data,
    qt_static_metacall,
    nullptr,
    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN12EventLogListE_t>.metaTypes,
    nullptr
} };

void EventLogList::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<EventLogList *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: _t->lUpdate(); break;
        case 1: _t->filterChanged((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 2: _t->eventInsertedByUser((*reinterpret_cast<std::add_pointer_t<int>>(_a[1]))); break;
        case 3: _t->messageWithFilterFound((*reinterpret_cast<std::add_pointer_t<int>>(_a[1]))); break;
        case 4: _t->listAboutToBeReset(); break;
        case 5: _t->chatGuiChanged(); break;
        case 6: _t->displayItemsStepChanged(); break;
        case 7: _t->messagesLoadedUpTo((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<linphone::EventLog>>>(_a[1]))); break;
        default: ;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (EventLogList::*)()>(_a, &EventLogList::lUpdate, 0))
            return;
        if (QtMocHelpers::indexOfMethod<void (EventLogList::*)(QString )>(_a, &EventLogList::filterChanged, 1))
            return;
        if (QtMocHelpers::indexOfMethod<void (EventLogList::*)(int )>(_a, &EventLogList::eventInsertedByUser, 2))
            return;
        if (QtMocHelpers::indexOfMethod<void (EventLogList::*)(int )>(_a, &EventLogList::messageWithFilterFound, 3))
            return;
        if (QtMocHelpers::indexOfMethod<void (EventLogList::*)()>(_a, &EventLogList::listAboutToBeReset, 4))
            return;
        if (QtMocHelpers::indexOfMethod<void (EventLogList::*)()>(_a, &EventLogList::chatGuiChanged, 5))
            return;
        if (QtMocHelpers::indexOfMethod<void (EventLogList::*)()>(_a, &EventLogList::displayItemsStepChanged, 6))
            return;
        if (QtMocHelpers::indexOfMethod<void (EventLogList::*)(std::shared_ptr<linphone::EventLog> )>(_a, &EventLogList::messagesLoadedUpTo, 7))
            return;
    }
}

const QMetaObject *EventLogList::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *EventLogList::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN12EventLogListE_t>.strings))
        return static_cast<void*>(this);
    if (!strcmp(_clname, "AbstractObject"))
        return static_cast< AbstractObject*>(this);
    return ListProxy::qt_metacast(_clname);
}

int EventLogList::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = ListProxy::qt_metacall(_c, _id, _a);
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
void EventLogList::lUpdate()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void EventLogList::filterChanged(QString _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 1, nullptr, _t1);
}

// SIGNAL 2
void EventLogList::eventInsertedByUser(int _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 2, nullptr, _t1);
}

// SIGNAL 3
void EventLogList::messageWithFilterFound(int _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 3, nullptr, _t1);
}

// SIGNAL 4
void EventLogList::listAboutToBeReset()
{
    QMetaObject::activate(this, &staticMetaObject, 4, nullptr);
}

// SIGNAL 5
void EventLogList::chatGuiChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 5, nullptr);
}

// SIGNAL 6
void EventLogList::displayItemsStepChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 6, nullptr);
}

// SIGNAL 7
void EventLogList::messagesLoadedUpTo(std::shared_ptr<linphone::EventLog> _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 7, nullptr, _t1);
}
QT_WARNING_POP
