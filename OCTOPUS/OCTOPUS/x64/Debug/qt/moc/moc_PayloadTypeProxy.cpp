/****************************************************************************
** Meta object code from reading C++ file 'PayloadTypeProxy.hpp'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.10.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../../../../Linphone/core/payload-type/PayloadTypeProxy.hpp"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>


#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'PayloadTypeProxy.hpp' doesn't include <QObject>."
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
struct qt_meta_tag_ZN16PayloadTypeProxyE_t {};
} // unnamed namespace

template <> constexpr inline auto PayloadTypeProxy::qt_create_metaobjectdata<qt_meta_tag_ZN16PayloadTypeProxyE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "PayloadTypeProxy",
        "reload",
        "",
        "PayloadTypeProxyFiltering",
        "All",
        "Audio",
        "Video",
        "Text",
        "Downloadable",
        "NotDownloadable"
    };

    QtMocHelpers::UintData qt_methods {
        // Method 'reload'
        QtMocHelpers::MethodData<void()>(1, 2, QMC::AccessPublic, QMetaType::Void),
    };
    QtMocHelpers::UintData qt_properties {
    };
    QtMocHelpers::UintData qt_enums {
        // enum 'PayloadTypeProxyFiltering'
        QtMocHelpers::EnumData<enum PayloadTypeProxyFiltering>(3, 3, QMC::EnumFlags{}).add({
            {    4, PayloadTypeProxyFiltering::All },
            {    5, PayloadTypeProxyFiltering::Audio },
            {    6, PayloadTypeProxyFiltering::Video },
            {    7, PayloadTypeProxyFiltering::Text },
            {    8, PayloadTypeProxyFiltering::Downloadable },
            {    9, PayloadTypeProxyFiltering::NotDownloadable },
        }),
    };
    return QtMocHelpers::metaObjectData<PayloadTypeProxy, qt_meta_tag_ZN16PayloadTypeProxyE_t>(QMC::MetaObjectFlag{}, qt_stringData,
            qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT const QMetaObject PayloadTypeProxy::staticMetaObject = { {
    QMetaObject::SuperData::link<LimitProxy::staticMetaObject>(),
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN16PayloadTypeProxyE_t>.stringdata,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN16PayloadTypeProxyE_t>.data,
    qt_static_metacall,
    nullptr,
    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN16PayloadTypeProxyE_t>.metaTypes,
    nullptr
} };

void PayloadTypeProxy::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<PayloadTypeProxy *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: _t->reload(); break;
        default: ;
        }
    }
    (void)_a;
}

const QMetaObject *PayloadTypeProxy::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *PayloadTypeProxy::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN16PayloadTypeProxyE_t>.strings))
        return static_cast<void*>(this);
    if (!strcmp(_clname, "AbstractObject"))
        return static_cast< AbstractObject*>(this);
    return LimitProxy::qt_metacast(_clname);
}

int PayloadTypeProxy::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = LimitProxy::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 1)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 1;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 1)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 1;
    }
    return _id;
}
QT_WARNING_POP
