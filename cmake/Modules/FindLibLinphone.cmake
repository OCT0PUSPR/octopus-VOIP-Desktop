############################################################################
# FindLinphone.cmake
# Copyright (C) 2023  Belledonne Communications, Grenoble France
#
############################################################################
#
# This program is free software; you can redistribute it and/or
# modify it under the terms of the GNU General Public License
# as published by the Free Software Foundation; either version 2
# of the License, or (at your option) any later version.
#
# This program is distributed in the hope that it will be useful,
# but WITHOUT ANY WARRANTY; without even the implied warranty of
# MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
# GNU General Public License for more details.
#
# You should have received a copy of the GNU General Public License
# along with this program; if not, write to the Free Software
# Foundation, Inc., 51 Franklin Street, Fifth Floor, Boston, MA  02110-1301, USA.
#
############################################################################
#
#  LibLinphone_FOUND - The liblinphone library has been found
#  LibLinphone_TARGET - The name of the CMake target for the liblinphone library
#  LibLinphone_PLUGINS_DIR - The directory where to install liblinphone plugins

if(NOT TARGET liblinphone AND NOT TARGET linphone)
    set(EXPORT_PATH ${LINPHONE_OUTPUT_DIR})
    include(GNUInstallDirs)
    # Try both uppercase (prebuilt SDK) and lowercase (built SDK) paths
    # Also try direct "share" path for prebuilt SDK
    if(EXISTS "${EXPORT_PATH}/share/Linphone/cmake/LinphoneTargets.cmake")
        include(${EXPORT_PATH}/share/Linphone/cmake/LinphoneTargets.cmake)
    elseif(EXISTS "${EXPORT_PATH}/${CMAKE_INSTALL_DATADIR}/Linphone/cmake/LinphoneTargets.cmake")
        include(${EXPORT_PATH}/${CMAKE_INSTALL_DATADIR}/Linphone/cmake/LinphoneTargets.cmake)
    elseif(EXISTS "${EXPORT_PATH}/${CMAKE_INSTALL_DATADIR}/linphone/cmake/linphoneTargets.cmake")
        include(${EXPORT_PATH}/${CMAKE_INSTALL_DATADIR}/linphone/cmake/linphoneTargets.cmake)
    endif()
endif()

set(_LibLinphone_REQUIRED_VARS LibLinphone_TARGET LibLinphone_PLUGINS_DIR)
set(_LibLinphone_CACHE_VARS ${_LibLinphone_REQUIRED_VARS})

# Handle both target names: liblinphone (built SDK) and linphone (prebuilt SDK)
if(TARGET liblinphone)
	set(LibLinphone_TARGET liblinphone)
	get_target_property(LibLinphone_PLUGINS_DIR ${LibLinphone_TARGET} LIBLINPHONE_PLUGINS_DIR)
elseif(TARGET linphone)
	# Prebuilt SDK uses 'linphone' as target name
	set(LibLinphone_TARGET linphone)
	get_target_property(LibLinphone_PLUGINS_DIR ${LibLinphone_TARGET} LIBLINPHONE_PLUGINS_DIR)
	# If LIBLINPHONE_PLUGINS_DIR is not set, try to infer it
	if(NOT LibLinphone_PLUGINS_DIR)
		# Check common plugin locations in prebuilt SDK
		if(EXISTS "${EXPORT_PATH}/lib/linphone/plugins")
			set(LibLinphone_PLUGINS_DIR "${EXPORT_PATH}/lib/linphone/plugins")
		else()
			set(LibLinphone_PLUGINS_DIR "${EXPORT_PATH}/lib/linphone/plugins")
		endif()
	endif()
	# Create an alias for consistency
	if(NOT TARGET liblinphone)
		add_library(liblinphone ALIAS linphone)
	endif()
endif()

include(FindPackageHandleStandardArgs)
find_package_handle_standard_args(LibLinphone
	REQUIRED_VARS ${_LibLinphone_REQUIRED_VARS}
	HANDLE_COMPONENTS
)
mark_as_advanced(${_LibLinphone_CACHE_VARS})
