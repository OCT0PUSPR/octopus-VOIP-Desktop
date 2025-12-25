#----------------------------------------------------------------
# Generated CMake target import file for configuration "RelWithDebInfo".
#----------------------------------------------------------------

# Commands may need to know the format version.
set(CMAKE_IMPORT_FILE_VERSION 1)

# Import target "bcg729" for configuration "RelWithDebInfo"
set_property(TARGET bcg729 APPEND PROPERTY IMPORTED_CONFIGURATIONS RELWITHDEBINFO)
set_target_properties(bcg729 PROPERTIES
  IMPORTED_IMPLIB_RELWITHDEBINFO "${_IMPORT_PREFIX}/lib/bcg729.lib"
  IMPORTED_LOCATION_RELWITHDEBINFO "${_IMPORT_PREFIX}/bin/libbcg729.dll"
  )

list(APPEND _cmake_import_check_targets bcg729 )
list(APPEND _cmake_import_check_files_for_bcg729 "${_IMPORT_PREFIX}/lib/bcg729.lib" "${_IMPORT_PREFIX}/bin/libbcg729.dll" )

# Commands beyond this point should not need to know the version.
set(CMAKE_IMPORT_FILE_VERSION)
