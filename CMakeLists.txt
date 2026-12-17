cmake_minimum_required(VERSION 3.20)
project(BuckBumbleNative VERSION 0.3.0 LANGUAGES C CXX)
set(CMAKE_C_STANDARD 17)
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
include(CTest)
option(BUCK_BUILD_HOST "Build the native boot validation host (requires N64ModernRuntime)" OFF)
option(BUCK_BUILD_PLAYER "Build the experimental native window, renderer, input and audio output" OFF)
option(BUCK_BUILD_WEB "Build the browser player from the recovered C game" OFF)
set(BUCK_RUNTIME_SOURCE_DIR "" CACHE PATH "Existing N64ModernRuntime checkout, or empty to fetch the pinned revision")
set(BUCK_RT64_SOURCE_DIR "" CACHE PATH "Existing RT64 checkout, or empty to fetch the pinned revision")
if(BUCK_BUILD_PLAYER)
  set(BUCK_BUILD_HOST ON)
endif()
function(buck_enable_audio_simd target)
  if(CMAKE_SYSTEM_PROCESSOR MATCHES "x86_64|amd64|AMD64")
    if(MSVC AND CMAKE_CXX_COMPILER_ID STREQUAL "Clang")
      target_compile_options(${target} PRIVATE /clang:-msse4.1)
    elseif(NOT MSVC)
      target_compile_options(${target} PRIVATE -msse4.1)
    endif()
  endif()
endfunction()

