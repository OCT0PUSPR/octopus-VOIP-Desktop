/****************************************************************************
** Meta object code from reading C++ file 'ChatMessageContentCore.hpp'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.10.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../../../../Linphone/core/chat/message/content/ChatMessageContentCore.hpp"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>


#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'ChatMessageContentCore.hpp' doesn't include <QObject>."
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
struct qt_meta_tag_ZN22ChatMessageContentCoreE_t {};
} // unnamed namespace

template <> constexpr inline auto ChatMessageContentCore::qt_create_metaobjectdata<qt_meta_tag_ZN22ChatMessageContentCoreE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "ChatMessageContentCore",
        "msgStateChanged",
        "",
        "LinphoneEnums::ChatMessageState",
        "state",
        "thumbnailChanged",
        "fileOffsetChanged",
        "filePathChanged",
        "isFileChanged",
        "isFileTransferChanged",
        "isFileEncryptedChanged",
        "wasDownloadedChanged",
        "downloaded",
        "isVideoChanged",
        "lCreateThumbnail",
        "force",
        "lRemoveDownloadedFile",
        "lDownloadFile",
        "lCancelDownloadFile",
        "lOpenFile",
        "showDirectory",
        "lSaveAs",
        "path",
        "name",
        "fileOffset",
        "thumbnail",
        "QUrl",
        "wasDownloaded",
        "filePath",
        "utf8Text",
        "richFormatText",
        "isFile",
        "isFileEncrypted",
        "isFileTransfer",
        "isCalendar",
        "conferenceInfo",
        "ConferenceInfoGui*",
        "isMultipart",
        "isText",
        "isVideo",
        "isVoiceRecording",
        "fileDuration",
        "fileSize"
    };

    QtMocHelpers::UintData qt_methods {
        // Signal 'msgStateChanged'
        QtMocHelpers::SignalData<void(LinphoneEnums::ChatMessageState)>(1, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 3, 4 },
        }}),
        // Signal 'thumbnailChanged'
        QtMocHelpers::SignalData<void()>(5, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'fileOffsetChanged'
        QtMocHelpers::SignalData<void()>(6, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'filePathChanged'
        QtMocHelpers::SignalData<void()>(7, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'isFileChanged'
        QtMocHelpers::SignalData<void()>(8, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'isFileTransferChanged'
        QtMocHelpers::SignalData<void()>(9, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'isFileEncryptedChanged'
        QtMocHelpers::SignalData<void()>(10, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'wasDownloadedChanged'
        QtMocHelpers::SignalData<void(bool)>(11, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 12 },
        }}),
        // Signal 'isVideoChanged'
        QtMocHelpers::SignalData<void()>(13, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'lCreateThumbnail'
        QtMocHelpers::SignalData<void(const bool &)>(14, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 15 },
        }}),
        // Signal 'lCreateThumbnail'
        QtMocHelpers::SignalData<void()>(14, 2, QMC::AccessPublic | QMC::MethodCloned, QMetaType::Void),
        // Signal 'lRemoveDownloadedFile'
        QtMocHelpers::SignalData<void()>(16, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'lDownloadFile'
        QtMocHelpers::SignalData<void()>(17, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'lCancelDownloadFile'
        QtMocHelpers::SignalData<void()>(18, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'lOpenFile'
        QtMocHelpers::SignalData<void(bool)>(19, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 20 },
        }}),
        // Signal 'lOpenFile'
        QtMocHelpers::SignalData<void()>(19, 2, QMC::AccessPublic | QMC::MethodCloned, QMetaType::Void),
        // Signal 'lSaveAs'
        QtMocHelpers::SignalData<bool(const QString &)>(21, 2, QMC::AccessPublic, QMetaType::Bool, {{
            { QMetaType::QString, 22 },
        }}),
    };
    QtMocHelpers::UintData qt_properties {
        // property 'name'
        QtMocHelpers::PropertyData<QString>(23, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Constant),
        // property 'fileOffset'
        QtMocHelpers::PropertyData<quint64>(24, QMetaType::ULongLong, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 2),
        // property 'thumbnail'
        QtMocHelpers::PropertyData<QUrl>(25, 0x80000000 | 26, QMC::DefaultPropertyFlags | QMC::Writable | QMC::EnumOrFlag | QMC::StdCppSet, 1),
        // property 'wasDownloaded'
        QtMocHelpers::PropertyData<bool>(27, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 7),
        // property 'filePath'
        QtMocHelpers::PropertyData<QString>(28, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 3),
        // property 'utf8Text'
        QtMocHelpers::PropertyData<QString>(29, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Constant),
        // property 'richFormatText'
        QtMocHelpers::PropertyData<QString>(30, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Constant),
        // property 'isFile'
        QtMocHelpers::PropertyData<bool>(31, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 4),
        // property 'isFileEncrypted'
        QtMocHelpers::PropertyData<bool>(32, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 6),
        // property 'isFileTransfer'
        QtMocHelpers::PropertyData<bool>(33, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 5),
        // property 'isCalendar'
        QtMocHelpers::PropertyData<bool>(34, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Constant),
        // property 'conferenceInfo'
        QtMocHelpers::PropertyData<ConferenceInfoGui*>(35, 0x80000000 | 36, QMC::DefaultPropertyFlags | QMC::EnumOrFlag | QMC::Constant),
        // property 'isMultipart'
        QtMocHelpers::PropertyData<bool>(37, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Constant),
        // property 'isText'
        QtMocHelpers::PropertyData<bool>(38, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Constant),
        // property 'isVideo'
        QtMocHelpers::PropertyData<bool>(39, QMetaType::Bool, QMC::DefaultPropertyFlags, 8),
        // property 'isVoiceRecording'
        QtMocHelpers::PropertyData<bool>(40, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Constant),
        // property 'fileDuration'
        QtMocHelpers::PropertyData<int>(41, QMetaType::Int, QMC::DefaultPropertyFlags | QMC::Constant),
        // property 'fileSize'
        QtMocHelpers::PropertyData<quint64>(42, QMetaType::ULongLong, QMC::DefaultPropertyFlags | QMC::Constant),
    };
    QtMocHelpers::UintData qt_enums {
    };
    return QtMocHelpers::metaObjectData<ChatMessageContentCore, qt_meta_tag_ZN22ChatMessageContentCoreE_t>(QMC::MetaObjectFlag{}, qt_stringData,
            qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT const QMetaObject ChatMessageContentCore::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN22ChatMessageContentCoreE_t>.stringdata,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN22ChatMessageContentCoreE_t>.data,
    qt_static_metacall,
    nullptr,
    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN22ChatMessageContentCoreE_t>.metaTypes,
    nullptr
} };

void ChatMessageContentCore::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<ChatMessageContentCore *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: _t->msgStateChanged((*reinterpret_cast<std::add_pointer_t<LinphoneEnums::ChatMessageState>>(_a[1]))); break;
        case 1: _t->thumbnailChanged(); break;
        case 2: _t->fileOffsetChanged(); break;
        case 3: _t->filePathChanged(); break;
        case 4: _t->isFileChanged(); break;
        case 5: _t->isFileTransferChanged(); break;
        case 6: _t->isFileEncryptedChanged(); break;
        case 7: _t->wasDownloadedChanged((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 8: _t->isVideoChanged(); break;
        case 9: _t->lCreateThumbnail((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 10: _t->lCreateThumbnail(); break;
        case 11: _t->lRemoveDownloadedFile(); break;
        case 12: _t->lDownloadFile(); break;
        case 13: _t->lCancelDownloadFile(); break;
        case 14: _t->lOpenFile((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 15: _t->lOpenFile(); break;
        case 16: { bool _r = _t->lSaveAs((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])));
            if (_a[0]) *reinterpret_cast<bool*>(_a[0]) = std::move(_r); }  break;
        default: ;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (ChatMessageContentCore::*)(LinphoneEnums::ChatMessageState )>(_a, &ChatMessageContentCore::msgStateChanged, 0))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatMessageContentCore::*)()>(_a, &ChatMessageContentCore::thumbnailChanged, 1))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatMessageContentCore::*)()>(_a, &ChatMessageContentCore::fileOffsetChanged, 2))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatMessageContentCore::*)()>(_a, &ChatMessageContentCore::filePathChanged, 3))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatMessageContentCore::*)()>(_a, &ChatMessageContentCore::isFileChanged, 4))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatMessageContentCore::*)()>(_a, &ChatMessageContentCore::isFileTransferChanged, 5))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatMessageContentCore::*)()>(_a, &ChatMessageContentCore::isFileEncryptedChanged, 6))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatMessageContentCore::*)(bool )>(_a, &ChatMessageContentCore::wasDownloadedChanged, 7))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatMessageContentCore::*)()>(_a, &ChatMessageContentCore::isVideoChanged, 8))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatMessageContentCore::*)(const bool & )>(_a, &ChatMessageContentCore::lCreateThumbnail, 9))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatMessageContentCore::*)()>(_a, &ChatMessageContentCore::lRemoveDownloadedFile, 11))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatMessageContentCore::*)()>(_a, &ChatMessageContentCore::lDownloadFile, 12))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatMessageContentCore::*)()>(_a, &ChatMessageContentCore::lCancelDownloadFile, 13))
            return;
        if (QtMocHelpers::indexOfMethod<void (ChatMessageContentCore::*)(bool )>(_a, &ChatMessageContentCore::lOpenFile, 14))
            return;
        if (QtMocHelpers::indexOfMethod<bool (ChatMessageContentCore::*)(const QString & )>(_a, &ChatMessageContentCore::lSaveAs, 16))
            return;
    }
    if (_c == QMetaObject::ReadProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast<QString*>(_v) = _t->getName(); break;
        case 1: *reinterpret_cast<quint64*>(_v) = _t->getFileOffset(); break;
        case 2: *reinterpret_cast<QUrl*>(_v) = _t->getThumbnail(); break;
        case 3: *reinterpret_cast<bool*>(_v) = _t->wasDownloaded(); break;
        case 4: *reinterpret_cast<QString*>(_v) = _t->getFilePath(); break;
        case 5: *reinterpret_cast<QString*>(_v) = _t->getUtf8Text(); break;
        case 6: *reinterpret_cast<QString*>(_v) = _t->mRichFormatText; break;
        case 7: *reinterpret_cast<bool*>(_v) = _t->isFile(); break;
        case 8: *reinterpret_cast<bool*>(_v) = _t->isFileEncrypted(); break;
        case 9: *reinterpret_cast<bool*>(_v) = _t->isFileTransfer(); break;
        case 10: *reinterpret_cast<bool*>(_v) = _t->isCalendar(); break;
        case 11: *reinterpret_cast<ConferenceInfoGui**>(_v) = _t->getConferenceInfoGui(); break;
        case 12: *reinterpret_cast<bool*>(_v) = _t->isMultipart(); break;
        case 13: *reinterpret_cast<bool*>(_v) = _t->isText(); break;
        case 14: *reinterpret_cast<bool*>(_v) = _t->isVideo(); break;
        case 15: *reinterpret_cast<bool*>(_v) = _t->isVoiceRecording(); break;
        case 16: *reinterpret_cast<int*>(_v) = _t->getFileDuration(); break;
        case 17: *reinterpret_cast<quint64*>(_v) = _t->getFileSize(); break;
        default: break;
        }
    }
    if (_c == QMetaObject::WriteProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 1: _t->setFileOffset(*reinterpret_cast<quint64*>(_v)); break;
        case 2: _t->setThumbnail(*reinterpret_cast<QUrl*>(_v)); break;
        case 3: _t->setWasDownloaded(*reinterpret_cast<bool*>(_v)); break;
        case 4: _t->setFilePath(*reinterpret_cast<QString*>(_v)); break;
        case 7: _t->setIsFile(*reinterpret_cast<bool*>(_v)); break;
        case 8: _t->setIsFileEncrypted(*reinterpret_cast<bool*>(_v)); break;
        case 9: _t->setIsFileTransfer(*reinterpret_cast<bool*>(_v)); break;
        default: break;
        }
    }
}

const QMetaObject *ChatMessageContentCore::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *ChatMessageContentCore::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN22ChatMessageContentCoreE_t>.strings))
        return static_cast<void*>(this);
    if (!strcmp(_clname, "AbstractObject"))
        return static_cast< AbstractObject*>(this);
    return QObject::qt_metacast(_clname);
}

int ChatMessageContentCore::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 17)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 17;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 17)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 17;
    }
    if (_c == QMetaObject::ReadProperty || _c == QMetaObject::WriteProperty
            || _c == QMetaObject::ResetProperty || _c == QMetaObject::BindableProperty
            || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
        _id -= 18;
    }
    return _id;
}

// SIGNAL 0
void ChatMessageContentCore::msgStateChanged(LinphoneEnums::ChatMessageState _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 0, nullptr, _t1);
}

// SIGNAL 1
void ChatMessageContentCore::thumbnailChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 1, nullptr);
}

// SIGNAL 2
void ChatMessageContentCore::fileOffsetChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 2, nullptr);
}

// SIGNAL 3
void ChatMessageContentCore::filePathChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 3, nullptr);
}

// SIGNAL 4
void ChatMessageContentCore::isFileChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 4, nullptr);
}

// SIGNAL 5
void ChatMessageContentCore::isFileTransferChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 5, nullptr);
}

// SIGNAL 6
void ChatMessageContentCore::isFileEncryptedChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 6, nullptr);
}

// SIGNAL 7
void ChatMessageContentCore::wasDownloadedChanged(bool _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 7, nullptr, _t1);
}

// SIGNAL 8
void ChatMessageContentCore::isVideoChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 8, nullptr);
}

// SIGNAL 9
void ChatMessageContentCore::lCreateThumbnail(const bool & _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 9, nullptr, _t1);
}

// SIGNAL 11
void ChatMessageContentCore::lRemoveDownloadedFile()
{
    QMetaObject::activate(this, &staticMetaObject, 11, nullptr);
}

// SIGNAL 12
void ChatMessageContentCore::lDownloadFile()
{
    QMetaObject::activate(this, &staticMetaObject, 12, nullptr);
}

// SIGNAL 13
void ChatMessageContentCore::lCancelDownloadFile()
{
    QMetaObject::activate(this, &staticMetaObject, 13, nullptr);
}

// SIGNAL 14
void ChatMessageContentCore::lOpenFile(bool _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 14, nullptr, _t1);
}

// SIGNAL 16
bool ChatMessageContentCore::lSaveAs(const QString & _t1)
{
    bool _t0{};
    QMetaObject::activate<bool>(this, &staticMetaObject, 16, std::addressof(_t0), _t1);
    return _t0;
}
QT_WARNING_POP
