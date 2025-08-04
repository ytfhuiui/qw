#----------------------------------------------------------------
# Generated CMake target import file.
#----------------------------------------------------------------

# Commands may need to know the format version.
set(CMAKE_IMPORT_FILE_VERSION 1)

# Import target "easy_profiler" for configuration ""
set_property(TARGET easy_profiler APPEND PROPERTY IMPORTED_CONFIGURATIONS NOCONFIG)
set_target_properties(easy_profiler PROPERTIES
  IMPORTED_LINK_INTERFACE_LANGUAGES_NOCONFIG "CXX;RC"
  IMPORTED_LOCATION_NOCONFIG "${_IMPORT_PREFIX}/lib/libeasy_profiler.a"
  )

list(APPEND _cmake_import_check_targets easy_profiler )
list(APPEND _cmake_import_check_files_for_easy_profiler "${_IMPORT_PREFIX}/lib/libeasy_profiler.a" )

# Commands beyond this point should not need to know the version.
set(CMAKE_IMPORT_FILE_VERSION)
