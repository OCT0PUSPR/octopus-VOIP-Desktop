/****************************************************************************
** Meta object code from reading C++ file 'App.hpp'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.10.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../../../../Linphone/core/App.hpp"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>


#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'App.hpp' doesn't include <QObject>."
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
struct qt_meta_tag_ZN3AppE_t {};
} // unnamed namespace

template <> constexpr inline auto App::qt_create_metaobjectdata<qt_meta_tag_ZN3AppE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "App",
        "mainWindowChanged",
        "",
        "coreStartedChanged",
        "coreStarted",
        "accountsChanged",
        "defaultAccountChanged",
        "callsChanged",
        "currentDateChanged",
        "currentChatChanged",
        "handleAppActivity",
        "getAccounts",
        "AccountList*",
        "getCalls",
        "CallList*",
        "checkForUpdate",
        "requestedByUser",
        "setScreenRatio",
        "ratio",
        "accounts",
        "calls",
        "shortApplicationVersion",
        "qtVersion",
        "gitBranchName",
        "sdkVersion",
        "currentChat",
        "ChatGui*"
    };

    QtMocHelpers::UintData qt_methods {
        // Signal 'mainWindowChanged'
        QtMocHelpers::SignalData<void()>(1, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'coreStartedChanged'
        QtMocHelpers::SignalData<void(bool)>(3, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 4 },
        }}),
        // Signal 'accountsChanged'
        QtMocHelpers::SignalData<void()>(5, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'defaultAccountChanged'
        QtMocHelpers::SignalData<void()>(6, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'callsChanged'
        QtMocHelpers::SignalData<void()>(7, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'currentDateChanged'
        QtMocHelpers::SignalData<void()>(8, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'currentChatChanged'
        QtMocHelpers::SignalData<void()>(9, 2, QMC::AccessPublic, QMetaType::Void),
        // Method 'handleAppActivity'
        QtMocHelpers::MethodData<void()>(10, 2, QMC::AccessPublic, QMetaType::Void),
        // Method 'getAccounts'
        QtMocHelpers::MethodData<AccountList *() const>(11, 2, QMC::AccessPublic, 0x80000000 | 12),
        // Method 'getCalls'
        QtMocHelpers::MethodData<CallList *() const>(13, 2, QMC::AccessPublic, 0x80000000 | 14),
        // Method 'checkForUpdate'
        QtMocHelpers::MethodData<void(bool)>(15, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 16 },
        }}),
        // Method 'checkForUpdate'
        QtMocHelpers::MethodData<void()>(15, 2, QMC::AccessPublic | QMC::MethodCloned, QMetaType::Void),
        // Method 'setScreenRatio'
        QtMocHelpers::MethodData<void(float)>(17, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Float, 18 },
        }}),
    };
    QtMocHelpers::UintData qt_properties {
        // property 'coreStarted'
        QtMocHelpers::PropertyData<bool>(4, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 1),
        // property 'accounts'
        QtMocHelpers::PropertyData<AccountList*>(19, 0x80000000 | 12, QMC::DefaultPropertyFlags | QMC::EnumOrFlag, 2),
        // property 'calls'
        QtMocHelpers::PropertyData<CallList*>(20, 0x80000000 | 14, QMC::DefaultPropertyFlags | QMC::EnumOrFlag, 4),
        // property 'shortApplicationVersion'
        QtMocHelpers::PropertyData<QString>(21, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Constant),
        // property 'qtVersion'
        QtMocHelpers::PropertyData<QString>(22, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Constant),
        // property 'gitBranchName'
        QtMocHelpers::PropertyData<QString>(23, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Constant),
        // property 'sdkVersion'
        QtMocHelpers::PropertyData<QString>(24, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Constant),
        // property 'currentChat'
        QtMocHelpers::PropertyData<ChatGui*>(25, 0x80000000 | 26, QMC::DefaultPropertyFlags | QMC::Writable | QMC::EnumOrFlag | QMC::StdCppSet, 6),
    };
    QtMocHelpers::UintData qt_enums {
    };
    return QtMocHelpers::metaObjectData<App, qt_meta_tag_ZN3AppE_t>(QMC::MetaObjectFlag{}, qt_stringData,
            qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT const QMetaObject App::staticMetaObject = { {
    QMetaObject::SuperData::link<SingleApplication::staticMetaObject>(),
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN3AppE_t>.stringdata,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN3AppE_t>.data,
    qt_static_metacall,
    nullptr,
    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN3AppE_t>.metaTypes,
    nullptr
} };

void App::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<App *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: _t->mainWindowChanged(); break;
        case 1: _t->coreStartedChanged((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 2: _t->accountsChanged(); break;
        case 3: _t->defaultAccountChanged(); break;
        case 4: _t->callsChanged(); break;
        case 5: _t->currentDateChanged(); break;
        case 6: _t->currentChatChanged(); break;
        case 7: _t->handleAppActivity(); break;
        case 8: { AccountList* _r = _t->getAccounts();
            if (_a[0]) *reinterpret_cast<AccountList**>(_a[0]) = std::move(_r); }  break;
        case 9: { CallList* _r = _t->getCalls();
            if (_a[0]) *reinterpret_cast<CallList**>(_a[0]) = std::move(_r); }  break;
        case 10: _t->checkForUpdate((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 11: _t->checkForUpdate(); break;
        case 12: _t->setScreenRatio((*reinterpret_cast<std::add_pointer_t<float>>(_a[1]))); break;
        default: ;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (App::*)()>(_a, &App::mainWindowChanged, 0))
            return;
        if (QtMocHelpers::indexOfMethod<void (App::*)(bool )>(_a, &App::coreStartedChanged, 1))
            return;
        if (QtMocHelpers::indexOfMethod<void (App::*)()>(_a, &App::accountsChanged, 2))
            return;
        if (QtMocHelpers::indexOfMethod<void (App::*)()>(_a, &App::defaultAccountChanged, 3))
            return;
        if (QtMocHelpers::indexOfMethod<void (App::*)()>(_a, &App::callsChanged, 4))
            return;
        if (QtMocHelpers::indexOfMethod<void (App::*)()>(_a, &App::currentDateChanged, 5))
            return;
        if (QtMocHelpers::indexOfMethod<void (App::*)()>(_a, &App::currentChatChanged, 6))
            return;
    }
    if (_c == QMetaObject::ReadProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast<bool*>(_v) = _t->getCoreStarted(); break;
        case 1: *reinterpret_cast<AccountList**>(_v) = _t->getAccounts(); break;
        case 2: *reinterpret_cast<CallList**>(_v) = _t->getCalls(); break;
        case 3: *reinterpret_cast<QString*>(_v) = _t->getShortApplicationVersion(); break;
        case 4: *reinterpret_cast<QString*>(_v) = _t->getQtVersion(); break;
        case 5: *reinterpret_cast<QString*>(_v) = _t->getGitBranchName(); break;
        case 6: *reinterpret_cast<QString*>(_v) = _t->getSdkVersion(); break;
        case 7: *reinterpret_cast<ChatGui**>(_v) = _t->getCurrentChat(); break;
        default: break;
        }
    }
    if (_c == QMetaObject::WriteProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0: _t->setCoreStarted(*reinterpret_cast<bool*>(_v)); break;
        case 7: _t->setCurrentChat(*reinterpret_cast<ChatGui**>(_v)); break;
        default: break;
        }
    }
}

const QMetaObject *App::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *App::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN3AppE_t>.strings))
        return static_cast<void*>(this);
    if (!strcmp(_clname, "AbstractObject"))
        return static_cast< AbstractObject*>(this);
    return SingleApplication::qt_metacast(_clname);
}

int App::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = SingleApplication::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 13)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 13;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 13)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 13;
    }
    if (_c == QMetaObject::ReadProperty || _c == QMetaObject::WriteProperty
            || _c == QMetaObject::ResetProperty || _c == QMetaObject::BindableProperty
            || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
        _id -= 8;
    }
    return _id;
}

// SIGNAL 0
void App::mainWindowChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void App::coreStartedChanged(bool _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 1, nullptr, _t1);
}

// SIGNAL 2
void App::accountsChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 2, nullptr);
}

// SIGNAL 3
void App::defaultAccountChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 3, nullptr);
}

// SIGNAL 4
void App::callsChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 4, nullptr);
}

// SIGNAL 5
void App::currentDateChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 5, nullptr);
}

// SIGNAL 6
void App::currentChatChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 6, nullptr);
}
QT_WARNING_POP
