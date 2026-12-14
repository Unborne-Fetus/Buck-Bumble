option(BUCK_WEB_HEADLESS "Build the browser runtime boot probe without its graphics backend" OFF)
if(NOT BUCK_RUNTIME_SOURCE_DIR)
  include(FetchContent)
  FetchContent_Declare(buck_web_runtime_headers
    GIT_REPOSITORY https://github.com/N64Recomp/N64ModernRuntime.git
    GIT_TAG e4342ae030a9d94aa97a81aafd3368ed7daa74df GIT_SUBMODULES "")
  FetchContent_GetProperties(buck_web_runtime_headers)
  if(NOT buck_web_runtime_headers_POPULATED)
    FetchContent_Populate(buck_web_runtime_headers)
  endif()
  set(BUCK_RUNTIME_SOURCE_DIR "${buck_web_runtime_headers_SOURCE_DIR}")
endif()
add_executable(buck_web
  native/web/runtime.cpp native/web/rsp.cpp
  native/host/asset_pack.cpp native/host/pak_storage.cpp native/host/pak.cpp
  native/host/untranslated.cpp native/rsp/audio.cpp)
target_link_libraries(buck_web PRIVATE buck_game)
target_include_directories(buck_web PRIVATE native/third_party native/recompiled native/include native/web
  "${BUCK_RUNTIME_SOURCE_DIR}/librecomp/include" "${BUCK_RUNTIME_SOURCE_DIR}/ultramodern/include")
target_compile_options(buck_web PRIVATE -fexceptions)
set_target_properties(buck_web PROPERTIES SUFFIX ".js")
target_link_options(buck_web PRIVATE
  -fexceptions -sASYNCIFY -sASYNCIFY_STACK_SIZE=1048576 -sSTACK_SIZE=1048576
  -sINITIAL_MEMORY=134217728 -sALLOW_MEMORY_GROWTH=1 -sASSERTIONS=2
  "-sEXPORTED_FUNCTIONS=['_main','_buck_web_input','_buck_web_clear_input','_buck_web_pause','_buck_web_lists','_buck_web_audio_tasks']"
  "-sEXPORTED_RUNTIME_METHODS=['callMain','FS']" -sFORCE_FILESYSTEM=1 -lidbfs.js
  "--preload-file=${CMAKE_CURRENT_SOURCE_DIR}/native/assets/buck-usa.bba@/assets/buck-usa.bba")
if(BUCK_WEB_HEADLESS)
  target_sources(buck_web PRIVATE native/web/renderer_probe.cpp)
else()
  include(native/web/graphics.cmake)
endif()
