/****************************************************************************
** Meta object code from reading C++ file 'Utils.hpp'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.10.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../../../../Linphone/tool/Utils.hpp"
#include <QtCore/qmetatype.h>
#include <QtCore/QList>

#include <QtCore/qtmochelpers.h>

#include <memory>


#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'Utils.hpp' doesn't include <QObject>."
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
struct qt_meta_tag_ZN5UtilsE_t {};
} // unnamed namespace

template <> constexpr inline auto Utils::qt_create_metaobjectdata<qt_meta_tag_ZN5UtilsE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "Utils",
        "getDisplayName",
        "VariantObject*",
        "",
        "address",
        "getUsername",
        "getGivenNameFromFullName",
        "fullName",
        "getFamilyNameFromFullName",
        "getInitials",
        "username",
        "findLocalAccountByAddress",
        "createCall",
        "sipAddress",
        "QVariantMap",
        "options",
        "LinphoneEnums::MediaEncryption",
        "mediaEncryption",
        "prepareTransfertAddress",
        "QHash<QString,QString>",
        "headers",
        "createGroupCall",
        "subject",
        "std::list<QString>",
        "participantAddresses",
        "setupConference",
        "ConferenceInfoGui*",
        "confGui",
        "getMainWindow",
        "QQuickWindow*",
        "openCallsWindow",
        "CallGui*",
        "call",
        "getLastActiveWindow",
        "setLastActiveWindow",
        "data",
        "showInformationPopup",
        "title",
        "description",
        "isSuccess",
        "window",
        "getOrCreateCallsWindow",
        "callGui",
        "closeCallsWindow",
        "haveAccount",
        "smartShowWindow",
        "createAvatar",
        "QUrl",
        "fileUrl",
        "formatElapsedTime",
        "seconds",
        "dotsSeparator",
        "formatDate",
        "date",
        "includeTime",
        "includeDateIfToday",
        "format",
        "formatDateElapsedTime",
        "formatTime",
        "formatDuration",
        "durationMs",
        "generateSecurityLettersArray",
        "arraySize",
        "correctIndex",
        "correctCode",
        "getRandomIndex",
        "size",
        "copyToClipboard",
        "text",
        "createVCardFile",
        "vcardAsString",
        "shareByEmail",
        "body",
        "attachment",
        "receiver",
        "getClipboardText",
        "toDateString",
        "toDateDayString",
        "toDateHourString",
        "toDateDayNameString",
        "toDateMonthString",
        "toDateMonthAndYearString",
        "isCurrentDay",
        "isCurrentMonth",
        "datesAreEqual",
        "a",
        "b",
        "dateisInMonth",
        "month",
        "year",
        "createDateTime",
        "hour",
        "min",
        "getCurrentDateTime",
        "getCurrentDateTimeUtc",
        "getYear",
        "secsTo",
        "start",
        "end",
        "addSecs",
        "secs",
        "addYears",
        "years",
        "timeOffset",
        "daysOffset",
        "interpretUrl",
        "uri",
        "isValidURL",
        "url",
        "findAvatarByAddress",
        "findFriendByAddress",
        "getFriendAddressSecurityLevel",
        "getFriendSecurityLevel",
        "isMe",
        "isLocal",
        "isUsername",
        "txt",
        "useFetchConfig",
        "configUrl",
        "playDtmf",
        "dtmf",
        "isInteger",
        "boldTextPart",
        "regex",
        "getFileChecksum",
        "filePath",
        "append",
        "QList<QVariant>",
        "getAddressToDisplay",
        "QVariantList",
        "addressList",
        "filter",
        "defaultAddress",
        "getPresenceColor",
        "QColor",
        "LinphoneEnums::Presence",
        "presence",
        "getPresenceIcon",
        "getPresenceStatus",
        "getCurrentCallChat",
        "getChatForAddress",
        "createGroupChat",
        "openChat",
        "ChatGui*",
        "chat",
        "isEmptyMessage",
        "message",
        "encodeTextToQmlRichFormat",
        "encodeEmojiToQmlRichFormat",
        "isOnlyEmojis",
        "openContactAtAddress",
        "getFilename",
        "isVideo",
        "path",
        "isAnimatedImage",
        "fileExists",
        "canHaveThumbnail",
        "isImage",
        "isPdf",
        "isText",
        "getImage",
        "QImage",
        "pUri",
        "setGlobalCursor",
        "Qt::CursorShape",
        "cursor",
        "restoreGlobalCursor",
        "toDateTimeString",
        "toTimeString",
        "createVoiceRecordingMessage",
        "RecorderGui*",
        "recorderGui",
        "chatGui",
        "sendReplyMessage",
        "ChatMessageGui*",
        "files",
        "forwardMessageTo",
        "sendReplaceMessage",
        "sendVoiceRecordingMessage",
        "getEphemeralFormatedTime",
        "selectedTime",
        "stringMatchFormat",
        "toMatch",
        "regExp"
    };

    QtMocHelpers::UintData qt_methods {
        // Method 'getDisplayName'
        QtMocHelpers::MethodData<VariantObject *(const QString &)>(1, 3, QMC::AccessPublic, 0x80000000 | 2, {{
            { QMetaType::QString, 4 },
        }}),
        // Method 'getUsername'
        QtMocHelpers::MethodData<QString(const QString &)>(5, 3, QMC::AccessPublic, QMetaType::QString, {{
            { QMetaType::QString, 4 },
        }}),
        // Method 'getGivenNameFromFullName'
        QtMocHelpers::MethodData<QString(const QString &)>(6, 3, QMC::AccessPublic, QMetaType::QString, {{
            { QMetaType::QString, 7 },
        }}),
        // Method 'getFamilyNameFromFullName'
        QtMocHelpers::MethodData<QString(const QString &)>(8, 3, QMC::AccessPublic, QMetaType::QString, {{
            { QMetaType::QString, 7 },
        }}),
        // Method 'getInitials'
        QtMocHelpers::MethodData<QString(const QString &)>(9, 3, QMC::AccessPublic, QMetaType::QString, {{
            { QMetaType::QString, 10 },
        }}),
        // Method 'findLocalAccountByAddress'
        QtMocHelpers::MethodData<VariantObject *(const QString &)>(11, 3, QMC::AccessPublic, 0x80000000 | 2, {{
            { QMetaType::QString, 4 },
        }}),
        // Method 'createCall'
        QtMocHelpers::MethodData<void(const QString &, QVariantMap, LinphoneEnums::MediaEncryption, const QString &, const QHash<QString,QString> &)>(12, 3, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 13 }, { 0x80000000 | 14, 15 }, { 0x80000000 | 16, 17 }, { QMetaType::QString, 18 },
            { 0x80000000 | 19, 20 },
        }}),
        // Method 'createCall'
        QtMocHelpers::MethodData<void(const QString &, QVariantMap, LinphoneEnums::MediaEncryption, const QString &)>(12, 3, QMC::AccessPublic | QMC::MethodCloned, QMetaType::Void, {{
            { QMetaType::QString, 13 }, { 0x80000000 | 14, 15 }, { 0x80000000 | 16, 17 }, { QMetaType::QString, 18 },
        }}),
        // Method 'createCall'
        QtMocHelpers::MethodData<void(const QString &, QVariantMap, LinphoneEnums::MediaEncryption)>(12, 3, QMC::AccessPublic | QMC::MethodCloned, QMetaType::Void, {{
            { QMetaType::QString, 13 }, { 0x80000000 | 14, 15 }, { 0x80000000 | 16, 17 },
        }}),
        // Method 'createCall'
        QtMocHelpers::MethodData<void(const QString &, QVariantMap)>(12, 3, QMC::AccessPublic | QMC::MethodCloned, QMetaType::Void, {{
            { QMetaType::QString, 13 }, { 0x80000000 | 14, 15 },
        }}),
        // Method 'createCall'
        QtMocHelpers::MethodData<void(const QString &)>(12, 3, QMC::AccessPublic | QMC::MethodCloned, QMetaType::Void, {{
            { QMetaType::QString, 13 },
        }}),
        // Method 'createGroupCall'
        QtMocHelpers::MethodData<void(QString, const std::list<QString> &)>(21, 3, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 22 }, { 0x80000000 | 23, 24 },
        }}),
        // Method 'setupConference'
        QtMocHelpers::MethodData<void(ConferenceInfoGui *)>(25, 3, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 26, 27 },
        }}),
        // Method 'getMainWindow'
        QtMocHelpers::MethodData<QQuickWindow *()>(28, 3, QMC::AccessPublic, 0x80000000 | 29),
        // Method 'openCallsWindow'
        QtMocHelpers::MethodData<void(CallGui *)>(30, 3, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 31, 32 },
        }}),
        // Method 'getLastActiveWindow'
        QtMocHelpers::MethodData<QQuickWindow *()>(33, 3, QMC::AccessPublic, 0x80000000 | 29),
        // Method 'setLastActiveWindow'
        QtMocHelpers::MethodData<void(QQuickWindow *)>(34, 3, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 29, 35 },
        }}),
        // Method 'showInformationPopup'
        QtMocHelpers::MethodData<void(const QString &, const QString &, bool, QQuickWindow *)>(36, 3, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 37 }, { QMetaType::QString, 38 }, { QMetaType::Bool, 39 }, { 0x80000000 | 29, 40 },
        }}),
        // Method 'showInformationPopup'
        QtMocHelpers::MethodData<void(const QString &, const QString &, bool)>(36, 3, QMC::AccessPublic | QMC::MethodCloned, QMetaType::Void, {{
            { QMetaType::QString, 37 }, { QMetaType::QString, 38 }, { QMetaType::Bool, 39 },
        }}),
        // Method 'showInformationPopup'
        QtMocHelpers::MethodData<void(const QString &, const QString &)>(36, 3, QMC::AccessPublic | QMC::MethodCloned, QMetaType::Void, {{
            { QMetaType::QString, 37 }, { QMetaType::QString, 38 },
        }}),
        // Method 'getOrCreateCallsWindow'
        QtMocHelpers::MethodData<QQuickWindow *(CallGui *)>(41, 3, QMC::AccessPublic, 0x80000000 | 29, {{
            { 0x80000000 | 31, 42 },
        }}),
        // Method 'getOrCreateCallsWindow'
        QtMocHelpers::MethodData<QQuickWindow *()>(41, 3, QMC::AccessPublic | QMC::MethodCloned, 0x80000000 | 29),
        // Method 'closeCallsWindow'
        QtMocHelpers::MethodData<void()>(43, 3, QMC::AccessPublic, QMetaType::Void),
        // Method 'haveAccount'
        QtMocHelpers::MethodData<VariantObject *()>(44, 3, QMC::AccessPublic, 0x80000000 | 2),
        // Method 'smartShowWindow'
        QtMocHelpers::MethodData<void(QQuickWindow *)>(45, 3, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 29, 40 },
        }}),
        // Method 'createAvatar'
        QtMocHelpers::MethodData<QString(const QUrl &)>(46, 3, QMC::AccessPublic, QMetaType::QString, {{
            { 0x80000000 | 47, 48 },
        }}),
        // Method 'formatElapsedTime'
        QtMocHelpers::MethodData<QString(int, bool)>(49, 3, QMC::AccessPublic, QMetaType::QString, {{
            { QMetaType::Int, 50 }, { QMetaType::Bool, 51 },
        }}),
        // Method 'formatElapsedTime'
        QtMocHelpers::MethodData<QString(int)>(49, 3, QMC::AccessPublic | QMC::MethodCloned, QMetaType::QString, {{
            { QMetaType::Int, 50 },
        }}),
        // Method 'formatDate'
        QtMocHelpers::MethodData<QString(QDateTime, bool, bool, QString)>(52, 3, QMC::AccessPublic, QMetaType::QString, {{
            { QMetaType::QDateTime, 53 }, { QMetaType::Bool, 54 }, { QMetaType::Bool, 55 }, { QMetaType::QString, 56 },
        }}),
        // Method 'formatDate'
        QtMocHelpers::MethodData<QString(QDateTime, bool, bool)>(52, 3, QMC::AccessPublic | QMC::MethodCloned, QMetaType::QString, {{
            { QMetaType::QDateTime, 53 }, { QMetaType::Bool, 54 }, { QMetaType::Bool, 55 },
        }}),
        // Method 'formatDate'
        QtMocHelpers::MethodData<QString(QDateTime, bool)>(52, 3, QMC::AccessPublic | QMC::MethodCloned, QMetaType::QString, {{
            { QMetaType::QDateTime, 53 }, { QMetaType::Bool, 54 },
        }}),
        // Method 'formatDate'
        QtMocHelpers::MethodData<QString(QDateTime)>(52, 3, QMC::AccessPublic | QMC::MethodCloned, QMetaType::QString, {{
            { QMetaType::QDateTime, 53 },
        }}),
        // Method 'formatDateElapsedTime'
        QtMocHelpers::MethodData<QString(const QDateTime &)>(57, 3, QMC::AccessPublic, QMetaType::QString, {{
            { QMetaType::QDateTime, 53 },
        }}),
        // Method 'formatTime'
        QtMocHelpers::MethodData<QString(const QDateTime &)>(58, 3, QMC::AccessPublic, QMetaType::QString, {{
            { QMetaType::QDateTime, 53 },
        }}),
        // Method 'formatDuration'
        QtMocHelpers::MethodData<QString(int)>(59, 3, QMC::AccessPublic, QMetaType::QString, {{
            { QMetaType::Int, 60 },
        }}),
        // Method 'generateSecurityLettersArray'
        QtMocHelpers::MethodData<QStringList(int, int, QString)>(61, 3, QMC::AccessPublic, QMetaType::QStringList, {{
            { QMetaType::Int, 62 }, { QMetaType::Int, 63 }, { QMetaType::QString, 64 },
        }}),
        // Method 'getRandomIndex'
        QtMocHelpers::MethodData<int(int)>(65, 3, QMC::AccessPublic, QMetaType::Int, {{
            { QMetaType::Int, 66 },
        }}),
        // Method 'copyToClipboard'
        QtMocHelpers::MethodData<bool(const QString &)>(67, 3, QMC::AccessPublic, QMetaType::Bool, {{
            { QMetaType::QString, 68 },
        }}),
        // Method 'createVCardFile'
        QtMocHelpers::MethodData<QString(const QString &, const QString &)>(69, 3, QMC::AccessPublic, QMetaType::QString, {{
            { QMetaType::QString, 10 }, { QMetaType::QString, 70 },
        }}),
        // Method 'shareByEmail'
        QtMocHelpers::MethodData<void(const QString &, const QString &, const QString &, const QString &)>(71, 3, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 22 }, { QMetaType::QString, 72 }, { QMetaType::QString, 73 }, { QMetaType::QString, 74 },
        }}),
        // Method 'shareByEmail'
        QtMocHelpers::MethodData<void(const QString &, const QString &, const QString &)>(71, 3, QMC::AccessPublic | QMC::MethodCloned, QMetaType::Void, {{
            { QMetaType::QString, 22 }, { QMetaType::QString, 72 }, { QMetaType::QString, 73 },
        }}),
        // Method 'shareByEmail'
        QtMocHelpers::MethodData<void(const QString &, const QString &)>(71, 3, QMC::AccessPublic | QMC::MethodCloned, QMetaType::Void, {{
            { QMetaType::QString, 22 }, { QMetaType::QString, 72 },
        }}),
        // Method 'shareByEmail'
        QtMocHelpers::MethodData<void(const QString &)>(71, 3, QMC::AccessPublic | QMC::MethodCloned, QMetaType::Void, {{
            { QMetaType::QString, 22 },
        }}),
        // Method 'getClipboardText'
        QtMocHelpers::MethodData<QString()>(75, 3, QMC::AccessPublic, QMetaType::QString),
        // Method 'toDateString'
        QtMocHelpers::MethodData<QString(QDateTime, const QString &)>(76, 3, QMC::AccessPublic, QMetaType::QString, {{
            { QMetaType::QDateTime, 53 }, { QMetaType::QString, 56 },
        }}),
        // Method 'toDateString'
        QtMocHelpers::MethodData<QString(QDateTime)>(76, 3, QMC::AccessPublic | QMC::MethodCloned, QMetaType::QString, {{
            { QMetaType::QDateTime, 53 },
        }}),
        // Method 'toDateString'
        QtMocHelpers::MethodData<QString(QDate, const QString &)>(76, 3, QMC::AccessPublic, QMetaType::QString, {{
            { QMetaType::QDate, 53 }, { QMetaType::QString, 56 },
        }}),
        // Method 'toDateString'
        QtMocHelpers::MethodData<QString(QDate)>(76, 3, QMC::AccessPublic | QMC::MethodCloned, QMetaType::QString, {{
            { QMetaType::QDate, 53 },
        }}),
        // Method 'toDateDayString'
        QtMocHelpers::MethodData<QString(const QDateTime &)>(77, 3, QMC::AccessPublic, QMetaType::QString, {{
            { QMetaType::QDateTime, 53 },
        }}),
        // Method 'toDateHourString'
        QtMocHelpers::MethodData<QString(const QDateTime &)>(78, 3, QMC::AccessPublic, QMetaType::QString, {{
            { QMetaType::QDateTime, 53 },
        }}),
        // Method 'toDateDayNameString'
        QtMocHelpers::MethodData<QString(const QDateTime &)>(79, 3, QMC::AccessPublic, QMetaType::QString, {{
            { QMetaType::QDateTime, 53 },
        }}),
        // Method 'toDateMonthString'
        QtMocHelpers::MethodData<QString(const QDateTime &)>(80, 3, QMC::AccessPublic, QMetaType::QString, {{
            { QMetaType::QDateTime, 53 },
        }}),
        // Method 'toDateMonthAndYearString'
        QtMocHelpers::MethodData<QString(const QDateTime &)>(81, 3, QMC::AccessPublic, QMetaType::QString, {{
            { QMetaType::QDateTime, 53 },
        }}),
        // Method 'isCurrentDay'
        QtMocHelpers::MethodData<bool(QDateTime)>(82, 3, QMC::AccessPublic, QMetaType::Bool, {{
            { QMetaType::QDateTime, 53 },
        }}),
        // Method 'isCurrentDay'
        QtMocHelpers::MethodData<bool(QDate)>(82, 3, QMC::AccessPublic, QMetaType::Bool, {{
            { QMetaType::QDate, 53 },
        }}),
        // Method 'isCurrentMonth'
        QtMocHelpers::MethodData<bool(QDate)>(83, 3, QMC::AccessPublic, QMetaType::Bool, {{
            { QMetaType::QDate, 53 },
        }}),
        // Method 'datesAreEqual'
        QtMocHelpers::MethodData<bool(const QDate &, const QDate &)>(84, 3, QMC::AccessPublic, QMetaType::Bool, {{
            { QMetaType::QDate, 85 }, { QMetaType::QDate, 86 },
        }}),
        // Method 'dateisInMonth'
        QtMocHelpers::MethodData<bool(const QDate &, int, int)>(87, 3, QMC::AccessPublic, QMetaType::Bool, {{
            { QMetaType::QDate, 85 }, { QMetaType::Int, 88 }, { QMetaType::Int, 89 },
        }}),
        // Method 'createDateTime'
        QtMocHelpers::MethodData<QDateTime(const QDate &, int, int)>(90, 3, QMC::AccessPublic, QMetaType::QDateTime, {{
            { QMetaType::QDate, 53 }, { QMetaType::Int, 91 }, { QMetaType::Int, 92 },
        }}),
        // Method 'getCurrentDateTime'
        QtMocHelpers::MethodData<QDateTime()>(93, 3, QMC::AccessPublic, QMetaType::QDateTime),
        // Method 'getCurrentDateTimeUtc'
        QtMocHelpers::MethodData<QDateTime()>(94, 3, QMC::AccessPublic, QMetaType::QDateTime),
        // Method 'getYear'
        QtMocHelpers::MethodData<int(const QDate &)>(95, 3, QMC::AccessPublic, QMetaType::Int, {{
            { QMetaType::QDate, 53 },
        }}),
        // Method 'secsTo'
        QtMocHelpers::MethodData<int(const QString &, const QString &)>(96, 3, QMC::AccessPublic, QMetaType::Int, {{
            { QMetaType::QString, 97 }, { QMetaType::QString, 98 },
        }}),
        // Method 'addSecs'
        QtMocHelpers::MethodData<QDateTime(QDateTime, int)>(99, 3, QMC::AccessPublic, QMetaType::QDateTime, {{
            { QMetaType::QDateTime, 53 }, { QMetaType::Int, 100 },
        }}),
        // Method 'addYears'
        QtMocHelpers::MethodData<QDateTime(QDateTime, int)>(101, 3, QMC::AccessPublic, QMetaType::QDateTime, {{
            { QMetaType::QDateTime, 53 }, { QMetaType::Int, 102 },
        }}),
        // Method 'timeOffset'
        QtMocHelpers::MethodData<int(QTime, QTime)>(103, 3, QMC::AccessPublic, QMetaType::Int, {{
            { QMetaType::QTime, 97 }, { QMetaType::QTime, 98 },
        }}),
        // Method 'daysOffset'
        QtMocHelpers::MethodData<int(QDateTime, QDateTime)>(104, 3, QMC::AccessPublic, QMetaType::Int, {{
            { QMetaType::QDateTime, 97 }, { QMetaType::QDateTime, 98 },
        }}),
        // Method 'interpretUrl'
        QtMocHelpers::MethodData<VariantObject *(QString)>(105, 3, QMC::AccessPublic, 0x80000000 | 2, {{
            { QMetaType::QString, 106 },
        }}),
        // Method 'isValidURL'
        QtMocHelpers::MethodData<bool(const QString &)>(107, 3, QMC::AccessPublic, QMetaType::Bool, {{
            { QMetaType::QString, 108 },
        }}),
        // Method 'findAvatarByAddress'
        QtMocHelpers::MethodData<VariantObject *(const QString &)>(109, 3, QMC::AccessPublic, 0x80000000 | 2, {{
            { QMetaType::QString, 4 },
        }}),
        // Method 'findFriendByAddress'
        QtMocHelpers::MethodData<VariantObject *(const QString &)>(110, 3, QMC::AccessPublic, 0x80000000 | 2, {{
            { QMetaType::QString, 4 },
        }}),
        // Method 'getFriendAddressSecurityLevel'
        QtMocHelpers::MethodData<VariantObject *(const QString &)>(111, 3, QMC::AccessPublic, 0x80000000 | 2, {{
            { QMetaType::QString, 4 },
        }}),
        // Method 'getFriendSecurityLevel'
        QtMocHelpers::MethodData<VariantObject *(const QString &)>(112, 3, QMC::AccessPublic, 0x80000000 | 2, {{
            { QMetaType::QString, 4 },
        }}),
        // Method 'isMe'
        QtMocHelpers::MethodData<VariantObject *(const QString &)>(113, 3, QMC::AccessPublic, 0x80000000 | 2, {{
            { QMetaType::QString, 4 },
        }}),
        // Method 'isLocal'
        QtMocHelpers::MethodData<VariantObject *(const QString &)>(114, 3, QMC::AccessPublic, 0x80000000 | 2, {{
            { QMetaType::QString, 4 },
        }}),
        // Method 'isUsername'
        QtMocHelpers::MethodData<bool(const QString &)>(115, 3, QMC::AccessPublic, QMetaType::Bool, {{
            { QMetaType::QString, 116 },
        }}),
        // Method 'useFetchConfig'
        QtMocHelpers::MethodData<void(const QString &)>(117, 3, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 118 },
        }}),
        // Method 'playDtmf'
        QtMocHelpers::MethodData<void(const QString &)>(119, 3, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 120 },
        }}),
        // Method 'isInteger'
        QtMocHelpers::MethodData<bool(const QString &)>(121, 3, QMC::AccessPublic, QMetaType::Bool, {{
            { QMetaType::QString, 68 },
        }}),
        // Method 'boldTextPart'
        QtMocHelpers::MethodData<QString(const QString &, const QString &)>(122, 3, QMC::AccessPublic, QMetaType::QString, {{
            { QMetaType::QString, 68 }, { QMetaType::QString, 123 },
        }}),
        // Method 'getFileChecksum'
        QtMocHelpers::MethodData<QString(const QString &)>(124, 3, QMC::AccessPublic, QMetaType::QString, {{
            { QMetaType::QString, 125 },
        }}),
        // Method 'append'
        QtMocHelpers::MethodData<QList<QVariant>(const QList<QVariant>, const QList<QVariant>)>(126, 3, QMC::AccessPublic, 0x80000000 | 127, {{
            { 0x80000000 | 127, 85 }, { 0x80000000 | 127, 86 },
        }}),
        // Method 'getAddressToDisplay'
        QtMocHelpers::MethodData<QString(QVariantList, QString, QString)>(128, 3, QMC::AccessPublic, QMetaType::QString, {{
            { 0x80000000 | 129, 130 }, { QMetaType::QString, 131 }, { QMetaType::QString, 132 },
        }}),
        // Method 'getPresenceColor'
        QtMocHelpers::MethodData<QColor(LinphoneEnums::Presence)>(133, 3, QMC::AccessPublic, 0x80000000 | 134, {{
            { 0x80000000 | 135, 136 },
        }}),
        // Method 'getPresenceIcon'
        QtMocHelpers::MethodData<QUrl(LinphoneEnums::Presence)>(137, 3, QMC::AccessPublic, 0x80000000 | 47, {{
            { 0x80000000 | 135, 136 },
        }}),
        // Method 'getPresenceStatus'
        QtMocHelpers::MethodData<QString(LinphoneEnums::Presence)>(138, 3, QMC::AccessPublic, QMetaType::QString, {{
            { 0x80000000 | 135, 136 },
        }}),
        // Method 'getCurrentCallChat'
        QtMocHelpers::MethodData<VariantObject *(CallGui *)>(139, 3, QMC::AccessPublic, 0x80000000 | 2, {{
            { 0x80000000 | 31, 32 },
        }}),
        // Method 'getChatForAddress'
        QtMocHelpers::MethodData<VariantObject *(QString)>(140, 3, QMC::AccessPublic, 0x80000000 | 2, {{
            { QMetaType::QString, 4 },
        }}),
        // Method 'createGroupChat'
        QtMocHelpers::MethodData<VariantObject *(QString, QStringList)>(141, 3, QMC::AccessPublic, 0x80000000 | 2, {{
            { QMetaType::QString, 22 }, { QMetaType::QStringList, 24 },
        }}),
        // Method 'openChat'
        QtMocHelpers::MethodData<void(ChatGui *)>(142, 3, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 143, 144 },
        }}),
        // Method 'isEmptyMessage'
        QtMocHelpers::MethodData<bool(QString)>(145, 3, QMC::AccessPublic, QMetaType::Bool, {{
            { QMetaType::QString, 146 },
        }}),
        // Method 'encodeTextToQmlRichFormat'
        QtMocHelpers::MethodData<VariantObject *(const QString &, const QVariantMap &, ChatGui *)>(147, 3, QMC::AccessPublic, 0x80000000 | 2, {{
            { QMetaType::QString, 68 }, { 0x80000000 | 14, 15 }, { 0x80000000 | 143, 144 },
        }}),
        // Method 'encodeTextToQmlRichFormat'
        QtMocHelpers::MethodData<VariantObject *(const QString &, const QVariantMap &)>(147, 3, QMC::AccessPublic | QMC::MethodCloned, 0x80000000 | 2, {{
            { QMetaType::QString, 68 }, { 0x80000000 | 14, 15 },
        }}),
        // Method 'encodeTextToQmlRichFormat'
        QtMocHelpers::MethodData<VariantObject *(const QString &)>(147, 3, QMC::AccessPublic | QMC::MethodCloned, 0x80000000 | 2, {{
            { QMetaType::QString, 68 },
        }}),
        // Method 'encodeEmojiToQmlRichFormat'
        QtMocHelpers::MethodData<QString(const QString &)>(148, 3, QMC::AccessPublic, QMetaType::QString, {{
            { QMetaType::QString, 72 },
        }}),
        // Method 'isOnlyEmojis'
        QtMocHelpers::MethodData<bool(const QString &)>(149, 3, QMC::AccessPublic, QMetaType::Bool, {{
            { QMetaType::QString, 68 },
        }}),
        // Method 'openContactAtAddress'
        QtMocHelpers::MethodData<void(const QString &)>(150, 3, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 4 },
        }}),
        // Method 'getFilename'
        QtMocHelpers::MethodData<QString(QUrl)>(151, 3, QMC::AccessPublic, QMetaType::QString, {{
            { 0x80000000 | 47, 108 },
        }}),
        // Method 'isVideo'
        QtMocHelpers::MethodData<bool(const QString &)>(152, 3, QMC::AccessPublic, QMetaType::Bool, {{
            { QMetaType::QString, 153 },
        }}),
        // Method 'isAnimatedImage'
        QtMocHelpers::MethodData<bool(const QString &)>(154, 3, QMC::AccessPublic, QMetaType::Bool, {{
            { QMetaType::QString, 153 },
        }}),
        // Method 'fileExists'
        QtMocHelpers::MethodData<bool(const QString &)>(155, 3, QMC::AccessPublic, QMetaType::Bool, {{
            { QMetaType::QString, 153 },
        }}),
        // Method 'canHaveThumbnail'
        QtMocHelpers::MethodData<bool(const QString &)>(156, 3, QMC::AccessPublic, QMetaType::Bool, {{
            { QMetaType::QString, 153 },
        }}),
        // Method 'isImage'
        QtMocHelpers::MethodData<bool(const QString &)>(157, 3, QMC::AccessPublic, QMetaType::Bool, {{
            { QMetaType::QString, 153 },
        }}),
        // Method 'isPdf'
        QtMocHelpers::MethodData<bool(const QString &)>(158, 3, QMC::AccessPublic, QMetaType::Bool, {{
            { QMetaType::QString, 153 },
        }}),
        // Method 'isText'
        QtMocHelpers::MethodData<bool(const QString &)>(159, 3, QMC::AccessPublic, QMetaType::Bool, {{
            { QMetaType::QString, 153 },
        }}),
        // Method 'getImage'
        QtMocHelpers::MethodData<QImage(const QString &)>(160, 3, QMC::AccessPublic, 0x80000000 | 161, {{
            { QMetaType::QString, 162 },
        }}),
        // Method 'setGlobalCursor'
        QtMocHelpers::MethodData<void(Qt::CursorShape)>(163, 3, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 164, 165 },
        }}),
        // Method 'restoreGlobalCursor'
        QtMocHelpers::MethodData<void()>(166, 3, QMC::AccessPublic, QMetaType::Void),
        // Method 'toDateTimeString'
        QtMocHelpers::MethodData<QString(QDateTime, const QString &)>(167, 3, QMC::AccessPublic, QMetaType::QString, {{
            { QMetaType::QDateTime, 53 }, { QMetaType::QString, 56 },
        }}),
        // Method 'toDateTimeString'
        QtMocHelpers::MethodData<QString(QDateTime)>(167, 3, QMC::AccessPublic | QMC::MethodCloned, QMetaType::QString, {{
            { QMetaType::QDateTime, 53 },
        }}),
        // Method 'toTimeString'
        QtMocHelpers::MethodData<QString(QDateTime, const QString &)>(168, 3, QMC::AccessPublic, QMetaType::QString, {{
            { QMetaType::QDateTime, 53 }, { QMetaType::QString, 56 },
        }}),
        // Method 'toTimeString'
        QtMocHelpers::MethodData<QString(QDateTime)>(168, 3, QMC::AccessPublic | QMC::MethodCloned, QMetaType::QString, {{
            { QMetaType::QDateTime, 53 },
        }}),
        // Method 'createVoiceRecordingMessage'
        QtMocHelpers::MethodData<VariantObject *(RecorderGui *, ChatGui *)>(169, 3, QMC::AccessPublic, 0x80000000 | 2, {{
            { 0x80000000 | 170, 171 }, { 0x80000000 | 143, 172 },
        }}),
        // Method 'sendReplyMessage'
        QtMocHelpers::MethodData<void(ChatMessageGui *, ChatGui *, QString, QVariantList)>(173, 3, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 174, 146 }, { 0x80000000 | 143, 172 }, { QMetaType::QString, 68 }, { 0x80000000 | 129, 175 },
        }}),
        // Method 'forwardMessageTo'
        QtMocHelpers::MethodData<void(ChatMessageGui *, ChatGui *)>(176, 3, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 174, 146 }, { 0x80000000 | 143, 172 },
        }}),
        // Method 'sendReplaceMessage'
        QtMocHelpers::MethodData<void(ChatMessageGui *, ChatGui *, QString, QVariantList)>(177, 3, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 174, 146 }, { 0x80000000 | 143, 172 }, { QMetaType::QString, 68 }, { 0x80000000 | 129, 175 },
        }}),
        // Method 'sendVoiceRecordingMessage'
        QtMocHelpers::MethodData<void(RecorderGui *, ChatGui *)>(178, 3, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 170, 171 }, { 0x80000000 | 143, 172 },
        }}),
        // Method 'getEphemeralFormatedTime'
        QtMocHelpers::MethodData<QString(int)>(179, 3, QMC::AccessPublic, QMetaType::QString, {{
            { QMetaType::Int, 180 },
        }}),
        // Method 'stringMatchFormat'
        QtMocHelpers::MethodData<bool(QString, QRegularExpression)>(181, 3, QMC::AccessPublic, QMetaType::Bool, {{
            { QMetaType::QString, 182 }, { QMetaType::QRegularExpression, 183 },
        }}),
    };
    QtMocHelpers::UintData qt_properties {
    };
    QtMocHelpers::UintData qt_enums {
    };
    return QtMocHelpers::metaObjectData<Utils, qt_meta_tag_ZN5UtilsE_t>(QMC::MetaObjectFlag{}, qt_stringData,
            qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT const QMetaObject Utils::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN5UtilsE_t>.stringdata,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN5UtilsE_t>.data,
    qt_static_metacall,
    nullptr,
    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN5UtilsE_t>.metaTypes,
    nullptr
} };

void Utils::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<Utils *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: { VariantObject* _r = _t->getDisplayName((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])));
            if (_a[0]) *reinterpret_cast<VariantObject**>(_a[0]) = std::move(_r); }  break;
        case 1: { QString _r = _t->getUsername((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])));
            if (_a[0]) *reinterpret_cast<QString*>(_a[0]) = std::move(_r); }  break;
        case 2: { QString _r = _t->getGivenNameFromFullName((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])));
            if (_a[0]) *reinterpret_cast<QString*>(_a[0]) = std::move(_r); }  break;
        case 3: { QString _r = _t->getFamilyNameFromFullName((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])));
            if (_a[0]) *reinterpret_cast<QString*>(_a[0]) = std::move(_r); }  break;
        case 4: { QString _r = _t->getInitials((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])));
            if (_a[0]) *reinterpret_cast<QString*>(_a[0]) = std::move(_r); }  break;
        case 5: { VariantObject* _r = _t->findLocalAccountByAddress((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])));
            if (_a[0]) *reinterpret_cast<VariantObject**>(_a[0]) = std::move(_r); }  break;
        case 6: _t->createCall((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<QVariantMap>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<LinphoneEnums::MediaEncryption>>(_a[3])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[4])),(*reinterpret_cast<std::add_pointer_t<QHash<QString,QString>>>(_a[5]))); break;
        case 7: _t->createCall((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<QVariantMap>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<LinphoneEnums::MediaEncryption>>(_a[3])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[4]))); break;
        case 8: _t->createCall((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<QVariantMap>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<LinphoneEnums::MediaEncryption>>(_a[3]))); break;
        case 9: _t->createCall((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<QVariantMap>>(_a[2]))); break;
        case 10: _t->createCall((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 11: _t->createGroupCall((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<std::list<QString>>>(_a[2]))); break;
        case 12: _t->setupConference((*reinterpret_cast<std::add_pointer_t<ConferenceInfoGui*>>(_a[1]))); break;
        case 13: { QQuickWindow* _r = _t->getMainWindow();
            if (_a[0]) *reinterpret_cast<QQuickWindow**>(_a[0]) = std::move(_r); }  break;
        case 14: _t->openCallsWindow((*reinterpret_cast<std::add_pointer_t<CallGui*>>(_a[1]))); break;
        case 15: { QQuickWindow* _r = _t->getLastActiveWindow();
            if (_a[0]) *reinterpret_cast<QQuickWindow**>(_a[0]) = std::move(_r); }  break;
        case 16: _t->setLastActiveWindow((*reinterpret_cast<std::add_pointer_t<QQuickWindow*>>(_a[1]))); break;
        case 17: _t->showInformationPopup((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<bool>>(_a[3])),(*reinterpret_cast<std::add_pointer_t<QQuickWindow*>>(_a[4]))); break;
        case 18: _t->showInformationPopup((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<bool>>(_a[3]))); break;
        case 19: _t->showInformationPopup((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[2]))); break;
        case 20: { QQuickWindow* _r = _t->getOrCreateCallsWindow((*reinterpret_cast<std::add_pointer_t<CallGui*>>(_a[1])));
            if (_a[0]) *reinterpret_cast<QQuickWindow**>(_a[0]) = std::move(_r); }  break;
        case 21: { QQuickWindow* _r = _t->getOrCreateCallsWindow();
            if (_a[0]) *reinterpret_cast<QQuickWindow**>(_a[0]) = std::move(_r); }  break;
        case 22: _t->closeCallsWindow(); break;
        case 23: { VariantObject* _r = _t->haveAccount();
            if (_a[0]) *reinterpret_cast<VariantObject**>(_a[0]) = std::move(_r); }  break;
        case 24: _t->smartShowWindow((*reinterpret_cast<std::add_pointer_t<QQuickWindow*>>(_a[1]))); break;
        case 25: { QString _r = _t->createAvatar((*reinterpret_cast<std::add_pointer_t<QUrl>>(_a[1])));
            if (_a[0]) *reinterpret_cast<QString*>(_a[0]) = std::move(_r); }  break;
        case 26: { QString _r = _t->formatElapsedTime((*reinterpret_cast<std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<bool>>(_a[2])));
            if (_a[0]) *reinterpret_cast<QString*>(_a[0]) = std::move(_r); }  break;
        case 27: { QString _r = _t->formatElapsedTime((*reinterpret_cast<std::add_pointer_t<int>>(_a[1])));
            if (_a[0]) *reinterpret_cast<QString*>(_a[0]) = std::move(_r); }  break;
        case 28: { QString _r = _t->formatDate((*reinterpret_cast<std::add_pointer_t<QDateTime>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<bool>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<bool>>(_a[3])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[4])));
            if (_a[0]) *reinterpret_cast<QString*>(_a[0]) = std::move(_r); }  break;
        case 29: { QString _r = _t->formatDate((*reinterpret_cast<std::add_pointer_t<QDateTime>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<bool>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<bool>>(_a[3])));
            if (_a[0]) *reinterpret_cast<QString*>(_a[0]) = std::move(_r); }  break;
        case 30: { QString _r = _t->formatDate((*reinterpret_cast<std::add_pointer_t<QDateTime>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<bool>>(_a[2])));
            if (_a[0]) *reinterpret_cast<QString*>(_a[0]) = std::move(_r); }  break;
        case 31: { QString _r = _t->formatDate((*reinterpret_cast<std::add_pointer_t<QDateTime>>(_a[1])));
            if (_a[0]) *reinterpret_cast<QString*>(_a[0]) = std::move(_r); }  break;
        case 32: { QString _r = _t->formatDateElapsedTime((*reinterpret_cast<std::add_pointer_t<QDateTime>>(_a[1])));
            if (_a[0]) *reinterpret_cast<QString*>(_a[0]) = std::move(_r); }  break;
        case 33: { QString _r = _t->formatTime((*reinterpret_cast<std::add_pointer_t<QDateTime>>(_a[1])));
            if (_a[0]) *reinterpret_cast<QString*>(_a[0]) = std::move(_r); }  break;
        case 34: { QString _r = _t->formatDuration((*reinterpret_cast<std::add_pointer_t<int>>(_a[1])));
            if (_a[0]) *reinterpret_cast<QString*>(_a[0]) = std::move(_r); }  break;
        case 35: { QStringList _r = _t->generateSecurityLettersArray((*reinterpret_cast<std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<int>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[3])));
            if (_a[0]) *reinterpret_cast<QStringList*>(_a[0]) = std::move(_r); }  break;
        case 36: { int _r = _t->getRandomIndex((*reinterpret_cast<std::add_pointer_t<int>>(_a[1])));
            if (_a[0]) *reinterpret_cast<int*>(_a[0]) = std::move(_r); }  break;
        case 37: { bool _r = _t->copyToClipboard((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])));
            if (_a[0]) *reinterpret_cast<bool*>(_a[0]) = std::move(_r); }  break;
        case 38: { QString _r = _t->createVCardFile((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[2])));
            if (_a[0]) *reinterpret_cast<QString*>(_a[0]) = std::move(_r); }  break;
        case 39: _t->shareByEmail((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[3])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[4]))); break;
        case 40: _t->shareByEmail((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[3]))); break;
        case 41: _t->shareByEmail((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[2]))); break;
        case 42: _t->shareByEmail((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 43: { QString _r = _t->getClipboardText();
            if (_a[0]) *reinterpret_cast<QString*>(_a[0]) = std::move(_r); }  break;
        case 44: { QString _r = _t->toDateString((*reinterpret_cast<std::add_pointer_t<QDateTime>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[2])));
            if (_a[0]) *reinterpret_cast<QString*>(_a[0]) = std::move(_r); }  break;
        case 45: { QString _r = _t->toDateString((*reinterpret_cast<std::add_pointer_t<QDateTime>>(_a[1])));
            if (_a[0]) *reinterpret_cast<QString*>(_a[0]) = std::move(_r); }  break;
        case 46: { QString _r = _t->toDateString((*reinterpret_cast<std::add_pointer_t<QDate>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[2])));
            if (_a[0]) *reinterpret_cast<QString*>(_a[0]) = std::move(_r); }  break;
        case 47: { QString _r = _t->toDateString((*reinterpret_cast<std::add_pointer_t<QDate>>(_a[1])));
            if (_a[0]) *reinterpret_cast<QString*>(_a[0]) = std::move(_r); }  break;
        case 48: { QString _r = _t->toDateDayString((*reinterpret_cast<std::add_pointer_t<QDateTime>>(_a[1])));
            if (_a[0]) *reinterpret_cast<QString*>(_a[0]) = std::move(_r); }  break;
        case 49: { QString _r = _t->toDateHourString((*reinterpret_cast<std::add_pointer_t<QDateTime>>(_a[1])));
            if (_a[0]) *reinterpret_cast<QString*>(_a[0]) = std::move(_r); }  break;
        case 50: { QString _r = _t->toDateDayNameString((*reinterpret_cast<std::add_pointer_t<QDateTime>>(_a[1])));
            if (_a[0]) *reinterpret_cast<QString*>(_a[0]) = std::move(_r); }  break;
        case 51: { QString _r = _t->toDateMonthString((*reinterpret_cast<std::add_pointer_t<QDateTime>>(_a[1])));
            if (_a[0]) *reinterpret_cast<QString*>(_a[0]) = std::move(_r); }  break;
        case 52: { QString _r = _t->toDateMonthAndYearString((*reinterpret_cast<std::add_pointer_t<QDateTime>>(_a[1])));
            if (_a[0]) *reinterpret_cast<QString*>(_a[0]) = std::move(_r); }  break;
        case 53: { bool _r = _t->isCurrentDay((*reinterpret_cast<std::add_pointer_t<QDateTime>>(_a[1])));
            if (_a[0]) *reinterpret_cast<bool*>(_a[0]) = std::move(_r); }  break;
        case 54: { bool _r = _t->isCurrentDay((*reinterpret_cast<std::add_pointer_t<QDate>>(_a[1])));
            if (_a[0]) *reinterpret_cast<bool*>(_a[0]) = std::move(_r); }  break;
        case 55: { bool _r = _t->isCurrentMonth((*reinterpret_cast<std::add_pointer_t<QDate>>(_a[1])));
            if (_a[0]) *reinterpret_cast<bool*>(_a[0]) = std::move(_r); }  break;
        case 56: { bool _r = _t->datesAreEqual((*reinterpret_cast<std::add_pointer_t<QDate>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<QDate>>(_a[2])));
            if (_a[0]) *reinterpret_cast<bool*>(_a[0]) = std::move(_r); }  break;
        case 57: { bool _r = _t->dateisInMonth((*reinterpret_cast<std::add_pointer_t<QDate>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<int>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<int>>(_a[3])));
            if (_a[0]) *reinterpret_cast<bool*>(_a[0]) = std::move(_r); }  break;
        case 58: { QDateTime _r = _t->createDateTime((*reinterpret_cast<std::add_pointer_t<QDate>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<int>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<int>>(_a[3])));
            if (_a[0]) *reinterpret_cast<QDateTime*>(_a[0]) = std::move(_r); }  break;
        case 59: { QDateTime _r = _t->getCurrentDateTime();
            if (_a[0]) *reinterpret_cast<QDateTime*>(_a[0]) = std::move(_r); }  break;
        case 60: { QDateTime _r = _t->getCurrentDateTimeUtc();
            if (_a[0]) *reinterpret_cast<QDateTime*>(_a[0]) = std::move(_r); }  break;
        case 61: { int _r = _t->getYear((*reinterpret_cast<std::add_pointer_t<QDate>>(_a[1])));
            if (_a[0]) *reinterpret_cast<int*>(_a[0]) = std::move(_r); }  break;
        case 62: { int _r = _t->secsTo((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[2])));
            if (_a[0]) *reinterpret_cast<int*>(_a[0]) = std::move(_r); }  break;
        case 63: { QDateTime _r = _t->addSecs((*reinterpret_cast<std::add_pointer_t<QDateTime>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<int>>(_a[2])));
            if (_a[0]) *reinterpret_cast<QDateTime*>(_a[0]) = std::move(_r); }  break;
        case 64: { QDateTime _r = _t->addYears((*reinterpret_cast<std::add_pointer_t<QDateTime>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<int>>(_a[2])));
            if (_a[0]) *reinterpret_cast<QDateTime*>(_a[0]) = std::move(_r); }  break;
        case 65: { int _r = _t->timeOffset((*reinterpret_cast<std::add_pointer_t<QTime>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<QTime>>(_a[2])));
            if (_a[0]) *reinterpret_cast<int*>(_a[0]) = std::move(_r); }  break;
        case 66: { int _r = _t->daysOffset((*reinterpret_cast<std::add_pointer_t<QDateTime>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<QDateTime>>(_a[2])));
            if (_a[0]) *reinterpret_cast<int*>(_a[0]) = std::move(_r); }  break;
        case 67: { VariantObject* _r = _t->interpretUrl((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])));
            if (_a[0]) *reinterpret_cast<VariantObject**>(_a[0]) = std::move(_r); }  break;
        case 68: { bool _r = _t->isValidURL((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])));
            if (_a[0]) *reinterpret_cast<bool*>(_a[0]) = std::move(_r); }  break;
        case 69: { VariantObject* _r = _t->findAvatarByAddress((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])));
            if (_a[0]) *reinterpret_cast<VariantObject**>(_a[0]) = std::move(_r); }  break;
        case 70: { VariantObject* _r = _t->findFriendByAddress((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])));
            if (_a[0]) *reinterpret_cast<VariantObject**>(_a[0]) = std::move(_r); }  break;
        case 71: { VariantObject* _r = _t->getFriendAddressSecurityLevel((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])));
            if (_a[0]) *reinterpret_cast<VariantObject**>(_a[0]) = std::move(_r); }  break;
        case 72: { VariantObject* _r = _t->getFriendSecurityLevel((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])));
            if (_a[0]) *reinterpret_cast<VariantObject**>(_a[0]) = std::move(_r); }  break;
        case 73: { VariantObject* _r = _t->isMe((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])));
            if (_a[0]) *reinterpret_cast<VariantObject**>(_a[0]) = std::move(_r); }  break;
        case 74: { VariantObject* _r = _t->isLocal((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])));
            if (_a[0]) *reinterpret_cast<VariantObject**>(_a[0]) = std::move(_r); }  break;
        case 75: { bool _r = _t->isUsername((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])));
            if (_a[0]) *reinterpret_cast<bool*>(_a[0]) = std::move(_r); }  break;
        case 76: _t->useFetchConfig((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 77: _t->playDtmf((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 78: { bool _r = _t->isInteger((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])));
            if (_a[0]) *reinterpret_cast<bool*>(_a[0]) = std::move(_r); }  break;
        case 79: { QString _r = _t->boldTextPart((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[2])));
            if (_a[0]) *reinterpret_cast<QString*>(_a[0]) = std::move(_r); }  break;
        case 80: { QString _r = _t->getFileChecksum((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])));
            if (_a[0]) *reinterpret_cast<QString*>(_a[0]) = std::move(_r); }  break;
        case 81: { QList<QVariant> _r = _t->append((*reinterpret_cast<std::add_pointer_t<QList<QVariant>>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<QList<QVariant>>>(_a[2])));
            if (_a[0]) *reinterpret_cast<QList<QVariant>*>(_a[0]) = std::move(_r); }  break;
        case 82: { QString _r = _t->getAddressToDisplay((*reinterpret_cast<std::add_pointer_t<QVariantList>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[3])));
            if (_a[0]) *reinterpret_cast<QString*>(_a[0]) = std::move(_r); }  break;
        case 83: { QColor _r = _t->getPresenceColor((*reinterpret_cast<std::add_pointer_t<LinphoneEnums::Presence>>(_a[1])));
            if (_a[0]) *reinterpret_cast<QColor*>(_a[0]) = std::move(_r); }  break;
        case 84: { QUrl _r = _t->getPresenceIcon((*reinterpret_cast<std::add_pointer_t<LinphoneEnums::Presence>>(_a[1])));
            if (_a[0]) *reinterpret_cast<QUrl*>(_a[0]) = std::move(_r); }  break;
        case 85: { QString _r = _t->getPresenceStatus((*reinterpret_cast<std::add_pointer_t<LinphoneEnums::Presence>>(_a[1])));
            if (_a[0]) *reinterpret_cast<QString*>(_a[0]) = std::move(_r); }  break;
        case 86: { VariantObject* _r = _t->getCurrentCallChat((*reinterpret_cast<std::add_pointer_t<CallGui*>>(_a[1])));
            if (_a[0]) *reinterpret_cast<VariantObject**>(_a[0]) = std::move(_r); }  break;
        case 87: { VariantObject* _r = _t->getChatForAddress((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])));
            if (_a[0]) *reinterpret_cast<VariantObject**>(_a[0]) = std::move(_r); }  break;
        case 88: { VariantObject* _r = _t->createGroupChat((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<QStringList>>(_a[2])));
            if (_a[0]) *reinterpret_cast<VariantObject**>(_a[0]) = std::move(_r); }  break;
        case 89: _t->openChat((*reinterpret_cast<std::add_pointer_t<ChatGui*>>(_a[1]))); break;
        case 90: { bool _r = _t->isEmptyMessage((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])));
            if (_a[0]) *reinterpret_cast<bool*>(_a[0]) = std::move(_r); }  break;
        case 91: { VariantObject* _r = _t->encodeTextToQmlRichFormat((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<QVariantMap>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<ChatGui*>>(_a[3])));
            if (_a[0]) *reinterpret_cast<VariantObject**>(_a[0]) = std::move(_r); }  break;
        case 92: { VariantObject* _r = _t->encodeTextToQmlRichFormat((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<QVariantMap>>(_a[2])));
            if (_a[0]) *reinterpret_cast<VariantObject**>(_a[0]) = std::move(_r); }  break;
        case 93: { VariantObject* _r = _t->encodeTextToQmlRichFormat((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])));
            if (_a[0]) *reinterpret_cast<VariantObject**>(_a[0]) = std::move(_r); }  break;
        case 94: { QString _r = _t->encodeEmojiToQmlRichFormat((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])));
            if (_a[0]) *reinterpret_cast<QString*>(_a[0]) = std::move(_r); }  break;
        case 95: { bool _r = _t->isOnlyEmojis((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])));
            if (_a[0]) *reinterpret_cast<bool*>(_a[0]) = std::move(_r); }  break;
        case 96: _t->openContactAtAddress((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 97: { QString _r = _t->getFilename((*reinterpret_cast<std::add_pointer_t<QUrl>>(_a[1])));
            if (_a[0]) *reinterpret_cast<QString*>(_a[0]) = std::move(_r); }  break;
        case 98: { bool _r = _t->isVideo((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])));
            if (_a[0]) *reinterpret_cast<bool*>(_a[0]) = std::move(_r); }  break;
        case 99: { bool _r = _t->isAnimatedImage((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])));
            if (_a[0]) *reinterpret_cast<bool*>(_a[0]) = std::move(_r); }  break;
        case 100: { bool _r = _t->fileExists((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])));
            if (_a[0]) *reinterpret_cast<bool*>(_a[0]) = std::move(_r); }  break;
        case 101: { bool _r = _t->canHaveThumbnail((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])));
            if (_a[0]) *reinterpret_cast<bool*>(_a[0]) = std::move(_r); }  break;
        case 102: { bool _r = _t->isImage((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])));
            if (_a[0]) *reinterpret_cast<bool*>(_a[0]) = std::move(_r); }  break;
        case 103: { bool _r = _t->isPdf((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])));
            if (_a[0]) *reinterpret_cast<bool*>(_a[0]) = std::move(_r); }  break;
        case 104: { bool _r = _t->isText((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])));
            if (_a[0]) *reinterpret_cast<bool*>(_a[0]) = std::move(_r); }  break;
        case 105: { QImage _r = _t->getImage((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])));
            if (_a[0]) *reinterpret_cast<QImage*>(_a[0]) = std::move(_r); }  break;
        case 106: _t->setGlobalCursor((*reinterpret_cast<std::add_pointer_t<Qt::CursorShape>>(_a[1]))); break;
        case 107: _t->restoreGlobalCursor(); break;
        case 108: { QString _r = _t->toDateTimeString((*reinterpret_cast<std::add_pointer_t<QDateTime>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[2])));
            if (_a[0]) *reinterpret_cast<QString*>(_a[0]) = std::move(_r); }  break;
        case 109: { QString _r = _t->toDateTimeString((*reinterpret_cast<std::add_pointer_t<QDateTime>>(_a[1])));
            if (_a[0]) *reinterpret_cast<QString*>(_a[0]) = std::move(_r); }  break;
        case 110: { QString _r = _t->toTimeString((*reinterpret_cast<std::add_pointer_t<QDateTime>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[2])));
            if (_a[0]) *reinterpret_cast<QString*>(_a[0]) = std::move(_r); }  break;
        case 111: { QString _r = _t->toTimeString((*reinterpret_cast<std::add_pointer_t<QDateTime>>(_a[1])));
            if (_a[0]) *reinterpret_cast<QString*>(_a[0]) = std::move(_r); }  break;
        case 112: { VariantObject* _r = _t->createVoiceRecordingMessage((*reinterpret_cast<std::add_pointer_t<RecorderGui*>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<ChatGui*>>(_a[2])));
            if (_a[0]) *reinterpret_cast<VariantObject**>(_a[0]) = std::move(_r); }  break;
        case 113: _t->sendReplyMessage((*reinterpret_cast<std::add_pointer_t<ChatMessageGui*>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<ChatGui*>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[3])),(*reinterpret_cast<std::add_pointer_t<QVariantList>>(_a[4]))); break;
        case 114: _t->forwardMessageTo((*reinterpret_cast<std::add_pointer_t<ChatMessageGui*>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<ChatGui*>>(_a[2]))); break;
        case 115: _t->sendReplaceMessage((*reinterpret_cast<std::add_pointer_t<ChatMessageGui*>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<ChatGui*>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[3])),(*reinterpret_cast<std::add_pointer_t<QVariantList>>(_a[4]))); break;
        case 116: _t->sendVoiceRecordingMessage((*reinterpret_cast<std::add_pointer_t<RecorderGui*>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<ChatGui*>>(_a[2]))); break;
        case 117: { QString _r = _t->getEphemeralFormatedTime((*reinterpret_cast<std::add_pointer_t<int>>(_a[1])));
            if (_a[0]) *reinterpret_cast<QString*>(_a[0]) = std::move(_r); }  break;
        case 118: { bool _r = _t->stringMatchFormat((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<QRegularExpression>>(_a[2])));
            if (_a[0]) *reinterpret_cast<bool*>(_a[0]) = std::move(_r); }  break;
        default: ;
        }
    }
}

const QMetaObject *Utils::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *Utils::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN5UtilsE_t>.strings))
        return static_cast<void*>(this);
    if (!strcmp(_clname, "AbstractObject"))
        return static_cast< AbstractObject*>(this);
    return QObject::qt_metacast(_clname);
}

int Utils::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 119)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 119;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 119)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 119;
    }
    return _id;
}
QT_WARNING_POP
