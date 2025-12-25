/****************************************************************************
** Meta object code from reading C++ file 'ChatMessageContentProxy.hpp'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.10.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../../../../Linphone/core/chat/message/content/ChatMessageContentProxy.hpp"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>


#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'ChatMessageContentProxy.hpp' doesn't include <QObject>."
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
struct qt_meta_tag_ZN23ChatMessageContentProxyE_t {};
} // unnamed namespace

template <> constexpr inline auto ChatMessageContentProxy::qt_create_metaobjectdata<qt_meta_tag_ZN23ChatMessageContentProxyE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "ChatMessageContentProxy",
        "chatChanged",
        "",
        "getChatMessageContentAtIndex",
        "ChatMessageContentGui*",
        "i",
        "addFiles",
        "paths",
        "removeContent",
        "contentGui",
        "clear",
        "chatMessageGui",
        "ChatMessageGui*",
        "FilterContentType",
        "Unknown",
        "File",
        "Text",
        "Voice",
        "Conference",
        "All"
    };

    QtMocHelpers::UintData qt_methods {
        // Signal 'chatChanged'
        QtMocHelpers::SignalData<void()>(1, 2, QMC::AccessPublic, QMetaType::Void),
        // Method 'getChatMessageContentAtIndex'
        QtMocHelpers::MethodData<ChatMessageContentGui *(int)>(3, 2, QMC::AccessPublic, 0x80000000 | 4, {{
            { QMetaType::Int, 5 },
        }}),
        // Method 'addFiles'
        QtMocHelpers::MethodData<void(const QStringList &)>(6, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QStringList, 7 },
        }}),
        // Method 'removeContent'
        QtMocHelpers::MethodData<void(ChatMessageContentGui *)>(8, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 4, 9 },
        }}),
        // Method 'clear'
        QtMocHelpers::MethodData<void()>(10, 2, QMC::AccessPublic, QMetaType::Void),
    };
    QtMocHelpers::UintData qt_properties {
        // property 'chatMessageGui'
        QtMocHelpers::PropertyData<ChatMessageGui*>(11, 0x80000000 | 12, QMC::DefaultPropertyFlags | QMC::Writable | QMC::EnumOrFlag | QMC::StdCppSet, 0),
    };
    QtMocHelpers::UintData qt_enums {
        // enum 'FilterContentType'
        QtMocHelpers::EnumData<enum FilterContentType>(13, 13, QMC::EnumIsScoped).add({
            {   14, FilterContentType::Unknown },
            {   15, FilterContentType::File },
            {   16, FilterContentType::Text },
            {   17, FilterContentType::Voice },
            {   18, FilterContentType::Conference },
            {   19, FilterContentType::All },
        }),
    };
    return QtMocHelpers::metaObjectData<ChatMessageContentProxy, qt_meta_tag_ZN23ChatMessageContentProxyE_t>(QMC::MetaObjectFlag{}, qt_stringData,
            qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT const QMetaObject ChatMessageContentProxy::staticMetaObject = { {
    QMetaObject::SuperData::link<LimitProxy::staticMetaObject>(),
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN23ChatMessageContentProxyE_t>.stringdata,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN23ChatMessageContentProxyE_t>.data,
    qt_static_metacall,
    nullptr,
    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN23ChatMessageContentProxyE_t>.metaTypes,
    nullptr
} };

void ChatMessageContentProxy::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<ChatMessageContentProxy *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: _t->chatChanged(); break;
        case 1: { ChatMessageContentGui* _r = _t->getChatMessageContentAtIndex((*reinterpret_cast<std::add_pointer_t<int>>(_a[1])));
            if (_a[0]) *reinterpret_cast<ChatMessageContentGui**>(_a[0]) = std::move(_r); }  break;
        case 2: _t->addFiles((*reinterpret_cast<std::add_pointer_t<QStringList>>(_a[1]))); break;
        case 3: _t->removeContent((*reinterpret_cast<std::add_pointer_t<ChatMessageContentGui*>>(_a[1]))); break;
        case 4: _t->clear(); break;
        default: ;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (ChatMessageContentProxy::*)()>(_a, &ChatMessageContentProxy::chatChanged, 0))
            return;
    }
    if (_c == QMetaObject::ReadProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast<ChatMessageGui**>(_v) = _t->getChatMessageGui(); break;
        default: break;
        }
    }
    if (_c == QMetaObject::WriteProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0: _t->setChatMessageGui(*reinterpret_cast<ChatMessageGui**>(_v)); break;
        default: break;
        }
    }
}

const QMetaObject *ChatMessageContentProxy::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *ChatMessageContentProxy::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN23ChatMessageContentProxyE_t>.strings))
        return static_cast<void*>(this);
    if (!strcmp(_clname, "AbstractObject"))
        return static_cast< AbstractObject*>(this);
    return LimitProxy::qt_metacast(_clname);
}

int ChatMessageContentProxy::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = LimitProxy::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 5)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 5;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 5)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 5;
    }
    if (_c == QMetaObject::ReadProperty || _c == QMetaObject::WriteProperty
            || _c == QMetaObject::ResetProperty || _c == QMetaObject::BindableProperty
            || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
        _id -= 1;
    }
    return _id;
}

// SIGNAL 0
void ChatMessageContentProxy::chatChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}
QT_WARNING_POP
