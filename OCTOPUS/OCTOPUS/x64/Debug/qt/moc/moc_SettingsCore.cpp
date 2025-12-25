/****************************************************************************
** Meta object code from reading C++ file 'SettingsCore.hpp'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.10.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../../../../Linphone/core/setting/SettingsCore.hpp"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>


#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'SettingsCore.hpp' doesn't include <QObject>."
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
struct qt_meta_tag_ZN12SettingsCoreE_t {};
} // unnamed namespace

template <> constexpr inline auto SettingsCore::qt_create_metaobjectdata<qt_meta_tag_ZN12SettingsCoreE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "SettingsCore",
        "vfsEnabledChanged",
        "",
        "videoEnabledChanged",
        "echoCancellationEnabledChanged",
        "autoDownloadReceivedFilesChanged",
        "automaticallyRecordCallsEnabledChanged",
        "captureGraphRunningChanged",
        "running",
        "lSetPlaybackGain",
        "gain",
        "playbackGainChanged",
        "lSetCaptureGain",
        "captureGainChanged",
        "captureDevicesChanged",
        "QVariantList",
        "devices",
        "playbackDevicesChanged",
        "ringerDevicesChanged",
        "conferenceLayoutsChanged",
        "layouts",
        "mediaEncryptionsChanged",
        "encryptions",
        "cardDAVMinCharForResearchChanged",
        "min",
        "cardDAVAddressBookSynchronized",
        "lSetCaptureDevice",
        "QVariantMap",
        "device",
        "captureDeviceChanged",
        "ringtoneChanged",
        "lSetConferenceLayout",
        "layout",
        "conferenceLayoutChanged",
        "mediaEncryptionChanged",
        "mediaEncryptionMandatoryChanged",
        "mandatory",
        "createEndToEndEncryptedMeetingsAndGroupCallsChanged",
        "endtoend",
        "isSavedChanged",
        "lSetPlaybackDevice",
        "playbackDeviceChanged",
        "ringerDeviceChanged",
        "lSetVideoDevice",
        "id",
        "videoDeviceChanged",
        "videoDevicesChanged",
        "echoCancellationCalibrationChanged",
        "micVolumeChanged",
        "volume",
        "logsEnabledChanged",
        "fullLogsEnabledChanged",
        "logsUploadTerminated",
        "status",
        "url",
        "logsFolderChanged",
        "folder",
        "firstLaunchChanged",
        "firstLaunch",
        "showVerifyDeviceConfirmationChanged",
        "showVerifyDeviceConfirmation",
        "lastActiveTabIndexChanged",
        "dndChanged",
        "ldapConfigChanged",
        "lEnableDnd",
        "value",
        "showAccountDevicesChanged",
        "show",
        "setFirstLaunch",
        "first",
        "getFirstLaunch",
        "setDisplayDeviceCheckConfirmation",
        "display",
        "getDisplayDeviceCheckConfirmation",
        "setLastActiveTabIndex",
        "index",
        "getLastActiveTabIndex",
        "startEchoCancellerCalibration",
        "accessCallSettings",
        "closeCallSettings",
        "updateMicVolume",
        "cleanLogs",
        "sendLogs",
        "save",
        "undo",
        "vfsEnabled",
        "videoEnabled",
        "echoCancellationEnabled",
        "autoDownloadReceivedFiles",
        "echoCancellationCalibration",
        "automaticallyRecordCallsEnabled",
        "captureGraphRunning",
        "captureDevices",
        "playbackDevices",
        "ringerDevices",
        "conferenceLayouts",
        "mediaEncryptions",
        "playbackGain",
        "captureGain",
        "captureDevice",
        "playbackDevice",
        "ringerDevice",
        "conferenceLayout",
        "mediaEncryption",
        "mediaEncryptionMandatory",
        "createEndToEndEncryptedMeetingsAndGroupCalls",
        "videoDevices",
        "videoDevice",
        "videoDeviceIndex",
        "micVolume",
        "logsEnabled",
        "fullLogsEnabled",
        "logsEmail",
        "logsFolder",
        "ringtoneName",
        "ringtonePath",
        "ringtoneFolder",
        "dnd",
        "isSaved",
        "showAccountDevices"
    };

    QtMocHelpers::UintData qt_methods {
        // Signal 'vfsEnabledChanged'
        QtMocHelpers::SignalData<void()>(1, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'videoEnabledChanged'
        QtMocHelpers::SignalData<void()>(3, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'echoCancellationEnabledChanged'
        QtMocHelpers::SignalData<void()>(4, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'autoDownloadReceivedFilesChanged'
        QtMocHelpers::SignalData<void()>(5, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'automaticallyRecordCallsEnabledChanged'
        QtMocHelpers::SignalData<void()>(6, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'captureGraphRunningChanged'
        QtMocHelpers::SignalData<void(bool)>(7, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 8 },
        }}),
        // Signal 'lSetPlaybackGain'
        QtMocHelpers::SignalData<void(float)>(9, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Float, 10 },
        }}),
        // Signal 'playbackGainChanged'
        QtMocHelpers::SignalData<void(float)>(11, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Float, 10 },
        }}),
        // Signal 'lSetCaptureGain'
        QtMocHelpers::SignalData<void(float)>(12, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Float, 10 },
        }}),
        // Signal 'captureGainChanged'
        QtMocHelpers::SignalData<void(float)>(13, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Float, 10 },
        }}),
        // Signal 'captureDevicesChanged'
        QtMocHelpers::SignalData<void(const QVariantList &)>(14, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 15, 16 },
        }}),
        // Signal 'playbackDevicesChanged'
        QtMocHelpers::SignalData<void(const QVariantList &)>(17, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 15, 16 },
        }}),
        // Signal 'ringerDevicesChanged'
        QtMocHelpers::SignalData<void(const QVariantList &)>(18, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 15, 16 },
        }}),
        // Signal 'conferenceLayoutsChanged'
        QtMocHelpers::SignalData<void(const QVariantList &)>(19, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 15, 20 },
        }}),
        // Signal 'mediaEncryptionsChanged'
        QtMocHelpers::SignalData<void(const QVariantList &)>(21, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 15, 22 },
        }}),
        // Signal 'cardDAVMinCharForResearchChanged'
        QtMocHelpers::SignalData<void(int)>(23, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Int, 24 },
        }}),
        // Signal 'cardDAVAddressBookSynchronized'
        QtMocHelpers::SignalData<void()>(25, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'lSetCaptureDevice'
        QtMocHelpers::SignalData<void(QVariantMap)>(26, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 27, 28 },
        }}),
        // Signal 'captureDeviceChanged'
        QtMocHelpers::SignalData<void(const QVariantMap &)>(29, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 27, 28 },
        }}),
        // Signal 'ringtoneChanged'
        QtMocHelpers::SignalData<void()>(30, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'lSetConferenceLayout'
        QtMocHelpers::SignalData<void(QVariantMap)>(31, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 27, 32 },
        }}),
        // Signal 'conferenceLayoutChanged'
        QtMocHelpers::SignalData<void()>(33, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'mediaEncryptionChanged'
        QtMocHelpers::SignalData<void()>(34, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'mediaEncryptionMandatoryChanged'
        QtMocHelpers::SignalData<void(bool)>(35, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 36 },
        }}),
        // Signal 'createEndToEndEncryptedMeetingsAndGroupCallsChanged'
        QtMocHelpers::SignalData<void(bool)>(37, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 38 },
        }}),
        // Signal 'isSavedChanged'
        QtMocHelpers::SignalData<void()>(39, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'lSetPlaybackDevice'
        QtMocHelpers::SignalData<void(QVariantMap)>(40, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 27, 28 },
        }}),
        // Signal 'playbackDeviceChanged'
        QtMocHelpers::SignalData<void(const QVariantMap &)>(41, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 27, 28 },
        }}),
        // Signal 'ringerDeviceChanged'
        QtMocHelpers::SignalData<void(const QVariantMap &)>(42, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 27, 28 },
        }}),
        // Signal 'lSetVideoDevice'
        QtMocHelpers::SignalData<void(QString)>(43, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 44 },
        }}),
        // Signal 'videoDeviceChanged'
        QtMocHelpers::SignalData<void()>(45, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'videoDevicesChanged'
        QtMocHelpers::SignalData<void()>(46, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'echoCancellationCalibrationChanged'
        QtMocHelpers::SignalData<void()>(47, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'micVolumeChanged'
        QtMocHelpers::SignalData<void(float)>(48, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Float, 49 },
        }}),
        // Signal 'logsEnabledChanged'
        QtMocHelpers::SignalData<void()>(50, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'fullLogsEnabledChanged'
        QtMocHelpers::SignalData<void()>(51, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'logsUploadTerminated'
        QtMocHelpers::SignalData<void(bool, QString)>(52, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 53 }, { QMetaType::QString, 54 },
        }}),
        // Signal 'logsFolderChanged'
        QtMocHelpers::SignalData<void(const QString &)>(55, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 56 },
        }}),
        // Signal 'firstLaunchChanged'
        QtMocHelpers::SignalData<void(bool)>(57, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 58 },
        }}),
        // Signal 'showVerifyDeviceConfirmationChanged'
        QtMocHelpers::SignalData<void(bool)>(59, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 60 },
        }}),
        // Signal 'lastActiveTabIndexChanged'
        QtMocHelpers::SignalData<void()>(61, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'dndChanged'
        QtMocHelpers::SignalData<void()>(62, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'ldapConfigChanged'
        QtMocHelpers::SignalData<void()>(63, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'lEnableDnd'
        QtMocHelpers::SignalData<void(bool)>(64, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 65 },
        }}),
        // Signal 'showAccountDevicesChanged'
        QtMocHelpers::SignalData<void(bool)>(66, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 67 },
        }}),
        // Method 'setFirstLaunch'
        QtMocHelpers::MethodData<void(bool)>(68, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 69 },
        }}),
        // Method 'getFirstLaunch'
        QtMocHelpers::MethodData<bool() const>(70, 2, QMC::AccessPublic, QMetaType::Bool),
        // Method 'setDisplayDeviceCheckConfirmation'
        QtMocHelpers::MethodData<void(bool)>(71, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 72 },
        }}),
        // Method 'getDisplayDeviceCheckConfirmation'
        QtMocHelpers::MethodData<bool() const>(73, 2, QMC::AccessPublic, QMetaType::Bool),
        // Method 'setLastActiveTabIndex'
        QtMocHelpers::MethodData<void(int)>(74, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Int, 75 },
        }}),
        // Method 'getLastActiveTabIndex'
        QtMocHelpers::MethodData<int()>(76, 2, QMC::AccessPublic, QMetaType::Int),
        // Method 'startEchoCancellerCalibration'
        QtMocHelpers::MethodData<void()>(77, 2, QMC::AccessPublic, QMetaType::Void),
        // Method 'accessCallSettings'
        QtMocHelpers::MethodData<void()>(78, 2, QMC::AccessPublic, QMetaType::Void),
        // Method 'closeCallSettings'
        QtMocHelpers::MethodData<void()>(79, 2, QMC::AccessPublic, QMetaType::Void),
        // Method 'updateMicVolume'
        QtMocHelpers::MethodData<void() const>(80, 2, QMC::AccessPublic, QMetaType::Void),
        // Method 'cleanLogs'
        QtMocHelpers::MethodData<void() const>(81, 2, QMC::AccessPublic, QMetaType::Void),
        // Method 'sendLogs'
        QtMocHelpers::MethodData<void() const>(82, 2, QMC::AccessPublic, QMetaType::Void),
        // Method 'save'
        QtMocHelpers::MethodData<void()>(83, 2, QMC::AccessPublic, QMetaType::Void),
        // Method 'undo'
        QtMocHelpers::MethodData<void()>(84, 2, QMC::AccessPublic, QMetaType::Void),
    };
    QtMocHelpers::UintData qt_properties {
        // property 'vfsEnabled'
        QtMocHelpers::PropertyData<bool>(85, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 0),
        // property 'videoEnabled'
        QtMocHelpers::PropertyData<bool>(86, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 1),
        // property 'echoCancellationEnabled'
        QtMocHelpers::PropertyData<bool>(87, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 2),
        // property 'autoDownloadReceivedFiles'
        QtMocHelpers::PropertyData<bool>(88, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 3),
        // property 'echoCancellationCalibration'
        QtMocHelpers::PropertyData<int>(89, QMetaType::Int, QMC::DefaultPropertyFlags, 32),
        // property 'automaticallyRecordCallsEnabled'
        QtMocHelpers::PropertyData<bool>(90, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 4),
        // property 'captureGraphRunning'
        QtMocHelpers::PropertyData<bool>(91, QMetaType::Bool, QMC::DefaultPropertyFlags, 5),
        // property 'captureDevices'
        QtMocHelpers::PropertyData<QVariantList>(92, 0x80000000 | 15, QMC::DefaultPropertyFlags | QMC::EnumOrFlag, 10),
        // property 'playbackDevices'
        QtMocHelpers::PropertyData<QVariantList>(93, 0x80000000 | 15, QMC::DefaultPropertyFlags | QMC::EnumOrFlag, 11),
        // property 'ringerDevices'
        QtMocHelpers::PropertyData<QVariantList>(94, 0x80000000 | 15, QMC::DefaultPropertyFlags | QMC::EnumOrFlag, 12),
        // property 'conferenceLayouts'
        QtMocHelpers::PropertyData<QVariantList>(95, 0x80000000 | 15, QMC::DefaultPropertyFlags | QMC::EnumOrFlag, 13),
        // property 'mediaEncryptions'
        QtMocHelpers::PropertyData<QVariantList>(96, 0x80000000 | 15, QMC::DefaultPropertyFlags | QMC::EnumOrFlag, 14),
        // property 'playbackGain'
        QtMocHelpers::PropertyData<float>(97, QMetaType::Float, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 7),
        // property 'captureGain'
        QtMocHelpers::PropertyData<float>(98, QMetaType::Float, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 9),
        // property 'captureDevice'
        QtMocHelpers::PropertyData<QVariantMap>(99, 0x80000000 | 27, QMC::DefaultPropertyFlags | QMC::Writable | QMC::EnumOrFlag | QMC::StdCppSet, 18),
        // property 'playbackDevice'
        QtMocHelpers::PropertyData<QVariantMap>(100, 0x80000000 | 27, QMC::DefaultPropertyFlags | QMC::Writable | QMC::EnumOrFlag | QMC::StdCppSet, 27),
        // property 'ringerDevice'
        QtMocHelpers::PropertyData<QVariantMap>(101, 0x80000000 | 27, QMC::DefaultPropertyFlags | QMC::Writable | QMC::EnumOrFlag | QMC::StdCppSet, 28),
        // property 'conferenceLayout'
        QtMocHelpers::PropertyData<QVariantMap>(102, 0x80000000 | 27, QMC::DefaultPropertyFlags | QMC::Writable | QMC::EnumOrFlag | QMC::StdCppSet, 21),
        // property 'mediaEncryption'
        QtMocHelpers::PropertyData<QVariantMap>(103, 0x80000000 | 27, QMC::DefaultPropertyFlags | QMC::Writable | QMC::EnumOrFlag | QMC::StdCppSet, 22),
        // property 'mediaEncryptionMandatory'
        QtMocHelpers::PropertyData<bool>(104, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 23),
        // property 'createEndToEndEncryptedMeetingsAndGroupCalls'
        QtMocHelpers::PropertyData<bool>(105, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 24),
        // property 'videoDevices'
        QtMocHelpers::PropertyData<QStringList>(106, QMetaType::QStringList, QMC::DefaultPropertyFlags, 31),
        // property 'videoDevice'
        QtMocHelpers::PropertyData<QString>(107, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 30),
        // property 'videoDeviceIndex'
        QtMocHelpers::PropertyData<int>(108, QMetaType::Int, QMC::DefaultPropertyFlags, 30),
        // property 'micVolume'
        QtMocHelpers::PropertyData<float>(109, QMetaType::Float, QMC::DefaultPropertyFlags | QMC::Writable, 33),
        // property 'logsEnabled'
        QtMocHelpers::PropertyData<bool>(110, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 34),
        // property 'fullLogsEnabled'
        QtMocHelpers::PropertyData<bool>(111, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 35),
        // property 'logsEmail'
        QtMocHelpers::PropertyData<QString>(112, QMetaType::QString, QMC::DefaultPropertyFlags),
        // property 'logsFolder'
        QtMocHelpers::PropertyData<QString>(113, QMetaType::QString, QMC::DefaultPropertyFlags),
        // property 'ringtoneName'
        QtMocHelpers::PropertyData<QString>(114, QMetaType::QString, QMC::DefaultPropertyFlags, 19),
        // property 'ringtonePath'
        QtMocHelpers::PropertyData<QString>(115, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Writable, 19),
        // property 'ringtoneFolder'
        QtMocHelpers::PropertyData<QString>(116, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Writable, 19),
        // property 'dnd'
        QtMocHelpers::PropertyData<bool>(117, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Writable, 41),
        // property 'isSaved'
        QtMocHelpers::PropertyData<bool>(118, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 25),
        // property 'showAccountDevices'
        QtMocHelpers::PropertyData<bool>(119, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 44),
    };
    QtMocHelpers::UintData qt_enums {
    };
    return QtMocHelpers::metaObjectData<SettingsCore, qt_meta_tag_ZN12SettingsCoreE_t>(QMC::MetaObjectFlag{}, qt_stringData,
            qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT const QMetaObject SettingsCore::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN12SettingsCoreE_t>.stringdata,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN12SettingsCoreE_t>.data,
    qt_static_metacall,
    nullptr,
    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN12SettingsCoreE_t>.metaTypes,
    nullptr
} };

void SettingsCore::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<SettingsCore *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: _t->vfsEnabledChanged(); break;
        case 1: _t->videoEnabledChanged(); break;
        case 2: _t->echoCancellationEnabledChanged(); break;
        case 3: _t->autoDownloadReceivedFilesChanged(); break;
        case 4: _t->automaticallyRecordCallsEnabledChanged(); break;
        case 5: _t->captureGraphRunningChanged((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 6: _t->lSetPlaybackGain((*reinterpret_cast<std::add_pointer_t<float>>(_a[1]))); break;
        case 7: _t->playbackGainChanged((*reinterpret_cast<std::add_pointer_t<float>>(_a[1]))); break;
        case 8: _t->lSetCaptureGain((*reinterpret_cast<std::add_pointer_t<float>>(_a[1]))); break;
        case 9: _t->captureGainChanged((*reinterpret_cast<std::add_pointer_t<float>>(_a[1]))); break;
        case 10: _t->captureDevicesChanged((*reinterpret_cast<std::add_pointer_t<QVariantList>>(_a[1]))); break;
        case 11: _t->playbackDevicesChanged((*reinterpret_cast<std::add_pointer_t<QVariantList>>(_a[1]))); break;
        case 12: _t->ringerDevicesChanged((*reinterpret_cast<std::add_pointer_t<QVariantList>>(_a[1]))); break;
        case 13: _t->conferenceLayoutsChanged((*reinterpret_cast<std::add_pointer_t<QVariantList>>(_a[1]))); break;
        case 14: _t->mediaEncryptionsChanged((*reinterpret_cast<std::add_pointer_t<QVariantList>>(_a[1]))); break;
        case 15: _t->cardDAVMinCharForResearchChanged((*reinterpret_cast<std::add_pointer_t<int>>(_a[1]))); break;
        case 16: _t->cardDAVAddressBookSynchronized(); break;
        case 17: _t->lSetCaptureDevice((*reinterpret_cast<std::add_pointer_t<QVariantMap>>(_a[1]))); break;
        case 18: _t->captureDeviceChanged((*reinterpret_cast<std::add_pointer_t<QVariantMap>>(_a[1]))); break;
        case 19: _t->ringtoneChanged(); break;
        case 20: _t->lSetConferenceLayout((*reinterpret_cast<std::add_pointer_t<QVariantMap>>(_a[1]))); break;
        case 21: _t->conferenceLayoutChanged(); break;
        case 22: _t->mediaEncryptionChanged(); break;
        case 23: _t->mediaEncryptionMandatoryChanged((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 24: _t->createEndToEndEncryptedMeetingsAndGroupCallsChanged((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 25: _t->isSavedChanged(); break;
        case 26: _t->lSetPlaybackDevice((*reinterpret_cast<std::add_pointer_t<QVariantMap>>(_a[1]))); break;
        case 27: _t->playbackDeviceChanged((*reinterpret_cast<std::add_pointer_t<QVariantMap>>(_a[1]))); break;
        case 28: _t->ringerDeviceChanged((*reinterpret_cast<std::add_pointer_t<QVariantMap>>(_a[1]))); break;
        case 29: _t->lSetVideoDevice((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 30: _t->videoDeviceChanged(); break;
        case 31: _t->videoDevicesChanged(); break;
        case 32: _t->echoCancellationCalibrationChanged(); break;
        case 33: _t->micVolumeChanged((*reinterpret_cast<std::add_pointer_t<float>>(_a[1]))); break;
        case 34: _t->logsEnabledChanged(); break;
        case 35: _t->fullLogsEnabledChanged(); break;
        case 36: _t->logsUploadTerminated((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[2]))); break;
        case 37: _t->logsFolderChanged((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 38: _t->firstLaunchChanged((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 39: _t->showVerifyDeviceConfirmationChanged((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 40: _t->lastActiveTabIndexChanged(); break;
        case 41: _t->dndChanged(); break;
        case 42: _t->ldapConfigChanged(); break;
        case 43: _t->lEnableDnd((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 44: _t->showAccountDevicesChanged((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 45: _t->setFirstLaunch((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 46: { bool _r = _t->getFirstLaunch();
            if (_a[0]) *reinterpret_cast<bool*>(_a[0]) = std::move(_r); }  break;
        case 47: _t->setDisplayDeviceCheckConfirmation((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 48: { bool _r = _t->getDisplayDeviceCheckConfirmation();
            if (_a[0]) *reinterpret_cast<bool*>(_a[0]) = std::move(_r); }  break;
        case 49: _t->setLastActiveTabIndex((*reinterpret_cast<std::add_pointer_t<int>>(_a[1]))); break;
        case 50: { int _r = _t->getLastActiveTabIndex();
            if (_a[0]) *reinterpret_cast<int*>(_a[0]) = std::move(_r); }  break;
        case 51: _t->startEchoCancellerCalibration(); break;
        case 52: _t->accessCallSettings(); break;
        case 53: _t->closeCallSettings(); break;
        case 54: _t->updateMicVolume(); break;
        case 55: _t->cleanLogs(); break;
        case 56: _t->sendLogs(); break;
        case 57: _t->save(); break;
        case 58: _t->undo(); break;
        default: ;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (SettingsCore::*)()>(_a, &SettingsCore::vfsEnabledChanged, 0))
            return;
        if (QtMocHelpers::indexOfMethod<void (SettingsCore::*)()>(_a, &SettingsCore::videoEnabledChanged, 1))
            return;
        if (QtMocHelpers::indexOfMethod<void (SettingsCore::*)()>(_a, &SettingsCore::echoCancellationEnabledChanged, 2))
            return;
        if (QtMocHelpers::indexOfMethod<void (SettingsCore::*)()>(_a, &SettingsCore::autoDownloadReceivedFilesChanged, 3))
            return;
        if (QtMocHelpers::indexOfMethod<void (SettingsCore::*)()>(_a, &SettingsCore::automaticallyRecordCallsEnabledChanged, 4))
            return;
        if (QtMocHelpers::indexOfMethod<void (SettingsCore::*)(bool )>(_a, &SettingsCore::captureGraphRunningChanged, 5))
            return;
        if (QtMocHelpers::indexOfMethod<void (SettingsCore::*)(float )>(_a, &SettingsCore::lSetPlaybackGain, 6))
            return;
        if (QtMocHelpers::indexOfMethod<void (SettingsCore::*)(float )>(_a, &SettingsCore::playbackGainChanged, 7))
            return;
        if (QtMocHelpers::indexOfMethod<void (SettingsCore::*)(float )>(_a, &SettingsCore::lSetCaptureGain, 8))
            return;
        if (QtMocHelpers::indexOfMethod<void (SettingsCore::*)(float )>(_a, &SettingsCore::captureGainChanged, 9))
            return;
        if (QtMocHelpers::indexOfMethod<void (SettingsCore::*)(const QVariantList & )>(_a, &SettingsCore::captureDevicesChanged, 10))
            return;
        if (QtMocHelpers::indexOfMethod<void (SettingsCore::*)(const QVariantList & )>(_a, &SettingsCore::playbackDevicesChanged, 11))
            return;
        if (QtMocHelpers::indexOfMethod<void (SettingsCore::*)(const QVariantList & )>(_a, &SettingsCore::ringerDevicesChanged, 12))
            return;
        if (QtMocHelpers::indexOfMethod<void (SettingsCore::*)(const QVariantList & )>(_a, &SettingsCore::conferenceLayoutsChanged, 13))
            return;
        if (QtMocHelpers::indexOfMethod<void (SettingsCore::*)(const QVariantList & )>(_a, &SettingsCore::mediaEncryptionsChanged, 14))
            return;
        if (QtMocHelpers::indexOfMethod<void (SettingsCore::*)(int )>(_a, &SettingsCore::cardDAVMinCharForResearchChanged, 15))
            return;
        if (QtMocHelpers::indexOfMethod<void (SettingsCore::*)()>(_a, &SettingsCore::cardDAVAddressBookSynchronized, 16))
            return;
        if (QtMocHelpers::indexOfMethod<void (SettingsCore::*)(QVariantMap )>(_a, &SettingsCore::lSetCaptureDevice, 17))
            return;
        if (QtMocHelpers::indexOfMethod<void (SettingsCore::*)(const QVariantMap & )>(_a, &SettingsCore::captureDeviceChanged, 18))
            return;
        if (QtMocHelpers::indexOfMethod<void (SettingsCore::*)()>(_a, &SettingsCore::ringtoneChanged, 19))
            return;
        if (QtMocHelpers::indexOfMethod<void (SettingsCore::*)(QVariantMap )>(_a, &SettingsCore::lSetConferenceLayout, 20))
            return;
        if (QtMocHelpers::indexOfMethod<void (SettingsCore::*)()>(_a, &SettingsCore::conferenceLayoutChanged, 21))
            return;
        if (QtMocHelpers::indexOfMethod<void (SettingsCore::*)()>(_a, &SettingsCore::mediaEncryptionChanged, 22))
            return;
        if (QtMocHelpers::indexOfMethod<void (SettingsCore::*)(bool )>(_a, &SettingsCore::mediaEncryptionMandatoryChanged, 23))
            return;
        if (QtMocHelpers::indexOfMethod<void (SettingsCore::*)(bool )>(_a, &SettingsCore::createEndToEndEncryptedMeetingsAndGroupCallsChanged, 24))
            return;
        if (QtMocHelpers::indexOfMethod<void (SettingsCore::*)()>(_a, &SettingsCore::isSavedChanged, 25))
            return;
        if (QtMocHelpers::indexOfMethod<void (SettingsCore::*)(QVariantMap )>(_a, &SettingsCore::lSetPlaybackDevice, 26))
            return;
        if (QtMocHelpers::indexOfMethod<void (SettingsCore::*)(const QVariantMap & )>(_a, &SettingsCore::playbackDeviceChanged, 27))
            return;
        if (QtMocHelpers::indexOfMethod<void (SettingsCore::*)(const QVariantMap & )>(_a, &SettingsCore::ringerDeviceChanged, 28))
            return;
        if (QtMocHelpers::indexOfMethod<void (SettingsCore::*)(QString )>(_a, &SettingsCore::lSetVideoDevice, 29))
            return;
        if (QtMocHelpers::indexOfMethod<void (SettingsCore::*)()>(_a, &SettingsCore::videoDeviceChanged, 30))
            return;
        if (QtMocHelpers::indexOfMethod<void (SettingsCore::*)()>(_a, &SettingsCore::videoDevicesChanged, 31))
            return;
        if (QtMocHelpers::indexOfMethod<void (SettingsCore::*)()>(_a, &SettingsCore::echoCancellationCalibrationChanged, 32))
            return;
        if (QtMocHelpers::indexOfMethod<void (SettingsCore::*)(float )>(_a, &SettingsCore::micVolumeChanged, 33))
            return;
        if (QtMocHelpers::indexOfMethod<void (SettingsCore::*)()>(_a, &SettingsCore::logsEnabledChanged, 34))
            return;
        if (QtMocHelpers::indexOfMethod<void (SettingsCore::*)()>(_a, &SettingsCore::fullLogsEnabledChanged, 35))
            return;
        if (QtMocHelpers::indexOfMethod<void (SettingsCore::*)(bool , QString )>(_a, &SettingsCore::logsUploadTerminated, 36))
            return;
        if (QtMocHelpers::indexOfMethod<void (SettingsCore::*)(const QString & )>(_a, &SettingsCore::logsFolderChanged, 37))
            return;
        if (QtMocHelpers::indexOfMethod<void (SettingsCore::*)(bool )>(_a, &SettingsCore::firstLaunchChanged, 38))
            return;
        if (QtMocHelpers::indexOfMethod<void (SettingsCore::*)(bool )>(_a, &SettingsCore::showVerifyDeviceConfirmationChanged, 39))
            return;
        if (QtMocHelpers::indexOfMethod<void (SettingsCore::*)()>(_a, &SettingsCore::lastActiveTabIndexChanged, 40))
            return;
        if (QtMocHelpers::indexOfMethod<void (SettingsCore::*)()>(_a, &SettingsCore::dndChanged, 41))
            return;
        if (QtMocHelpers::indexOfMethod<void (SettingsCore::*)()>(_a, &SettingsCore::ldapConfigChanged, 42))
            return;
        if (QtMocHelpers::indexOfMethod<void (SettingsCore::*)(bool )>(_a, &SettingsCore::lEnableDnd, 43))
            return;
        if (QtMocHelpers::indexOfMethod<void (SettingsCore::*)(bool )>(_a, &SettingsCore::showAccountDevicesChanged, 44))
            return;
    }
    if (_c == QMetaObject::ReadProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast<bool*>(_v) = _t->getVfsEnabled(); break;
        case 1: *reinterpret_cast<bool*>(_v) = _t->getVideoEnabled(); break;
        case 2: *reinterpret_cast<bool*>(_v) = _t->getEchoCancellationEnabled(); break;
        case 3: *reinterpret_cast<bool*>(_v) = _t->getAutoDownloadReceivedFiles(); break;
        case 4: *reinterpret_cast<int*>(_v) = _t->getEchoCancellationCalibration(); break;
        case 5: *reinterpret_cast<bool*>(_v) = _t->getAutomaticallyRecordCallsEnabled(); break;
        case 6: *reinterpret_cast<bool*>(_v) = _t->getCaptureGraphRunning(); break;
        case 7: *reinterpret_cast<QVariantList*>(_v) = _t->getCaptureDevices(); break;
        case 8: *reinterpret_cast<QVariantList*>(_v) = _t->getPlaybackDevices(); break;
        case 9: *reinterpret_cast<QVariantList*>(_v) = _t->getRingerDevices(); break;
        case 10: *reinterpret_cast<QVariantList*>(_v) = _t->getConferenceLayouts(); break;
        case 11: *reinterpret_cast<QVariantList*>(_v) = _t->getMediaEncryptions(); break;
        case 12: *reinterpret_cast<float*>(_v) = _t->getPlaybackGain(); break;
        case 13: *reinterpret_cast<float*>(_v) = _t->getCaptureGain(); break;
        case 14: *reinterpret_cast<QVariantMap*>(_v) = _t->getCaptureDevice(); break;
        case 15: *reinterpret_cast<QVariantMap*>(_v) = _t->getPlaybackDevice(); break;
        case 16: *reinterpret_cast<QVariantMap*>(_v) = _t->getRingerDevice(); break;
        case 17: *reinterpret_cast<QVariantMap*>(_v) = _t->getConferenceLayout(); break;
        case 18: *reinterpret_cast<QVariantMap*>(_v) = _t->getMediaEncryption(); break;
        case 19: *reinterpret_cast<bool*>(_v) = _t->isMediaEncryptionMandatory(); break;
        case 20: *reinterpret_cast<bool*>(_v) = _t->getCreateEndToEndEncryptedMeetingsAndGroupCalls(); break;
        case 21: *reinterpret_cast<QStringList*>(_v) = _t->getVideoDevices(); break;
        case 22: *reinterpret_cast<QString*>(_v) = _t->getVideoDevice(); break;
        case 23: *reinterpret_cast<int*>(_v) = _t->getVideoDeviceIndex(); break;
        case 24: *reinterpret_cast<float*>(_v) = _t->_dummy_int; break;
        case 25: *reinterpret_cast<bool*>(_v) = _t->getLogsEnabled(); break;
        case 26: *reinterpret_cast<bool*>(_v) = _t->getFullLogsEnabled(); break;
        case 27: *reinterpret_cast<QString*>(_v) = _t->getLogsEmail(); break;
        case 28: *reinterpret_cast<QString*>(_v) = _t->getLogsFolder(); break;
        case 29: *reinterpret_cast<QString*>(_v) = _t->getRingtoneFileName(); break;
        case 30: *reinterpret_cast<QString*>(_v) = _t->getRingtonePath(); break;
        case 31: *reinterpret_cast<QString*>(_v) = _t->mRingtoneFolder; break;
        case 32: *reinterpret_cast<bool*>(_v) = _t->dndEnabled(); break;
        case 33: *reinterpret_cast<bool*>(_v) = _t->isSaved(); break;
        case 34: *reinterpret_cast<bool*>(_v) = _t->showAccountDevices(); break;
        default: break;
        }
    }
    if (_c == QMetaObject::WriteProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0: _t->setVfsEnabled(*reinterpret_cast<bool*>(_v)); break;
        case 1: _t->setVideoEnabled(*reinterpret_cast<bool*>(_v)); break;
        case 2: _t->setEchoCancellationEnabled(*reinterpret_cast<bool*>(_v)); break;
        case 3: _t->setAutoDownloadReceivedFiles(*reinterpret_cast<bool*>(_v)); break;
        case 5: _t->setAutomaticallyRecordCallsEnabled(*reinterpret_cast<bool*>(_v)); break;
        case 12: _t->setPlaybackGain(*reinterpret_cast<float*>(_v)); break;
        case 13: _t->setCaptureGain(*reinterpret_cast<float*>(_v)); break;
        case 14: _t->setCaptureDevice(*reinterpret_cast<QVariantMap*>(_v)); break;
        case 15: _t->setPlaybackDevice(*reinterpret_cast<QVariantMap*>(_v)); break;
        case 16: _t->setRingerDevice(*reinterpret_cast<QVariantMap*>(_v)); break;
        case 17: _t->setConferenceLayout(*reinterpret_cast<QVariantMap*>(_v)); break;
        case 18: _t->setMediaEncryption(*reinterpret_cast<QVariantMap*>(_v)); break;
        case 19: _t->setMediaEncryptionMandatory(*reinterpret_cast<bool*>(_v)); break;
        case 20: _t->setCreateEndToEndEncryptedMeetingsAndGroupCalls(*reinterpret_cast<bool*>(_v)); break;
        case 22: _t->setVideoDevice(*reinterpret_cast<QString*>(_v)); break;
        case 24:
            if (QtMocHelpers::setProperty(_t->_dummy_int, *reinterpret_cast<float*>(_v)))
                Q_EMIT _t->micVolumeChanged(_t->_dummy_int);
            break;
        case 25: _t->setLogsEnabled(*reinterpret_cast<bool*>(_v)); break;
        case 26: _t->setFullLogsEnabled(*reinterpret_cast<bool*>(_v)); break;
        case 30: _t->setRingtone(*reinterpret_cast<QString*>(_v)); break;
        case 31:
            if (QtMocHelpers::setProperty(_t->mRingtoneFolder, *reinterpret_cast<QString*>(_v)))
                Q_EMIT _t->ringtoneChanged();
            break;
        case 32: _t->lEnableDnd(*reinterpret_cast<bool*>(_v)); break;
        case 33: _t->setIsSaved(*reinterpret_cast<bool*>(_v)); break;
        case 34: _t->setShowAccountDevices(*reinterpret_cast<bool*>(_v)); break;
        default: break;
        }
    }
}

const QMetaObject *SettingsCore::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *SettingsCore::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN12SettingsCoreE_t>.strings))
        return static_cast<void*>(this);
    if (!strcmp(_clname, "AbstractObject"))
        return static_cast< AbstractObject*>(this);
    return QObject::qt_metacast(_clname);
}

int SettingsCore::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 59)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 59;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 59)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 59;
    }
    if (_c == QMetaObject::ReadProperty || _c == QMetaObject::WriteProperty
            || _c == QMetaObject::ResetProperty || _c == QMetaObject::BindableProperty
            || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
        _id -= 35;
    }
    return _id;
}

// SIGNAL 0
void SettingsCore::vfsEnabledChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void SettingsCore::videoEnabledChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 1, nullptr);
}

// SIGNAL 2
void SettingsCore::echoCancellationEnabledChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 2, nullptr);
}

// SIGNAL 3
void SettingsCore::autoDownloadReceivedFilesChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 3, nullptr);
}

// SIGNAL 4
void SettingsCore::automaticallyRecordCallsEnabledChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 4, nullptr);
}

// SIGNAL 5
void SettingsCore::captureGraphRunningChanged(bool _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 5, nullptr, _t1);
}

// SIGNAL 6
void SettingsCore::lSetPlaybackGain(float _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 6, nullptr, _t1);
}

// SIGNAL 7
void SettingsCore::playbackGainChanged(float _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 7, nullptr, _t1);
}

// SIGNAL 8
void SettingsCore::lSetCaptureGain(float _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 8, nullptr, _t1);
}

// SIGNAL 9
void SettingsCore::captureGainChanged(float _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 9, nullptr, _t1);
}

// SIGNAL 10
void SettingsCore::captureDevicesChanged(const QVariantList & _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 10, nullptr, _t1);
}

// SIGNAL 11
void SettingsCore::playbackDevicesChanged(const QVariantList & _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 11, nullptr, _t1);
}

// SIGNAL 12
void SettingsCore::ringerDevicesChanged(const QVariantList & _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 12, nullptr, _t1);
}

// SIGNAL 13
void SettingsCore::conferenceLayoutsChanged(const QVariantList & _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 13, nullptr, _t1);
}

// SIGNAL 14
void SettingsCore::mediaEncryptionsChanged(const QVariantList & _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 14, nullptr, _t1);
}

// SIGNAL 15
void SettingsCore::cardDAVMinCharForResearchChanged(int _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 15, nullptr, _t1);
}

// SIGNAL 16
void SettingsCore::cardDAVAddressBookSynchronized()
{
    QMetaObject::activate(this, &staticMetaObject, 16, nullptr);
}

// SIGNAL 17
void SettingsCore::lSetCaptureDevice(QVariantMap _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 17, nullptr, _t1);
}

// SIGNAL 18
void SettingsCore::captureDeviceChanged(const QVariantMap & _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 18, nullptr, _t1);
}

// SIGNAL 19
void SettingsCore::ringtoneChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 19, nullptr);
}

// SIGNAL 20
void SettingsCore::lSetConferenceLayout(QVariantMap _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 20, nullptr, _t1);
}

// SIGNAL 21
void SettingsCore::conferenceLayoutChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 21, nullptr);
}

// SIGNAL 22
void SettingsCore::mediaEncryptionChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 22, nullptr);
}

// SIGNAL 23
void SettingsCore::mediaEncryptionMandatoryChanged(bool _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 23, nullptr, _t1);
}

// SIGNAL 24
void SettingsCore::createEndToEndEncryptedMeetingsAndGroupCallsChanged(bool _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 24, nullptr, _t1);
}

// SIGNAL 25
void SettingsCore::isSavedChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 25, nullptr);
}

// SIGNAL 26
void SettingsCore::lSetPlaybackDevice(QVariantMap _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 26, nullptr, _t1);
}

// SIGNAL 27
void SettingsCore::playbackDeviceChanged(const QVariantMap & _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 27, nullptr, _t1);
}

// SIGNAL 28
void SettingsCore::ringerDeviceChanged(const QVariantMap & _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 28, nullptr, _t1);
}

// SIGNAL 29
void SettingsCore::lSetVideoDevice(QString _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 29, nullptr, _t1);
}

// SIGNAL 30
void SettingsCore::videoDeviceChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 30, nullptr);
}

// SIGNAL 31
void SettingsCore::videoDevicesChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 31, nullptr);
}

// SIGNAL 32
void SettingsCore::echoCancellationCalibrationChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 32, nullptr);
}

// SIGNAL 33
void SettingsCore::micVolumeChanged(float _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 33, nullptr, _t1);
}

// SIGNAL 34
void SettingsCore::logsEnabledChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 34, nullptr);
}

// SIGNAL 35
void SettingsCore::fullLogsEnabledChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 35, nullptr);
}

// SIGNAL 36
void SettingsCore::logsUploadTerminated(bool _t1, QString _t2)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 36, nullptr, _t1, _t2);
}

// SIGNAL 37
void SettingsCore::logsFolderChanged(const QString & _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 37, nullptr, _t1);
}

// SIGNAL 38
void SettingsCore::firstLaunchChanged(bool _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 38, nullptr, _t1);
}

// SIGNAL 39
void SettingsCore::showVerifyDeviceConfirmationChanged(bool _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 39, nullptr, _t1);
}

// SIGNAL 40
void SettingsCore::lastActiveTabIndexChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 40, nullptr);
}

// SIGNAL 41
void SettingsCore::dndChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 41, nullptr);
}

// SIGNAL 42
void SettingsCore::ldapConfigChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 42, nullptr);
}

// SIGNAL 43
void SettingsCore::lEnableDnd(bool _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 43, nullptr, _t1);
}

// SIGNAL 44
void SettingsCore::showAccountDevicesChanged(bool _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 44, nullptr, _t1);
}
QT_WARNING_POP
