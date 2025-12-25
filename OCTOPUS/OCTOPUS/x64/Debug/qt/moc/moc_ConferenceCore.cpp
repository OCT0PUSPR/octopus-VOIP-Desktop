/****************************************************************************
** Meta object code from reading C++ file 'ConferenceCore.hpp'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.10.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../../../../Linphone/core/conference/ConferenceCore.hpp"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>


#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'ConferenceCore.hpp' doesn't include <QObject>."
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
struct qt_meta_tag_ZN14ConferenceCoreE_t {};
} // unnamed namespace

template <> constexpr inline auto ConferenceCore::qt_create_metaobjectdata<qt_meta_tag_ZN14ConferenceCoreE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "ConferenceCore",
        "isReadyChanged",
        "",
        "isLocalScreenSharingChanged",
        "isScreenSharingEnabledChanged",
        "participantDeviceCountChanged",
        "activeSpeakerDeviceChanged",
        "subjectChanged",
        "isRecordingChanged",
        "conferenceUriChanged",
        "lToggleScreenSharing",
        "getElapsedSeconds",
        "startDate",
        "isChatEnabled",
        "isReady",
        "isRecording",
        "subject",
        "uri",
        "isLocalScreenSharing",
        "isScreenSharingEnabled",
        "participantDeviceCount",
        "activeSpeakerDevice",
        "ParticipantDeviceGui*",
        "me",
        "ParticipantGui*"
    };

    QtMocHelpers::UintData qt_methods {
        // Signal 'isReadyChanged'
        QtMocHelpers::SignalData<void()>(1, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'isLocalScreenSharingChanged'
        QtMocHelpers::SignalData<void()>(3, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'isScreenSharingEnabledChanged'
        QtMocHelpers::SignalData<void()>(4, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'participantDeviceCountChanged'
        QtMocHelpers::SignalData<void()>(5, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'activeSpeakerDeviceChanged'
        QtMocHelpers::SignalData<void()>(6, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'subjectChanged'
        QtMocHelpers::SignalData<void()>(7, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'isRecordingChanged'
        QtMocHelpers::SignalData<void()>(8, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'conferenceUriChanged'
        QtMocHelpers::SignalData<void()>(9, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'lToggleScreenSharing'
        QtMocHelpers::SignalData<void()>(10, 2, QMC::AccessPublic, QMetaType::Void),
        // Method 'getElapsedSeconds'
        QtMocHelpers::MethodData<qint64() const>(11, 2, QMC::AccessPublic, QMetaType::LongLong),
    };
    QtMocHelpers::UintData qt_properties {
        // property 'startDate'
        QtMocHelpers::PropertyData<QDateTime>(12, QMetaType::QDateTime, QMC::DefaultPropertyFlags | QMC::Constant),
        // property 'isChatEnabled'
        QtMocHelpers::PropertyData<bool>(13, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Constant),
        // property 'isReady'
        QtMocHelpers::PropertyData<bool>(14, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 0),
        // property 'isRecording'
        QtMocHelpers::PropertyData<bool>(15, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Writable, 6),
        // property 'subject'
        QtMocHelpers::PropertyData<QString>(16, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 5),
        // property 'uri'
        QtMocHelpers::PropertyData<QString>(17, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Writable, 7),
        // property 'isLocalScreenSharing'
        QtMocHelpers::PropertyData<bool>(18, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 1),
        // property 'isScreenSharingEnabled'
        QtMocHelpers::PropertyData<bool>(19, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 2),
        // property 'participantDeviceCount'
        QtMocHelpers::PropertyData<int>(20, QMetaType::Int, QMC::DefaultPropertyFlags, 3),
        // property 'activeSpeakerDevice'
        QtMocHelpers::PropertyData<ParticipantDeviceGui*>(21, 0x80000000 | 22, QMC::DefaultPropertyFlags | QMC::EnumOrFlag, 4),
        // property 'me'
        QtMocHelpers::PropertyData<ParticipantGui*>(23, 0x80000000 | 24, QMC::DefaultPropertyFlags | QMC::EnumOrFlag),
    };
    QtMocHelpers::UintData qt_enums {
    };
    return QtMocHelpers::metaObjectData<ConferenceCore, qt_meta_tag_ZN14ConferenceCoreE_t>(QMC::MetaObjectFlag{}, qt_stringData,
            qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT const QMetaObject ConferenceCore::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN14ConferenceCoreE_t>.stringdata,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN14ConferenceCoreE_t>.data,
    qt_static_metacall,
    nullptr,
    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN14ConferenceCoreE_t>.metaTypes,
    nullptr
} };

void ConferenceCore::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<ConferenceCore *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: _t->isReadyChanged(); break;
        case 1: _t->isLocalScreenSharingChanged(); break;
        case 2: _t->isScreenSharingEnabledChanged(); break;
        case 3: _t->participantDeviceCountChanged(); break;
        case 4: _t->activeSpeakerDeviceChanged(); break;
        case 5: _t->subjectChanged(); break;
        case 6: _t->isRecordingChanged(); break;
        case 7: _t->conferenceUriChanged(); break;
        case 8: _t->lToggleScreenSharing(); break;
        case 9: { qint64 _r = _t->getElapsedSeconds();
            if (_a[0]) *reinterpret_cast<qint64*>(_a[0]) = std::move(_r); }  break;
        default: ;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (ConferenceCore::*)()>(_a, &ConferenceCore::isReadyChanged, 0))
            return;
        if (QtMocHelpers::indexOfMethod<void (ConferenceCore::*)()>(_a, &ConferenceCore::isLocalScreenSharingChanged, 1))
            return;
        if (QtMocHelpers::indexOfMethod<void (ConferenceCore::*)()>(_a, &ConferenceCore::isScreenSharingEnabledChanged, 2))
            return;
        if (QtMocHelpers::indexOfMethod<void (ConferenceCore::*)()>(_a, &ConferenceCore::participantDeviceCountChanged, 3))
            return;
        if (QtMocHelpers::indexOfMethod<void (ConferenceCore::*)()>(_a, &ConferenceCore::activeSpeakerDeviceChanged, 4))
            return;
        if (QtMocHelpers::indexOfMethod<void (ConferenceCore::*)()>(_a, &ConferenceCore::subjectChanged, 5))
            return;
        if (QtMocHelpers::indexOfMethod<void (ConferenceCore::*)()>(_a, &ConferenceCore::isRecordingChanged, 6))
            return;
        if (QtMocHelpers::indexOfMethod<void (ConferenceCore::*)()>(_a, &ConferenceCore::conferenceUriChanged, 7))
            return;
        if (QtMocHelpers::indexOfMethod<void (ConferenceCore::*)()>(_a, &ConferenceCore::lToggleScreenSharing, 8))
            return;
    }
    if (_c == QMetaObject::ReadProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast<QDateTime*>(_v) = _t->getStartDate(); break;
        case 1: *reinterpret_cast<bool*>(_v) = _t->isChatEnabled(); break;
        case 2: *reinterpret_cast<bool*>(_v) = _t->mIsReady; break;
        case 3: *reinterpret_cast<bool*>(_v) = _t->isRecording(); break;
        case 4: *reinterpret_cast<QString*>(_v) = _t->getSubject(); break;
        case 5: *reinterpret_cast<QString*>(_v) = _t->mConfUri; break;
        case 6: *reinterpret_cast<bool*>(_v) = _t->mIsLocalScreenSharing; break;
        case 7: *reinterpret_cast<bool*>(_v) = _t->mIsScreenSharingEnabled; break;
        case 8: *reinterpret_cast<int*>(_v) = _t->getParticipantDeviceCount(); break;
        case 9: *reinterpret_cast<ParticipantDeviceGui**>(_v) = _t->getActiveSpeakerDeviceGui(); break;
        case 10: *reinterpret_cast<ParticipantGui**>(_v) = _t->getMeGui(); break;
        default: break;
        }
    }
    if (_c == QMetaObject::WriteProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 2: _t->setIsReady(*reinterpret_cast<bool*>(_v)); break;
        case 3: _t->setRecording(*reinterpret_cast<bool*>(_v)); break;
        case 4: _t->setSubject(*reinterpret_cast<QString*>(_v)); break;
        case 5:
            if (QtMocHelpers::setProperty(_t->mConfUri, *reinterpret_cast<QString*>(_v)))
                Q_EMIT _t->conferenceUriChanged();
            break;
        case 6: _t->setIsLocalScreenSharing(*reinterpret_cast<bool*>(_v)); break;
        case 7: _t->setIsScreenSharingEnabled(*reinterpret_cast<bool*>(_v)); break;
        default: break;
        }
    }
}

const QMetaObject *ConferenceCore::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *ConferenceCore::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN14ConferenceCoreE_t>.strings))
        return static_cast<void*>(this);
    if (!strcmp(_clname, "AbstractObject"))
        return static_cast< AbstractObject*>(this);
    return QObject::qt_metacast(_clname);
}

int ConferenceCore::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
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
        _id -= 11;
    }
    return _id;
}

// SIGNAL 0
void ConferenceCore::isReadyChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void ConferenceCore::isLocalScreenSharingChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 1, nullptr);
}

// SIGNAL 2
void ConferenceCore::isScreenSharingEnabledChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 2, nullptr);
}

// SIGNAL 3
void ConferenceCore::participantDeviceCountChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 3, nullptr);
}

// SIGNAL 4
void ConferenceCore::activeSpeakerDeviceChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 4, nullptr);
}

// SIGNAL 5
void ConferenceCore::subjectChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 5, nullptr);
}

// SIGNAL 6
void ConferenceCore::isRecordingChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 6, nullptr);
}

// SIGNAL 7
void ConferenceCore::conferenceUriChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 7, nullptr);
}

// SIGNAL 8
void ConferenceCore::lToggleScreenSharing()
{
    QMetaObject::activate(this, &staticMetaObject, 8, nullptr);
}
QT_WARNING_POP
