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
