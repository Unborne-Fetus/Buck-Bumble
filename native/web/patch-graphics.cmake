# Preserve C++ boolean literals: upstream's legacy macros break libc++20 headers.
set(path "${BUCK_WEB_GRAPHICS_SOURCE_DIR}/src/winlnxdefs.h")
file(READ "${path}" content)
# Do not nest the guards on subsequent configuration runs.
if(NOT content MATCHES "BUCK_WEB_BOOLEAN_LITERALS")
  file(READ "${path}" original)
  string(REPLACE "#define false 0" "#ifndef __cplusplus\n#define false 0 /* BUCK_WEB_BOOLEAN_LITERALS */\n#endif" original "${original}")
  string(REPLACE "#define true 1" "#ifndef __cplusplus\n#define true 1 /* BUCK_WEB_BOOLEAN_LITERALS */\n#endif" original "${original}")
  file(WRITE "${path}" "${original}")
endif()

# This optional browser-only adapter is locked to the GLideN64 revision above.
set(remaster "${CMAKE_CURRENT_LIST_DIR}/remaster")
find_package(Git REQUIRED)
set(outpost_patch "${remaster}/outpost-gliden64.patch")
execute_process(COMMAND "${GIT_EXECUTABLE}" apply --check "${outpost_patch}"
  WORKING_DIRECTORY "${BUCK_WEB_GRAPHICS_SOURCE_DIR}" RESULT_VARIABLE forward ERROR_QUIET)
if(forward EQUAL 0)
  execute_process(COMMAND "${GIT_EXECUTABLE}" apply "${outpost_patch}"
    WORKING_DIRECTORY "${BUCK_WEB_GRAPHICS_SOURCE_DIR}" COMMAND_ERROR_IS_FATAL ANY)
else()
  execute_process(COMMAND "${GIT_EXECUTABLE}" apply --reverse --check "${outpost_patch}"
    WORKING_DIRECTORY "${BUCK_WEB_GRAPHICS_SOURCE_DIR}" COMMAND_ERROR_IS_FATAL ANY)
endif()
configure_file("${remaster}/outpost_draw.inc" "${BUCK_WEB_GRAPHICS_SOURCE_DIR}/src/buck_web_outpost_draw.inc" COPYONLY)
configure_file("${remaster}/outpost_identity.hpp" "${BUCK_WEB_GRAPHICS_SOURCE_DIR}/src/outpost_identity.hpp" COPYONLY)
configure_file("${CMAKE_CURRENT_LIST_DIR}/../toolchain/approved-art/buck_approved_outpost_height.inc"
  "${BUCK_WEB_GRAPHICS_SOURCE_DIR}/src/buck_approved_outpost_height.inc" COPYONLY)

# Apply only to the locked browser renderer and allow repeated configure.
set(menu_patch "${remaster}/menu-clarity-gliden64.patch")
execute_process(COMMAND "${GIT_EXECUTABLE}" apply --check "${menu_patch}"
  WORKING_DIRECTORY "${BUCK_WEB_GRAPHICS_SOURCE_DIR}" RESULT_VARIABLE menu_forward ERROR_QUIET)
if(menu_forward EQUAL 0)
  execute_process(COMMAND "${GIT_EXECUTABLE}" apply "${menu_patch}"
    WORKING_DIRECTORY "${BUCK_WEB_GRAPHICS_SOURCE_DIR}" COMMAND_ERROR_IS_FATAL ANY)
else()
  execute_process(COMMAND "${GIT_EXECUTABLE}" apply --reverse --check "${menu_patch}"
    WORKING_DIRECTORY "${BUCK_WEB_GRAPHICS_SOURCE_DIR}" COMMAND_ERROR_IS_FATAL ANY)
endif()
