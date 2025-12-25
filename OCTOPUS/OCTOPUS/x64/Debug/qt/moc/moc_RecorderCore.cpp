/****************************************************************************
** Meta object code from reading C++ file 'RecorderCore.hpp'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.10.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../../../../Linphone/core/recorder/RecorderCore.hpp"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>


#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'RecorderCore.hpp' doesn't include <QObject>."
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
struct qt_meta_tag_ZN12RecorderCoreE_t {};
} // unnamed namespace

template <> constexpr inline auto RecorderCore::qt_create_metaobjectdata<qt_meta_tag_ZN12RecorderCoreE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "RecorderCore",
        "lStart",
        "",
        "lPause",
        "lStop",
        "lRefresh",
        "stateChanged",
        "LinphoneEnums::RecorderState",
        "state",
        "fileChanged",
        "durationChanged",
        "captureVolumeChanged",
        "errorChanged",
        "error",
        "ready",
        "file",
        "duration",
        "captureVolume"
    };

    QtMocHelpers::UintData qt_methods {
        // Signal 'lStart'
        QtMocHelpers::SignalData<void()>(1, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'lPause'
        QtMocHelpers::SignalData<void()>(3, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'lStop'
        QtMocHelpers::SignalData<void()>(4, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'lRefresh'
        QtMocHelpers::SignalData<void()>(5, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'stateChanged'
        QtMocHelpers::SignalData<void(LinphoneEnums::RecorderState)>(6, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 7, 8 },
        }}),
        // Signal 'fileChanged'
        QtMocHelpers::SignalData<void()>(9, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'durationChanged'
        QtMocHelpers::SignalData<void()>(10, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'captureVolumeChanged'
        QtMocHelpers::SignalData<void()>(11, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'errorChanged'
        QtMocHelpers::SignalData<void(QString)>(12, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 13 },
        }}),
        // Signal 'ready'
        QtMocHelpers::SignalData<void()>(14, 2, QMC::AccessPublic, QMetaType::Void),
    };
    QtMocHelpers::UintData qt_properties {
        // property 'state'
        QtMocHelpers::PropertyData<LinphoneEnums::RecorderState>(8, 0x80000000 | 7, QMC::DefaultPropertyFlags | QMC::EnumOrFlag, 4),
        // property 'file'
        QtMocHelpers::PropertyData<QString>(15, QMetaType::QString, QMC::DefaultPropertyFlags, 5),
        // property 'duration'
        QtMocHelpers::PropertyData<int>(16, QMetaType::Int, QMC::DefaultPropertyFlags, 6),
        // property 'captureVolume'
        QtMocHelpers::PropertyData<int>(17, QMetaType::Int, QMC::DefaultPropertyFlags, 7),
    };
    QtMocHelpers::UintData qt_enums {
    };
    return QtMocHelpers::metaObjectData<RecorderCore, qt_meta_tag_ZN12RecorderCoreE_t>(QMC::MetaObjectFlag{}, qt_stringData,
            qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT const QMetaObject RecorderCore::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN12RecorderCoreE_t>.stringdata,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN12RecorderCoreE_t>.data,
    qt_static_metacall,
    nullptr,
    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN12RecorderCoreE_t>.metaTypes,
    nullptr
} };

void RecorderCore::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<RecorderCore *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: _t->lStart(); break;
        case 1: _t->lPause(); break;
        case 2: _t->lStop(); break;
        case 3: _t->lRefresh(); break;
        case 4: _t->stateChanged((*reinterpret_cast<std::add_pointer_t<LinphoneEnums::RecorderState>>(_a[1]))); break;
        case 5: _t->fileChanged(); break;
        case 6: _t->durationChanged(); break;
        case 7: _t->captureVolumeChanged(); break;
        case 8: _t->errorChanged((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 9: _t->ready(); break;
        default: ;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (RecorderCore::*)()>(_a, &RecorderCore::lStart, 0))
            return;
        if (QtMocHelpers::indexOfMethod<void (RecorderCore::*)()>(_a, &RecorderCore::lPause, 1))
            return;
        if (QtMocHelpers::indexOfMethod<void (RecorderCore::*)()>(_a, &RecorderCore::lStop, 2))
            return;
        if (QtMocHelpers::indexOfMethod<void (RecorderCore::*)()>(_a, &RecorderCore::lRefresh, 3))
            return;
        if (QtMocHelpers::indexOfMethod<void (RecorderCore::*)(LinphoneEnums::RecorderState )>(_a, &RecorderCore::stateChanged, 4))
            return;
        if (QtMocHelpers::indexOfMethod<void (RecorderCore::*)()>(_a, &RecorderCore::fileChanged, 5))
            return;
        if (QtMocHelpers::indexOfMethod<void (RecorderCore::*)()>(_a, &RecorderCore::durationChanged, 6))
            return;
        if (QtMocHelpers::indexOfMethod<void (RecorderCore::*)()>(_a, &RecorderCore::captureVolumeChanged, 7))
            return;
        if (QtMocHelpers::indexOfMethod<void (RecorderCore::*)(QString )>(_a, &RecorderCore::errorChanged, 8))
            return;
        if (QtMocHelpers::indexOfMethod<void (RecorderCore::*)()>(_a, &RecorderCore::ready, 9))
            return;
    }
    if (_c == QMetaObject::ReadProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast<LinphoneEnums::RecorderState*>(_v) = _t->getState(); break;
        case 1: *reinterpret_cast<QString*>(_v) = _t->getFile(); break;
        case 2: *reinterpret_cast<int*>(_v) = _t->getDuration(); break;
        case 3: *reinterpret_cast<int*>(_v) = _t->getCaptureVolume(); break;
        default: break;
        }
    }
}

const QMetaObject *RecorderCore::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *RecorderCore::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN12RecorderCoreE_t>.strings))
        return static_cast<void*>(this);
    if (!strcmp(_clname, "AbstractObject"))
        return static_cast< AbstractObject*>(this);
    return QObject::qt_metacast(_clname);
}

int RecorderCore::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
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
        _id -= 4;
    }
    return _id;
}

// SIGNAL 0
void RecorderCore::lStart()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void RecorderCore::lPause()
{
    QMetaObject::activate(this, &staticMetaObject, 1, nullptr);
}

// SIGNAL 2
void RecorderCore::lStop()
{
    QMetaObject::activate(this, &staticMetaObject, 2, nullptr);
}

// SIGNAL 3
void RecorderCore::lRefresh()
{
    QMetaObject::activate(this, &staticMetaObject, 3, nullptr);
}

// SIGNAL 4
void RecorderCore::stateChanged(LinphoneEnums::RecorderState _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 4, nullptr, _t1);
}

// SIGNAL 5
void RecorderCore::fileChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 5, nullptr);
}

// SIGNAL 6
void RecorderCore::durationChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 6, nullptr);
}

// SIGNAL 7
void RecorderCore::captureVolumeChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 7, nullptr);
}

// SIGNAL 8
void RecorderCore::errorChanged(QString _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 8, nullptr, _t1);
}

// SIGNAL 9
void RecorderCore::ready()
{
    QMetaObject::activate(this, &staticMetaObject, 9, nullptr);
}
QT_WARNING_POP
