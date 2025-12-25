############################################################################
# FindMediastreamer2.cmake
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
# This module will set the following variables in your project:
#
#  Mediastreamer2_FOUND - The mediastreamer2 library has been found
#  Mediastreamer2_TARGET - The name of the CMake target for the mediastreamer2 library
#  Mediastreamer2_PLUGINS_DIR - The directory where to install mediastreamer2 plugins

if(NOT TARGET mediastreamer2 AND NOT TARGET mediastreamer)
    set(EXPORT_PATH ${LINPHONE_OUTPUT_DIR})
    include(GNUInstallDirs)
    # Try both uppercase (prebuilt SDK) and lowercase (built SDK) paths
    # Also try direct "share" path for prebuilt SDK
    if(EXISTS "${EXPORT_PATH}/share/Mediastreamer2/cmake/Mediastreamer2Targets.cmake")
        include(${EXPORT_PATH}/share/Mediastreamer2/cmake/Mediastreamer2Targets.cmake)
    elseif(EXISTS "${EXPORT_PATH}/${CMAKE_INSTALL_DATADIR}/Mediastreamer2/cmake/Mediastreamer2Targets.cmake")
        include(${EXPORT_PATH}/${CMAKE_INSTALL_DATADIR}/Mediastreamer2/cmake/Mediastreamer2Targets.cmake)
    elseif(EXISTS "${EXPORT_PATH}/${CMAKE_INSTALL_DATADIR}/mediastreamer2/cmake/mediastreamer2Targets.cmake")
        include(${EXPORT_PATH}/${CMAKE_INSTALL_DATADIR}/mediastreamer2/cmake/mediastreamer2Targets.cmake)
    endif()
endif()

set(_Mediastreamer2_REQUIRED_VARS Mediastreamer2_TARGET Mediastreamer2_PLUGINS_DIR)
set(_Mediastreamer2_CACHE_VARS ${_Mediastreamer2_REQUIRED_VARS})

# Handle both target names: mediastreamer2 (built SDK) and mediastreamer (prebuilt SDK)
if(TARGET mediastreamer2)
	set(Mediastreamer2_TARGET mediastreamer2)
	get_target_property(Mediastreamer2_PLUGINS_DIR ${Mediastreamer2_TARGET} MS2_PLUGINS_DIR)
elseif(TARGET mediastreamer)
	# Prebuilt SDK uses 'mediastreamer' as target name
	set(Mediastreamer2_TARGET mediastreamer)
	get_target_property(Mediastreamer2_PLUGINS_DIR ${Mediastreamer2_TARGET} MS2_PLUGINS_DIR)
	# If MS2_PLUGINS_DIR is not set, try to infer it from the SDK path
	if(NOT Mediastreamer2_PLUGINS_DIR)
		# Check common plugin locations in prebuilt SDK
		if(EXISTS "${EXPORT_PATH}/lib/mediastreamer/plugins")
			set(Mediastreamer2_PLUGINS_DIR "${EXPORT_PATH}/lib/mediastreamer/plugins")
		elseif(EXISTS "${EXPORT_PATH}/lib/mediastreamer")
			set(Mediastreamer2_PLUGINS_DIR "${EXPORT_PATH}/lib/mediastreamer")
		else()
			# Fallback to a reasonable default
			set(Mediastreamer2_PLUGINS_DIR "${EXPORT_PATH}/lib/mediastreamer/plugins")
		endif()
	endif()
	# Create an alias for consistency
	if(NOT TARGET mediastreamer2)
		add_library(mediastreamer2 ALIAS mediastreamer)
	endif()
endif()

include(FindPackageHandleStandardArgs)
find_package_handle_standard_args(Mediastreamer2
	REQUIRED_VARS ${_Mediastreamer2_REQUIRED_VARS}
	HANDLE_COMPONENTS
)
mark_as_advanced(${_Mediastreamer2_CACHE_VARS})

