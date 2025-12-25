############################################################################
# FindBctoolbox.cmake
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

# This module will set the following variables in your project:
#
#  BCToolbox_FOUND - The bctoolbox library has been found
#  BCToolbox_TARGET - The name of the CMake target for the bctoolbox library
#  BCToolbox_CMAKE_DIR - The bctoolbox CMake directory
#  BCToolbox_CMAKE_UTILS - The path to the bctoolbox CMake utils script
#  BCToolbox_tester_FOUND - The bctoolbox-tester library has been found
#  BCToolbox_tester_TARGET - The name of the CMake target for the bctoolbox-tester library


set(EXPORT_PATH ${LINPHONE_OUTPUT_DIR})
include(GNUInstallDirs)

if(NOT TARGET bctoolbox)
    # Try direct "share" path for prebuilt SDK first
    if(EXISTS "${EXPORT_PATH}/share/bctoolbox/cmake/bctoolboxTargets.cmake")
        set(BCToolbox_CMAKE_DIR ${EXPORT_PATH}/share/bctoolbox/cmake CACHE PATH "BCToolbox CMake directory")
        include(${BCToolbox_CMAKE_DIR}/bctoolboxTargets.cmake)
    else()
        set(BCToolbox_CMAKE_DIR ${EXPORT_PATH}/${CMAKE_INSTALL_DATADIR}/bctoolbox/cmake CACHE PATH "BCToolbox CMake directory")
        if(EXISTS "${BCToolbox_CMAKE_DIR}/bctoolboxTargets.cmake")
            include(${BCToolbox_CMAKE_DIR}/bctoolboxTargets.cmake)
        endif()
    endif()
endif()

set(_BCToolbox_REQUIRED_VARS BCToolbox_TARGET BCToolbox_CMAKE_DIR BCToolbox_CMAKE_UTILS)
set(_BCToolbox_CACHE_VARS ${_BCToolbox_REQUIRED_VARS})

if(TARGET bctoolbox)
	set(BCToolbox_TARGET bctoolbox)
	get_target_property(_BCToolbox_SOURCE_DIR ${BCToolbox_TARGET} SOURCE_DIR)
	get_target_property(_BCToolbox_IMPORTED ${BCToolbox_TARGET} IMPORTED)
	
	# Check if this is an imported target (prebuilt SDK) or a built target
	if(_BCToolbox_IMPORTED OR NOT _BCToolbox_SOURCE_DIR OR _BCToolbox_SOURCE_DIR STREQUAL "_BCToolbox_SOURCE_DIR-NOTFOUND")
		# Prebuilt SDK (imported target) - BCToolbox_CMAKE_DIR should already be set from the first if block
		# But verify it exists and has the utils file
		if(NOT BCToolbox_CMAKE_DIR OR NOT EXISTS "${BCToolbox_CMAKE_DIR}/BCToolboxCMakeUtils.cmake")
			# Try to find it again
			if(EXISTS "${EXPORT_PATH}/share/bctoolbox/cmake/BCToolboxCMakeUtils.cmake")
				set(BCToolbox_CMAKE_DIR "${EXPORT_PATH}/share/bctoolbox/cmake" CACHE PATH "BCToolbox CMake directory" FORCE)
			elseif(EXISTS "${EXPORT_PATH}/${CMAKE_INSTALL_DATADIR}/bctoolbox/cmake/BCToolboxCMakeUtils.cmake")
				set(BCToolbox_CMAKE_DIR "${EXPORT_PATH}/${CMAKE_INSTALL_DATADIR}/bctoolbox/cmake" CACHE PATH "BCToolbox CMake directory" FORCE)
			endif()
		endif()
		# Set CMAKE_UTILS if CMAKE_DIR is valid
		if(BCToolbox_CMAKE_DIR AND EXISTS "${BCToolbox_CMAKE_DIR}/BCToolboxCMakeUtils.cmake")
			set(BCToolbox_CMAKE_UTILS "${BCToolbox_CMAKE_DIR}/BCToolboxCMakeUtils.cmake" CACHE FILEPATH "BCToolbox CMake utils" FORCE)
		endif()
	else()
		# Built SDK - use source dir
		set(BCToolbox_CMAKE_DIR "${_BCToolbox_SOURCE_DIR}/../cmake" CACHE PATH "BCToolbox CMake directory" FORCE)
		set(BCToolbox_CMAKE_UTILS "${BCToolbox_CMAKE_DIR}/BCToolboxCMakeUtils.cmake" CACHE FILEPATH "BCToolbox CMake utils" FORCE)
	endif()
	if(TARGET bctoolbox-tester)
		set(BCToolbox_tester_FOUND TRUE)
		set(BCToolbox_tester_TARGET bctoolbox-tester)
		list(APPEND _BCToolbox_CACHE_VARS BCToolbox_tester_TARGET)
	endif()
endif()

include(FindPackageHandleStandardArgs)
find_package_handle_standard_args(BCToolbox
	REQUIRED_VARS ${_BCToolbox_REQUIRED_VARS}
	HANDLE_COMPONENTS
)
mark_as_advanced(${_BCToolbox_CACHE_VARS})
