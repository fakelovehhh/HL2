# generated from ament/cmake/core/templates/nameConfig.cmake.in

# prevent multiple inclusion
if(_race_metadata_CONFIG_INCLUDED)
  # ensure to keep the found flag the same
  if(NOT DEFINED race_metadata_FOUND)
    # explicitly set it to FALSE, otherwise CMake will set it to TRUE
    set(race_metadata_FOUND FALSE)
  elseif(NOT race_metadata_FOUND)
    # use separate condition to avoid uninitialized variable warning
    set(race_metadata_FOUND FALSE)
  endif()
  return()
endif()
set(_race_metadata_CONFIG_INCLUDED TRUE)

# output package information
if(NOT race_metadata_FIND_QUIETLY)
  message(STATUS "Found race_metadata: 1.0.0 (${race_metadata_DIR})")
endif()

# warn when using a deprecated package
if(NOT "" STREQUAL "")
  set(_msg "Package 'race_metadata' is deprecated")
  # append custom deprecation text if available
  if(NOT "" STREQUAL "TRUE")
    set(_msg "${_msg} ()")
  endif()
  # optionally quiet the deprecation message
  if(NOT race_metadata_DEPRECATED_QUIET)
    message(DEPRECATION "${_msg}")
  endif()
endif()

# flag package as ament-based to distinguish it after being find_package()-ed
set(race_metadata_FOUND_AMENT_PACKAGE TRUE)

# include all config extra files
set(_extras "ament_cmake_export_dependencies-extras.cmake")
foreach(_extra ${_extras})
  include("${race_metadata_DIR}/${_extra}")
endforeach()
