# generated from ament/cmake/core/templates/nameConfig.cmake.in

# prevent multiple inclusion
if(_svl_launch_CONFIG_INCLUDED)
  # ensure to keep the found flag the same
  if(NOT DEFINED svl_launch_FOUND)
    # explicitly set it to FALSE, otherwise CMake will set it to TRUE
    set(svl_launch_FOUND FALSE)
  elseif(NOT svl_launch_FOUND)
    # use separate condition to avoid uninitialized variable warning
    set(svl_launch_FOUND FALSE)
  endif()
  return()
endif()
set(_svl_launch_CONFIG_INCLUDED TRUE)

# output package information
if(NOT svl_launch_FIND_QUIETLY)
  message(STATUS "Found svl_launch: 1.0.0 (${svl_launch_DIR})")
endif()

# warn when using a deprecated package
if(NOT "" STREQUAL "")
  set(_msg "Package 'svl_launch' is deprecated")
  # append custom deprecation text if available
  if(NOT "" STREQUAL "TRUE")
    set(_msg "${_msg} ()")
  endif()
  # optionally quiet the deprecation message
  if(NOT svl_launch_DEPRECATED_QUIET)
    message(DEPRECATION "${_msg}")
  endif()
endif()

# flag package as ament-based to distinguish it after being find_package()-ed
set(svl_launch_FOUND_AMENT_PACKAGE TRUE)

# include all config extra files
set(_extras "")
foreach(_extra ${_extras})
  include("${svl_launch_DIR}/${_extra}")
endforeach()
