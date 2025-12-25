/****************************************************************************
** Meta object code from reading C++ file 'MagicSearchList.hpp'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.10.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../../../../Linphone/core/search/MagicSearchList.hpp"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>


#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'MagicSearchList.hpp' doesn't include <QObject>."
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
struct qt_meta_tag_ZN15MagicSearchListE_t {};
} // unnamed namespace

template <> constexpr inline auto MagicSearchList::qt_create_metaobjectdata<qt_meta_tag_ZN15MagicSearchListE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "MagicSearchList",
        "lSearch",
        "",
        "filter",
        "sourceFlags",
        "LinphoneEnums::MagicSearchAggregation",
        "aggregationFlag",
        "maxResults",
        "sourceFlagsChanged",
        "aggregationFlagChanged",
        "flag",
        "maxResultsChanged",
        "showMeChanged",
        "showMe",
        "friendCreated",
        "index",
        "FriendGui*",
        "data",
        "friendStarredChanged",
        "resultsProcessed",
        "initialized"
    };

    QtMocHelpers::UintData qt_methods {
        // Signal 'lSearch'
        QtMocHelpers::SignalData<void(QString, int, LinphoneEnums::MagicSearchAggregation, int)>(1, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 3 }, { QMetaType::Int, 4 }, { 0x80000000 | 5, 6 }, { QMetaType::Int, 7 },
        }}),
        // Signal 'sourceFlagsChanged'
        QtMocHelpers::SignalData<void(int)>(8, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Int, 4 },
        }}),
        // Signal 'aggregationFlagChanged'
        QtMocHelpers::SignalData<void(LinphoneEnums::MagicSearchAggregation)>(9, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 5, 10 },
        }}),
        // Signal 'maxResultsChanged'
        QtMocHelpers::SignalData<void(int)>(11, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Int, 7 },
        }}),
        // Signal 'showMeChanged'
        QtMocHelpers::SignalData<void(bool)>(12, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 13 },
        }}),
        // Signal 'friendCreated'
        QtMocHelpers::SignalData<void(int, FriendGui *)>(14, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Int, 15 }, { 0x80000000 | 16, 17 },
        }}),
        // Signal 'friendStarredChanged'
        QtMocHelpers::SignalData<void()>(18, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'resultsProcessed'
        QtMocHelpers::SignalData<void()>(19, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'initialized'
        QtMocHelpers::SignalData<void()>(20, 2, QMC::AccessPublic, QMetaType::Void),
    };
    QtMocHelpers::UintData qt_properties {
    };
    QtMocHelpers::UintData qt_enums {
    };
    return QtMocHelpers::metaObjectData<MagicSearchList, qt_meta_tag_ZN15MagicSearchListE_t>(QMC::MetaObjectFlag{}, qt_stringData,
            qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT const QMetaObject MagicSearchList::staticMetaObject = { {
    QMetaObject::SuperData::link<ListProxy::staticMetaObject>(),
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN15MagicSearchListE_t>.stringdata,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN15MagicSearchListE_t>.data,
    qt_static_metacall,
    nullptr,
    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN15MagicSearchListE_t>.metaTypes,
    nullptr
} };

void MagicSearchList::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<MagicSearchList *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: _t->lSearch((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<int>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<LinphoneEnums::MagicSearchAggregation>>(_a[3])),(*reinterpret_cast<std::add_pointer_t<int>>(_a[4]))); break;
        case 1: _t->sourceFlagsChanged((*reinterpret_cast<std::add_pointer_t<int>>(_a[1]))); break;
        case 2: _t->aggregationFlagChanged((*reinterpret_cast<std::add_pointer_t<LinphoneEnums::MagicSearchAggregation>>(_a[1]))); break;
        case 3: _t->maxResultsChanged((*reinterpret_cast<std::add_pointer_t<int>>(_a[1]))); break;
        case 4: _t->showMeChanged((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 5: _t->friendCreated((*reinterpret_cast<std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<FriendGui*>>(_a[2]))); break;
        case 6: _t->friendStarredChanged(); break;
        case 7: _t->resultsProcessed(); break;
        case 8: _t->initialized(); break;
        default: ;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (MagicSearchList::*)(QString , int , LinphoneEnums::MagicSearchAggregation , int )>(_a, &MagicSearchList::lSearch, 0))
            return;
        if (QtMocHelpers::indexOfMethod<void (MagicSearchList::*)(int )>(_a, &MagicSearchList::sourceFlagsChanged, 1))
            return;
        if (QtMocHelpers::indexOfMethod<void (MagicSearchList::*)(LinphoneEnums::MagicSearchAggregation )>(_a, &MagicSearchList::aggregationFlagChanged, 2))
            return;
        if (QtMocHelpers::indexOfMethod<void (MagicSearchList::*)(int )>(_a, &MagicSearchList::maxResultsChanged, 3))
            return;
        if (QtMocHelpers::indexOfMethod<void (MagicSearchList::*)(bool )>(_a, &MagicSearchList::showMeChanged, 4))
            return;
        if (QtMocHelpers::indexOfMethod<void (MagicSearchList::*)(int , FriendGui * )>(_a, &MagicSearchList::friendCreated, 5))
            return;
        if (QtMocHelpers::indexOfMethod<void (MagicSearchList::*)()>(_a, &MagicSearchList::friendStarredChanged, 6))
            return;
        if (QtMocHelpers::indexOfMethod<void (MagicSearchList::*)()>(_a, &MagicSearchList::resultsProcessed, 7))
            return;
        if (QtMocHelpers::indexOfMethod<void (MagicSearchList::*)()>(_a, &MagicSearchList::initialized, 8))
            return;
    }
}

const QMetaObject *MagicSearchList::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *MagicSearchList::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN15MagicSearchListE_t>.strings))
        return static_cast<void*>(this);
    if (!strcmp(_clname, "AbstractObject"))
        return static_cast< AbstractObject*>(this);
    return ListProxy::qt_metacast(_clname);
}

int MagicSearchList::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = ListProxy::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 9)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 9;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 9)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 9;
    }
    return _id;
}

// SIGNAL 0
void MagicSearchList::lSearch(QString _t1, int _t2, LinphoneEnums::MagicSearchAggregation _t3, int _t4)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 0, nullptr, _t1, _t2, _t3, _t4);
}

// SIGNAL 1
void MagicSearchList::sourceFlagsChanged(int _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 1, nullptr, _t1);
}

// SIGNAL 2
void MagicSearchList::aggregationFlagChanged(LinphoneEnums::MagicSearchAggregation _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 2, nullptr, _t1);
}

// SIGNAL 3
void MagicSearchList::maxResultsChanged(int _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 3, nullptr, _t1);
}

// SIGNAL 4
void MagicSearchList::showMeChanged(bool _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 4, nullptr, _t1);
}

// SIGNAL 5
void MagicSearchList::friendCreated(int _t1, FriendGui * _t2)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 5, nullptr, _t1, _t2);
}

// SIGNAL 6
void MagicSearchList::friendStarredChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 6, nullptr);
}

// SIGNAL 7
void MagicSearchList::resultsProcessed()
{
    QMetaObject::activate(this, &staticMetaObject, 7, nullptr);
}

// SIGNAL 8
void MagicSearchList::initialized()
{
    QMetaObject::activate(this, &staticMetaObject, 8, nullptr);
}
QT_WARNING_POP
