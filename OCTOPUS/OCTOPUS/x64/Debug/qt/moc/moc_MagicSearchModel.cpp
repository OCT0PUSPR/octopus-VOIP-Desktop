/****************************************************************************
** Meta object code from reading C++ file 'MagicSearchModel.hpp'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.10.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../../../../Linphone/model/search/MagicSearchModel.hpp"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>


#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'MagicSearchModel.hpp' doesn't include <QObject>."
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
struct qt_meta_tag_ZN16MagicSearchModelE_t {};
} // unnamed namespace

template <> constexpr inline auto MagicSearchModel::qt_create_metaobjectdata<qt_meta_tag_ZN16MagicSearchModelE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "MagicSearchModel",
        "maxResultsChanged",
        "",
        "maxResults",
        "searchResultsReceived",
        "std::list<std::shared_ptr<linphone::SearchResult>>",
        "results"
    };

    QtMocHelpers::UintData qt_methods {
        // Signal 'maxResultsChanged'
        QtMocHelpers::SignalData<void(int)>(1, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Int, 3 },
        }}),
        // Signal 'searchResultsReceived'
        QtMocHelpers::SignalData<void(const std::list<std::shared_ptr<linphone::SearchResult>> &)>(4, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 5, 6 },
        }}),
    };
    QtMocHelpers::UintData qt_properties {
    };
    QtMocHelpers::UintData qt_enums {
    };
    return QtMocHelpers::metaObjectData<MagicSearchModel, qt_meta_tag_ZN16MagicSearchModelE_t>(QMC::MetaObjectFlag{}, qt_stringData,
            qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT const QMetaObject MagicSearchModel::staticMetaObject = { {
    QMetaObject::SuperData::link<::Listener<linphone::MagicSearch,linphone::MagicSearchListener>::staticMetaObject>(),
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN16MagicSearchModelE_t>.stringdata,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN16MagicSearchModelE_t>.data,
    qt_static_metacall,
    nullptr,
    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN16MagicSearchModelE_t>.metaTypes,
    nullptr
} };

void MagicSearchModel::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<MagicSearchModel *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: _t->maxResultsChanged((*reinterpret_cast<std::add_pointer_t<int>>(_a[1]))); break;
        case 1: _t->searchResultsReceived((*reinterpret_cast<std::add_pointer_t<std::list<std::shared_ptr<linphone::SearchResult>>>>(_a[1]))); break;
        default: ;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (MagicSearchModel::*)(int )>(_a, &MagicSearchModel::maxResultsChanged, 0))
            return;
        if (QtMocHelpers::indexOfMethod<void (MagicSearchModel::*)(const std::list<std::shared_ptr<linphone::SearchResult>> & )>(_a, &MagicSearchModel::searchResultsReceived, 1))
            return;
    }
}

const QMetaObject *MagicSearchModel::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *MagicSearchModel::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN16MagicSearchModelE_t>.strings))
        return static_cast<void*>(this);
    if (!strcmp(_clname, "linphone::MagicSearchListener"))
        return static_cast< linphone::MagicSearchListener*>(this);
    if (!strcmp(_clname, "AbstractObject"))
        return static_cast< AbstractObject*>(this);
    return ::Listener<linphone::MagicSearch,linphone::MagicSearchListener>::qt_metacast(_clname);
}

int MagicSearchModel::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = ::Listener<linphone::MagicSearch,linphone::MagicSearchListener>::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 2)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 2;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 2)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 2;
    }
    return _id;
}

// SIGNAL 0
void MagicSearchModel::maxResultsChanged(int _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 0, nullptr, _t1);
}

// SIGNAL 1
void MagicSearchModel::searchResultsReceived(const std::list<std::shared_ptr<linphone::SearchResult>> & _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 1, nullptr, _t1);
}
QT_WARNING_POP
