/****************************************************************************
** Meta object code from reading C++ file 'SettingsModel.hpp'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.10.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../../../../Linphone/model/setting/SettingsModel.hpp"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>


#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'SettingsModel.hpp' doesn't include <QObject>."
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
struct qt_meta_tag_ZN13SettingsModelE_t {};
} // unnamed namespace

template <> constexpr inline auto SettingsModel::qt_create_metaobjectdata<qt_meta_tag_ZN13SettingsModelE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "SettingsModel",
        "logsUploadUrlChanged",
        "",
        "vfsEnabledChanged",
        "enabled",
        "videoEnabledChanged",
        "captureGraphRunningChanged",
        "running",
        "playbackGainChanged",
        "gain",
        "captureGainChanged",
        "captureDevicesChanged",
        "QVariantList",
        "devices",
        "playbackDevicesChanged",
        "ringerDevicesChanged",
        "videoDevicesChanged",
        "captureDeviceChanged",
        "QVariantMap",
        "device",
        "playbackDeviceChanged",
        "ringerDeviceChanged",
        "videoDeviceChanged",
        "ringtoneChanged",
        "ringtonePath",
        "conferenceLayoutChanged",
        "mediaEncryptionChanged",
        "mediaEncryptionMandatoryChanged",
        "createEndToEndEncryptedMeetingsAndGroupCallsChanged",
        "endtoend",
        "cardDAVMinCharResearchChanged",
        "min",
        "echoCancellationEnabledChanged",
        "automaticallyRecordCallsEnabledChanged",
        "callToneIndicationsEnabledChanged",
        "showAudioCodecsChanged",
        "status",
        "micVolumeChanged",
        "volume",
        "logsEnabledChanged",
        "fullLogsEnabledChanged",
        "dndChanged",
        "value",
        "disableMeetingsFeatureChanged",
        "checkForUpdateEnabledChanged",
        "versionCheckUrlChanged",
        "autoDownloadReceivedFilesChanged"
    };

    QtMocHelpers::UintData qt_methods {
        // Signal 'logsUploadUrlChanged'
        QtMocHelpers::SignalData<void()>(1, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'vfsEnabledChanged'
        QtMocHelpers::SignalData<void(bool)>(3, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 4 },
        }}),
        // Signal 'videoEnabledChanged'
        QtMocHelpers::SignalData<void(bool)>(5, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 4 },
        }}),
        // Signal 'captureGraphRunningChanged'
        QtMocHelpers::SignalData<void(bool)>(6, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 7 },
        }}),
        // Signal 'playbackGainChanged'
        QtMocHelpers::SignalData<void(float)>(8, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Float, 9 },
        }}),
        // Signal 'captureGainChanged'
        QtMocHelpers::SignalData<void(float)>(10, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Float, 9 },
        }}),
        // Signal 'captureDevicesChanged'
        QtMocHelpers::SignalData<void(QVariantList)>(11, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 12, 13 },
        }}),
        // Signal 'playbackDevicesChanged'
        QtMocHelpers::SignalData<void(QVariantList)>(14, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 12, 13 },
        }}),
        // Signal 'ringerDevicesChanged'
        QtMocHelpers::SignalData<void(QVariantList)>(15, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 12, 13 },
        }}),
        // Signal 'videoDevicesChanged'
        QtMocHelpers::SignalData<void(QStringList)>(16, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QStringList, 13 },
        }}),
        // Signal 'captureDeviceChanged'
        QtMocHelpers::SignalData<void(QVariantMap)>(17, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 18, 19 },
        }}),
        // Signal 'playbackDeviceChanged'
        QtMocHelpers::SignalData<void(QVariantMap)>(20, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 18, 19 },
        }}),
        // Signal 'ringerDeviceChanged'
        QtMocHelpers::SignalData<void(QVariantMap)>(21, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 18, 19 },
        }}),
        // Signal 'videoDeviceChanged'
        QtMocHelpers::SignalData<void(QString)>(22, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 19 },
        }}),
        // Signal 'ringtoneChanged'
        QtMocHelpers::SignalData<void(QString)>(23, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 24 },
        }}),
        // Signal 'conferenceLayoutChanged'
        QtMocHelpers::SignalData<void()>(25, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'mediaEncryptionChanged'
        QtMocHelpers::SignalData<void()>(26, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'mediaEncryptionMandatoryChanged'
        QtMocHelpers::SignalData<void()>(27, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'createEndToEndEncryptedMeetingsAndGroupCallsChanged'
        QtMocHelpers::SignalData<void(bool)>(28, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 29 },
        }}),
        // Signal 'cardDAVMinCharResearchChanged'
        QtMocHelpers::SignalData<void(int)>(30, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Int, 31 },
        }}),
        // Signal 'echoCancellationEnabledChanged'
        QtMocHelpers::SignalData<void(bool)>(32, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 4 },
        }}),
        // Signal 'automaticallyRecordCallsEnabledChanged'
        QtMocHelpers::SignalData<void(bool)>(33, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 4 },
        }}),
        // Signal 'callToneIndicationsEnabledChanged'
        QtMocHelpers::SignalData<void(bool)>(34, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 4 },
        }}),
        // Signal 'showAudioCodecsChanged'
        QtMocHelpers::SignalData<void(bool)>(35, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 36 },
        }}),
        // Signal 'micVolumeChanged'
        QtMocHelpers::SignalData<void(float)>(37, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Float, 38 },
        }}),
        // Signal 'logsEnabledChanged'
        QtMocHelpers::SignalData<void(bool)>(39, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 36 },
        }}),
        // Signal 'fullLogsEnabledChanged'
        QtMocHelpers::SignalData<void(bool)>(40, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 36 },
        }}),
        // Signal 'dndChanged'
        QtMocHelpers::SignalData<void(bool)>(41, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 42 },
        }}),
        // Signal 'disableMeetingsFeatureChanged'
        QtMocHelpers::SignalData<void(bool)>(43, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 42 },
        }}),
        // Signal 'checkForUpdateEnabledChanged'
        QtMocHelpers::SignalData<void()>(44, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'versionCheckUrlChanged'
        QtMocHelpers::SignalData<void()>(45, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'autoDownloadReceivedFilesChanged'
        QtMocHelpers::SignalData<void(bool)>(46, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 4 },
        }}),
    };
    QtMocHelpers::UintData qt_properties {
    };
    QtMocHelpers::UintData qt_enums {
    };
    return QtMocHelpers::metaObjectData<SettingsModel, qt_meta_tag_ZN13SettingsModelE_t>(QMC::MetaObjectFlag{}, qt_stringData,
            qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT const QMetaObject SettingsModel::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN13SettingsModelE_t>.stringdata,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN13SettingsModelE_t>.data,
    qt_static_metacall,
    nullptr,
    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN13SettingsModelE_t>.metaTypes,
    nullptr
} };

void SettingsModel::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<SettingsModel *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: _t->logsUploadUrlChanged(); break;
        case 1: _t->vfsEnabledChanged((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 2: _t->videoEnabledChanged((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 3: _t->captureGraphRunningChanged((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 4: _t->playbackGainChanged((*reinterpret_cast<std::add_pointer_t<float>>(_a[1]))); break;
        case 5: _t->captureGainChanged((*reinterpret_cast<std::add_pointer_t<float>>(_a[1]))); break;
        case 6: _t->captureDevicesChanged((*reinterpret_cast<std::add_pointer_t<QVariantList>>(_a[1]))); break;
        case 7: _t->playbackDevicesChanged((*reinterpret_cast<std::add_pointer_t<QVariantList>>(_a[1]))); break;
        case 8: _t->ringerDevicesChanged((*reinterpret_cast<std::add_pointer_t<QVariantList>>(_a[1]))); break;
        case 9: _t->videoDevicesChanged((*reinterpret_cast<std::add_pointer_t<QStringList>>(_a[1]))); break;
        case 10: _t->captureDeviceChanged((*reinterpret_cast<std::add_pointer_t<QVariantMap>>(_a[1]))); break;
        case 11: _t->playbackDeviceChanged((*reinterpret_cast<std::add_pointer_t<QVariantMap>>(_a[1]))); break;
        case 12: _t->ringerDeviceChanged((*reinterpret_cast<std::add_pointer_t<QVariantMap>>(_a[1]))); break;
        case 13: _t->videoDeviceChanged((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 14: _t->ringtoneChanged((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 15: _t->conferenceLayoutChanged(); break;
        case 16: _t->mediaEncryptionChanged(); break;
        case 17: _t->mediaEncryptionMandatoryChanged(); break;
        case 18: _t->createEndToEndEncryptedMeetingsAndGroupCallsChanged((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 19: _t->cardDAVMinCharResearchChanged((*reinterpret_cast<std::add_pointer_t<int>>(_a[1]))); break;
        case 20: _t->echoCancellationEnabledChanged((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 21: _t->automaticallyRecordCallsEnabledChanged((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 22: _t->callToneIndicationsEnabledChanged((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 23: _t->showAudioCodecsChanged((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 24: _t->micVolumeChanged((*reinterpret_cast<std::add_pointer_t<float>>(_a[1]))); break;
        case 25: _t->logsEnabledChanged((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 26: _t->fullLogsEnabledChanged((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 27: _t->dndChanged((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 28: _t->disableMeetingsFeatureChanged((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 29: _t->checkForUpdateEnabledChanged(); break;
        case 30: _t->versionCheckUrlChanged(); break;
        case 31: _t->autoDownloadReceivedFilesChanged((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        default: ;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (SettingsModel::*)()>(_a, &SettingsModel::logsUploadUrlChanged, 0))
            return;
        if (QtMocHelpers::indexOfMethod<void (SettingsModel::*)(bool )>(_a, &SettingsModel::vfsEnabledChanged, 1))
            return;
        if (QtMocHelpers::indexOfMethod<void (SettingsModel::*)(bool )>(_a, &SettingsModel::videoEnabledChanged, 2))
            return;
        if (QtMocHelpers::indexOfMethod<void (SettingsModel::*)(bool )>(_a, &SettingsModel::captureGraphRunningChanged, 3))
            return;
        if (QtMocHelpers::indexOfMethod<void (SettingsModel::*)(float )>(_a, &SettingsModel::playbackGainChanged, 4))
            return;
        if (QtMocHelpers::indexOfMethod<void (SettingsModel::*)(float )>(_a, &SettingsModel::captureGainChanged, 5))
            return;
        if (QtMocHelpers::indexOfMethod<void (SettingsModel::*)(QVariantList )>(_a, &SettingsModel::captureDevicesChanged, 6))
            return;
        if (QtMocHelpers::indexOfMethod<void (SettingsModel::*)(QVariantList )>(_a, &SettingsModel::playbackDevicesChanged, 7))
            return;
        if (QtMocHelpers::indexOfMethod<void (SettingsModel::*)(QVariantList )>(_a, &SettingsModel::ringerDevicesChanged, 8))
            return;
        if (QtMocHelpers::indexOfMethod<void (SettingsModel::*)(QStringList )>(_a, &SettingsModel::videoDevicesChanged, 9))
            return;
        if (QtMocHelpers::indexOfMethod<void (SettingsModel::*)(QVariantMap )>(_a, &SettingsModel::captureDeviceChanged, 10))
            return;
        if (QtMocHelpers::indexOfMethod<void (SettingsModel::*)(QVariantMap )>(_a, &SettingsModel::playbackDeviceChanged, 11))
            return;
        if (QtMocHelpers::indexOfMethod<void (SettingsModel::*)(QVariantMap )>(_a, &SettingsModel::ringerDeviceChanged, 12))
            return;
        if (QtMocHelpers::indexOfMethod<void (SettingsModel::*)(QString )>(_a, &SettingsModel::videoDeviceChanged, 13))
            return;
        if (QtMocHelpers::indexOfMethod<void (SettingsModel::*)(QString )>(_a, &SettingsModel::ringtoneChanged, 14))
            return;
        if (QtMocHelpers::indexOfMethod<void (SettingsModel::*)()>(_a, &SettingsModel::conferenceLayoutChanged, 15))
            return;
        if (QtMocHelpers::indexOfMethod<void (SettingsModel::*)()>(_a, &SettingsModel::mediaEncryptionChanged, 16))
            return;
        if (QtMocHelpers::indexOfMethod<void (SettingsModel::*)()>(_a, &SettingsModel::mediaEncryptionMandatoryChanged, 17))
            return;
        if (QtMocHelpers::indexOfMethod<void (SettingsModel::*)(bool )>(_a, &SettingsModel::createEndToEndEncryptedMeetingsAndGroupCallsChanged, 18))
            return;
        if (QtMocHelpers::indexOfMethod<void (SettingsModel::*)(int )>(_a, &SettingsModel::cardDAVMinCharResearchChanged, 19))
            return;
        if (QtMocHelpers::indexOfMethod<void (SettingsModel::*)(bool )>(_a, &SettingsModel::echoCancellationEnabledChanged, 20))
            return;
        if (QtMocHelpers::indexOfMethod<void (SettingsModel::*)(bool )>(_a, &SettingsModel::automaticallyRecordCallsEnabledChanged, 21))
            return;
        if (QtMocHelpers::indexOfMethod<void (SettingsModel::*)(bool )>(_a, &SettingsModel::callToneIndicationsEnabledChanged, 22))
            return;
        if (QtMocHelpers::indexOfMethod<void (SettingsModel::*)(bool )>(_a, &SettingsModel::showAudioCodecsChanged, 23))
            return;
        if (QtMocHelpers::indexOfMethod<void (SettingsModel::*)(float )>(_a, &SettingsModel::micVolumeChanged, 24))
            return;
        if (QtMocHelpers::indexOfMethod<void (SettingsModel::*)(bool )>(_a, &SettingsModel::logsEnabledChanged, 25))
            return;
        if (QtMocHelpers::indexOfMethod<void (SettingsModel::*)(bool )>(_a, &SettingsModel::fullLogsEnabledChanged, 26))
            return;
        if (QtMocHelpers::indexOfMethod<void (SettingsModel::*)(bool )>(_a, &SettingsModel::dndChanged, 27))
            return;
        if (QtMocHelpers::indexOfMethod<void (SettingsModel::*)(bool )>(_a, &SettingsModel::disableMeetingsFeatureChanged, 28))
            return;
        if (QtMocHelpers::indexOfMethod<void (SettingsModel::*)()>(_a, &SettingsModel::checkForUpdateEnabledChanged, 29))
            return;
        if (QtMocHelpers::indexOfMethod<void (SettingsModel::*)()>(_a, &SettingsModel::versionCheckUrlChanged, 30))
            return;
        if (QtMocHelpers::indexOfMethod<void (SettingsModel::*)(bool )>(_a, &SettingsModel::autoDownloadReceivedFilesChanged, 31))
            return;
    }
}

const QMetaObject *SettingsModel::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *SettingsModel::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN13SettingsModelE_t>.strings))
        return static_cast<void*>(this);
    if (!strcmp(_clname, "AbstractObject"))
        return static_cast< AbstractObject*>(this);
    return QObject::qt_metacast(_clname);
}

int SettingsModel::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 32)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 32;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 32)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 32;
    }
    return _id;
}

// SIGNAL 0
void SettingsModel::logsUploadUrlChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void SettingsModel::vfsEnabledChanged(bool _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 1, nullptr, _t1);
}

// SIGNAL 2
void SettingsModel::videoEnabledChanged(bool _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 2, nullptr, _t1);
}

// SIGNAL 3
void SettingsModel::captureGraphRunningChanged(bool _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 3, nullptr, _t1);
}

// SIGNAL 4
void SettingsModel::playbackGainChanged(float _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 4, nullptr, _t1);
}

// SIGNAL 5
void SettingsModel::captureGainChanged(float _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 5, nullptr, _t1);
}

// SIGNAL 6
void SettingsModel::captureDevicesChanged(QVariantList _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 6, nullptr, _t1);
}

// SIGNAL 7
void SettingsModel::playbackDevicesChanged(QVariantList _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 7, nullptr, _t1);
}

// SIGNAL 8
void SettingsModel::ringerDevicesChanged(QVariantList _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 8, nullptr, _t1);
}

// SIGNAL 9
void SettingsModel::videoDevicesChanged(QStringList _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 9, nullptr, _t1);
}

// SIGNAL 10
void SettingsModel::captureDeviceChanged(QVariantMap _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 10, nullptr, _t1);
}

// SIGNAL 11
void SettingsModel::playbackDeviceChanged(QVariantMap _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 11, nullptr, _t1);
}

// SIGNAL 12
void SettingsModel::ringerDeviceChanged(QVariantMap _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 12, nullptr, _t1);
}

// SIGNAL 13
void SettingsModel::videoDeviceChanged(QString _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 13, nullptr, _t1);
}

// SIGNAL 14
void SettingsModel::ringtoneChanged(QString _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 14, nullptr, _t1);
}

// SIGNAL 15
void SettingsModel::conferenceLayoutChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 15, nullptr);
}

// SIGNAL 16
void SettingsModel::mediaEncryptionChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 16, nullptr);
}

// SIGNAL 17
void SettingsModel::mediaEncryptionMandatoryChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 17, nullptr);
}

// SIGNAL 18
void SettingsModel::createEndToEndEncryptedMeetingsAndGroupCallsChanged(bool _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 18, nullptr, _t1);
}

// SIGNAL 19
void SettingsModel::cardDAVMinCharResearchChanged(int _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 19, nullptr, _t1);
}

// SIGNAL 20
void SettingsModel::echoCancellationEnabledChanged(bool _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 20, nullptr, _t1);
}

// SIGNAL 21
void SettingsModel::automaticallyRecordCallsEnabledChanged(bool _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 21, nullptr, _t1);
}

// SIGNAL 22
void SettingsModel::callToneIndicationsEnabledChanged(bool _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 22, nullptr, _t1);
}

// SIGNAL 23
void SettingsModel::showAudioCodecsChanged(bool _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 23, nullptr, _t1);
}

// SIGNAL 24
void SettingsModel::micVolumeChanged(float _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 24, nullptr, _t1);
}

// SIGNAL 25
void SettingsModel::logsEnabledChanged(bool _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 25, nullptr, _t1);
}

// SIGNAL 26
void SettingsModel::fullLogsEnabledChanged(bool _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 26, nullptr, _t1);
}

// SIGNAL 27
void SettingsModel::dndChanged(bool _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 27, nullptr, _t1);
}

// SIGNAL 28
void SettingsModel::disableMeetingsFeatureChanged(bool _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 28, nullptr, _t1);
}

// SIGNAL 29
void SettingsModel::checkForUpdateEnabledChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 29, nullptr);
}

// SIGNAL 30
void SettingsModel::versionCheckUrlChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 30, nullptr);
}

// SIGNAL 31
void SettingsModel::autoDownloadReceivedFilesChanged(bool _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 31, nullptr, _t1);
}
QT_WARNING_POP
