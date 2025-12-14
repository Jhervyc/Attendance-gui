# Additional clean files
cmake_minimum_required(VERSION 3.16)

if("${CONFIG}" STREQUAL "" OR "${CONFIG}" STREQUAL "Debug")
  file(REMOVE_RECURSE
  "AttendanceGUI_autogen"
  "CMakeFiles\\AttendanceGUI_autogen.dir\\AutogenUsed.txt"
  "CMakeFiles\\AttendanceGUI_autogen.dir\\ParseCache.txt"
  )
endif()
