############################################################################
# FindLinphoneCxx.cmake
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
#  LinphoneCxx_FOUND - The liblinphone library has been found
#  LinphoneCxx_TARGET - The name of the CMake target for the liblinphone library

if(NOT TARGET liblinphone++ AND NOT TARGET linphone++)
    set(EXPORT_PATH ${LINPHONE_OUTPUT_DIR})
    include(GNUInstallDirs)
    # Also try direct "share" path for prebuilt SDK
    if(EXISTS "${EXPORT_PATH}/share/LinphoneCxx/cmake/LinphoneCxxTargets.cmake")
        include(${EXPORT_PATH}/share/LinphoneCxx/cmake/LinphoneCxxTargets.cmake)
    elseif(EXISTS "${EXPORT_PATH}/${CMAKE_INSTALL_DATADIR}/LinphoneCxx/cmake/LinphoneCxxTargets.cmake")
        include(${EXPORT_PATH}/${CMAKE_INSTALL_DATADIR}/LinphoneCxx/cmake/LinphoneCxxTargets.cmake)
    endif()
endif()

set(_LinphoneCxx_REQUIRED_VARS LinphoneCxx_TARGET)
set(_LinphoneCxx_CACHE_VARS ${_LinphoneCxx_REQUIRED_VARS})

# Handle both target names: liblinphone++ (built SDK) and linphone++ (prebuilt SDK)
if(TARGET liblinphone++)
	set(LinphoneCxx_TARGET liblinphone++)
elseif(TARGET linphone++)
	# Prebuilt SDK uses 'linphone++' as target name
	set(LinphoneCxx_TARGET linphone++)
	# Create an alias for consistency
	if(NOT TARGET liblinphone++)
		add_library(liblinphone++ ALIAS linphone++)
	endif()
endif()

include(FindPackageHandleStandardArgs)
find_package_handle_standard_args(LinphoneCxx
	REQUIRED_VARS ${_LinphoneCxx_REQUIRED_VARS}
	HANDLE_COMPONENTS
)
mark_as_advanced(${_LinphoneCxx_CACHE_VARS})

