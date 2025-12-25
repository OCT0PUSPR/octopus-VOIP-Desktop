
# Conditionally build SDK from source or use prebuilt
if(ENABLE_PREBUILT_SDK AND LINPHONE_SDK_PREBUILT_PATH)
	message(STATUS "Skipping SDK build - using prebuilt SDK from: ${LINPHONE_SDK_PREBUILT_PATH}")
else()
	add_subdirectory(linphone-sdk/)
endif()

if(ENABLE_QT_KEYCHAIN)
    find_package(Qt6 REQUIRED COMPONENTS Test)
    add_subdirectory(qtkeychain/)
endif()