file(GLOB BUCK_TRANSLATED CONFIGURE_DEPENDS native/recompiled/*.c)
list(REMOVE_ITEM BUCK_TRANSLATED
  "${CMAKE_CURRENT_SOURCE_DIR}/native/recompiled/func_80019F20.c"
  "${CMAKE_CURRENT_SOURCE_DIR}/native/recompiled/func_80019F80.c"
  "${CMAKE_CURRENT_SOURCE_DIR}/native/recompiled/func_8004C5D0.c")
if(BUCK_BUILD_HOST OR BUCK_BUILD_WEB)
  list(REMOVE_ITEM BUCK_TRANSLATED
    "${CMAKE_CURRENT_SOURCE_DIR}/native/recompiled/func_8001D050.c"
    "${CMAKE_CURRENT_SOURCE_DIR}/native/recompiled/func_8001D3B0.c"
    "${CMAKE_CURRENT_SOURCE_DIR}/native/recompiled/func_80020000.c")
endif()
add_library(buck_game STATIC ${BUCK_TRANSLATED} native/src/recovered.c native/src/asset_reader.c)
target_include_directories(buck_game PUBLIC native/third_party native/include native/recompiled)
if(MSVC)
  target_compile_options(buck_game PRIVATE /fp:strict /Gy)
else()
  target_compile_options(buck_game PRIVATE -fno-strict-aliasing -fwrapv -ffp-contract=off -ffunction-sections -fdata-sections)
endif()

if(BUILD_TESTING)
  add_library(buck_reference_heap_alloc OBJECT native/recompiled/func_80019F20.c)
  add_library(buck_reference_heap_init OBJECT native/recompiled/func_80019F80.c)
  add_library(buck_reference_curve OBJECT native/recompiled/func_8004C5D0.c)
  foreach(pair IN ITEMS heap_alloc heap_init curve)
    target_include_directories(buck_reference_${pair} PRIVATE native/third_party native/recompiled native/include)
    if(MSVC)
      target_compile_options(buck_reference_${pair} PRIVATE /fp:strict)
    else()
      target_compile_options(buck_reference_${pair} PRIVATE -fno-strict-aliasing -fwrapv -ffp-contract=off)
    endif()
  endforeach()
  target_compile_definitions(buck_reference_heap_alloc PRIVATE func_80019F20=buck_reference_heap_alloc)
  target_compile_definitions(buck_reference_heap_init PRIVATE func_80019F80=buck_reference_heap_init)
  target_compile_definitions(buck_reference_curve PRIVATE func_8004C5D0=buck_reference_curve)
  add_executable(buck_native_tests native/tests/recovered_test.cpp
    $<TARGET_OBJECTS:buck_reference_heap_alloc>
    $<TARGET_OBJECTS:buck_reference_heap_init>
    $<TARGET_OBJECTS:buck_reference_curve>)
  target_link_libraries(buck_native_tests PRIVATE buck_game)
  if(NOT MSVC)
    target_link_libraries(buck_native_tests PRIVATE m)
    target_link_options(buck_native_tests PRIVATE -Wl,--gc-sections)
  endif()
  add_test(NAME recovered_game_code COMMAND buck_native_tests)
endif()

if(BUCK_BUILD_WEB)
  if(NOT EMSCRIPTEN)
    message(FATAL_ERROR "BUCK_BUILD_WEB requires the Emscripten toolchain")
  endif()
  include(native/web/build.cmake)
  return()
endif()

if(BUCK_BUILD_HOST)
  if(NOT BUCK_RUNTIME_SOURCE_DIR)
    include(FetchContent)
    FetchContent_Declare(buck_runtime
      GIT_REPOSITORY https://github.com/N64Recomp/N64ModernRuntime.git
      GIT_TAG e4342ae030a9d94aa97a81aafd3368ed7daa74df
      GIT_SUBMODULES_RECURSE TRUE
      PATCH_COMMAND "${CMAKE_COMMAND}" "-DBUCK_RUNTIME_SOURCE=<SOURCE_DIR>"
        -P "${CMAKE_CURRENT_SOURCE_DIR}/native/toolchain/patch-all-runtime.cmake")
    FetchContent_MakeAvailable(buck_runtime)
  else()
    execute_process(COMMAND "${CMAKE_COMMAND}" "-DBUCK_RUNTIME_SOURCE=${BUCK_RUNTIME_SOURCE_DIR}"
      -P "${CMAKE_CURRENT_SOURCE_DIR}/native/toolchain/patch-all-runtime.cmake"
      COMMAND_ERROR_IS_FATAL ANY)
    add_subdirectory("${BUCK_RUNTIME_SOURCE_DIR}" runtime EXCLUDE_FROM_ALL)
  endif()
  # The pinned runtime supplies this GCC warning flag unconditionally.
  # MSVC treats /Wno-unused-parameter as an invalid numeric warning level.
  if(MSVC)
    foreach(BUCK_RUNTIME_TARGET IN ITEMS ultramodern librecomp)
      get_target_property(BUCK_RUNTIME_OPTIONS ${BUCK_RUNTIME_TARGET} COMPILE_OPTIONS)
      list(REMOVE_ITEM BUCK_RUNTIME_OPTIONS "-Wno-unused-parameter")
      set_property(TARGET ${BUCK_RUNTIME_TARGET} PROPERTY COMPILE_OPTIONS "${BUCK_RUNTIME_OPTIONS}")
    endforeach()
  endif()
  find_package(Threads REQUIRED)
  add_library(buck_assets STATIC native/host/asset_pack.cpp)
  target_include_directories(buck_assets PUBLIC native/include)
  add_library(buck_pak_storage STATIC native/host/pak_storage.cpp)
  target_include_directories(buck_pak_storage PUBLIC native/include)
  function(buck_bundle_assets target)
    add_custom_command(TARGET ${target} POST_BUILD
      COMMAND ${CMAKE_COMMAND} -E make_directory "$<TARGET_FILE_DIR:${target}>/assets"
      COMMAND ${CMAKE_COMMAND} -E copy_if_different
        "${CMAKE_CURRENT_SOURCE_DIR}/native/assets/buck-usa.bba" "$<TARGET_FILE_DIR:${target}>/assets/buck-usa.bba")
  endfunction()
  add_executable(buck_native_probe native/host/main.cpp native/host/cartridge.cpp native/host/pak.cpp native/host/save_validation.cpp native/host/untranslated.cpp native/rsp/audio.cpp native/rsp/dispatcher.cpp)
  target_link_libraries(buck_native_probe PRIVATE buck_game buck_assets buck_pak_storage librecomp ultramodern Threads::Threads)
  buck_bundle_assets(buck_native_probe)
  target_include_directories(buck_native_probe PRIVATE native/recompiled native/include native/third_party)
  if(BUILD_TESTING)
    add_executable(buck_pak_tests native/tests/pak_test.cpp native/host/pak.cpp)
    target_include_directories(buck_pak_tests PRIVATE native/third_party)
    target_link_libraries(buck_pak_tests PRIVATE buck_pak_storage)
    add_test(NAME native_progress_storage COMMAND buck_pak_tests)
    if(BUCK_BUILD_PLAYER)
      set(BUCK_SAVE_VALIDATION_TARGET buck_bumble)
    else()
      set(BUCK_SAVE_VALIDATION_TARGET buck_native_probe)
    endif()
    add_test(NAME original_save_filesystem COMMAND ${CMAKE_COMMAND}
      "-DPROBE_EXECUTABLE=$<TARGET_FILE:${BUCK_SAVE_VALIDATION_TARGET}>" "-DTEST_BASE_DIR=${CMAKE_CURRENT_BINARY_DIR}"
      -P "${CMAKE_CURRENT_SOURCE_DIR}/native/tests/save-sdk.cmake")
    add_executable(buck_asset_tests native/tests/assets_test.cpp)
    target_link_libraries(buck_asset_tests PRIVATE buck_assets)
    add_test(NAME native_asset_pack COMMAND buck_asset_tests "${CMAKE_CURRENT_SOURCE_DIR}/native/assets/buck-usa.bba")
    add_executable(buck_platform_tests native/tests/platform_test.cpp)
    target_include_directories(buck_platform_tests PRIVATE native/third_party)
    # The SDK and host scheduler have mutual references in their static archives.
    target_link_libraries(buck_platform_tests PRIVATE librecomp ultramodern librecomp ultramodern Threads::Threads)
    add_test(NAME native_controller_services COMMAND buck_platform_tests)
    add_test(NAME unsupported_direct_rdp COMMAND buck_platform_tests --unsupported-rdp)
    set_tests_properties(unsupported_direct_rdp PROPERTIES WILL_FAIL TRUE)
  endif()
  if(UNIX AND NOT APPLE)
    target_link_options(buck_native_probe PRIVATE -rdynamic)
  endif()
  buck_enable_audio_simd(buck_native_probe)
endif()

if(BUCK_BUILD_PLAYER)
  if(NOT WIN32 AND NOT CMAKE_SYSTEM_NAME STREQUAL "Linux")
    message(FATAL_ERROR "The native player currently supports Windows and Linux.")
  endif()
  set(RT64_STATIC ON CACHE BOOL "" FORCE)
  set(RT64_SDL_WINDOW_VULKAN ON CACHE BOOL "" FORCE)
  set(NFD_BUILD_TESTS OFF CACHE BOOL "" FORCE)
  set(ZSTD_BUILD_TESTS OFF CACHE BOOL "" FORCE)
  set(ZSTD_BUILD_PROGRAMS OFF CACHE BOOL "" FORCE)
  if(UNIX)
    set(NFD_PORTAL ON CACHE BOOL "" FORCE)
    find_package(SDL2 REQUIRED)
  endif()
  if(NOT BUCK_RT64_SOURCE_DIR)
    include(FetchContent)
    FetchContent_Declare(buck_rt64
      GIT_REPOSITORY https://github.com/rt64/rt64.git
      GIT_TAG 23cab603c4f9f4a8b369b38e036f1aa484603878
      GIT_SUBMODULES_RECURSE TRUE
      SOURCE_SUBDIR buck_defer_until_shaders_are_installed
      PATCH_COMMAND "${CMAKE_COMMAND}" "-DRT64_DIR=<SOURCE_DIR>"
        -P "${CMAKE_CURRENT_SOURCE_DIR}/native/toolchain/apply-approved-art.cmake")
    FetchContent_MakeAvailable(buck_rt64)
    set(BUCK_RT64_SOURCE_DIR "${buck_rt64_SOURCE_DIR}")
    set(BUCK_RT64_BUILD_DIR "${buck_rt64_BINARY_DIR}")
  else()
    execute_process(COMMAND "${CMAKE_COMMAND}" "-DRT64_DIR=${BUCK_RT64_SOURCE_DIR}"
      -P "${CMAKE_CURRENT_SOURCE_DIR}/native/toolchain/apply-approved-art.cmake"
      COMMAND_ERROR_IS_FATAL ANY)
    set(BUCK_RT64_BUILD_DIR "${CMAKE_BINARY_DIR}/rt64")
  endif()
  include(native/graphics/rt64.cmake)
  add_subdirectory("${BUCK_RT64_SOURCE_DIR}" "${BUCK_RT64_BUILD_DIR}")
  add_executable(buck_bumble native/host/main.cpp native/host/player.cpp native/host/renderer.cpp
    native/host/cartridge.cpp native/host/pak.cpp native/host/save_validation.cpp native/host/untranslated.cpp native/rsp/audio.cpp native/rsp/dispatcher.cpp)
  add_custom_command(TARGET buck_bumble POST_BUILD
    COMMAND "${CMAKE_COMMAND}" -E copy_directory
      "${CMAKE_CURRENT_SOURCE_DIR}/native/toolchain/approved-art/outpost-pack"
      "$<TARGET_FILE_DIR:buck_bumble>/assets/outpost-pack"
    VERBATIM)

  target_link_libraries(buck_bumble PRIVATE buck_game buck_assets buck_pak_storage librecomp ultramodern Threads::Threads rt64)
  if(WIN32)
    target_sources(buck_bumble PRIVATE native/host/report_windows.cpp)
    target_link_libraries(buck_bumble PRIVATE winhttp bcrypt user32 gdi32)
    target_compile_definitions(buck_bumble PRIVATE BUCK_REPORT_VERSION="${PROJECT_VERSION}")
    if(BUILD_TESTING)
      add_executable(buck_report_windows_test native/tests/report_windows_test.cpp)
      target_link_libraries(buck_report_windows_test PRIVATE winhttp bcrypt user32 gdi32)
      add_test(NAME buck_report_windows COMMAND buck_report_windows_test)
    endif()
  endif()
  buck_bundle_assets(buck_bumble)
  target_compile_definitions(buck_bumble PRIVATE BUCK_RENDER_PLAYER SDL_MAIN_HANDLED)
  target_include_directories(buck_bumble PRIVATE native/recompiled native/include native/third_party
    "${BUCK_RT64_SOURCE_DIR}/src" "${BUCK_RT64_SOURCE_DIR}/src/contrib"
    "${BUCK_RT64_SOURCE_DIR}/src/contrib/hlslpp/include" "${BUCK_RT64_SOURCE_DIR}/src/contrib/dxc/inc"
    "${BUCK_RT64_SOURCE_DIR}/src/rhi" "${BUCK_RT64_SOURCE_DIR}/src/render" "${CMAKE_BINARY_DIR}/src")
  buck_enable_audio_simd(buck_bumble)
  if(WIN32)
    target_compile_definitions(buck_bumble PRIVATE NOMINMAX)
    target_compile_options(buck_bumble PRIVATE /utf-8)
    set(BUCK_SDL_DIR "${BUCK_RT64_SOURCE_DIR}/src/contrib/mupen64plus-win32-deps/SDL2-2.26.3")
    target_include_directories(buck_bumble PRIVATE "${BUCK_SDL_DIR}/include")
    target_link_directories(buck_bumble PRIVATE "${BUCK_SDL_DIR}/lib/x64")
    foreach(BUCK_DLL IN ITEMS dxcompiler dxil)
      add_custom_command(TARGET buck_bumble POST_BUILD COMMAND ${CMAKE_COMMAND} -E copy_if_different
        "${BUCK_RT64_SOURCE_DIR}/src/contrib/dxc/bin/x64/${BUCK_DLL}.dll" "$<TARGET_FILE_DIR:buck_bumble>")
    endforeach()
    add_custom_command(TARGET buck_bumble POST_BUILD COMMAND ${CMAKE_COMMAND} -E copy_if_different
      "${BUCK_SDL_DIR}/lib/x64/SDL2.dll" "$<TARGET_FILE_DIR:buck_bumble>")
  else()
    target_compile_definitions(buck_bumble PRIVATE RT64_SDL_WINDOW_VULKAN)
    target_link_libraries(buck_bumble PRIVATE SDL2::SDL2 ${CMAKE_DL_LIBS} atomic)
    target_link_options(buck_bumble PRIVATE -rdynamic)
  endif()
  if(BUILD_TESTING)
    add_executable(buck_sdl_tests native/tests/sdl_controls_test.cpp)
    target_compile_definitions(buck_sdl_tests PRIVATE SDL_MAIN_HANDLED)
    if(WIN32)
      target_compile_definitions(buck_sdl_tests PRIVATE NOMINMAX)
      target_include_directories(buck_sdl_tests PRIVATE "${BUCK_SDL_DIR}/include")
      target_link_libraries(buck_sdl_tests PRIVATE "${BUCK_SDL_DIR}/lib/x64/SDL2.lib")
      add_dependencies(buck_sdl_tests buck_bumble)
    else()
      target_link_libraries(buck_sdl_tests PRIVATE SDL2::SDL2)
    endif()
    add_test(NAME player_sdl_controls COMMAND buck_sdl_tests)
  endif()

endif()
