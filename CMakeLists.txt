cmake_minimum_required(VERSION 3.20)
project(BuckBumbleNative VERSION 0.3.0 LANGUAGES C CXX)
set(CMAKE_C_STANDARD 17)
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
include(CTest)
option(BUCK_BUILD_HOST "Build the native boot validation host (requires N64ModernRuntime)" OFF)
set(BUCK_RUNTIME_SOURCE_DIR "" CACHE PATH "Existing N64ModernRuntime checkout, or empty to fetch the pinned revision")

file(GLOB BUCK_TRANSLATED CONFIGURE_DEPENDS native/recompiled/*.c)
list(REMOVE_ITEM BUCK_TRANSLATED
  "${CMAKE_CURRENT_SOURCE_DIR}/native/recompiled/func_80019F20.c"
  "${CMAKE_CURRENT_SOURCE_DIR}/native/recompiled/func_80019F80.c"
  "${CMAKE_CURRENT_SOURCE_DIR}/native/recompiled/func_8004C5D0.c")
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
    if(NOT MSVC)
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

if(BUCK_BUILD_HOST)
  if(NOT BUCK_RUNTIME_SOURCE_DIR)
    include(FetchContent)
    FetchContent_Declare(buck_runtime
      GIT_REPOSITORY https://github.com/N64Recomp/N64ModernRuntime.git
      GIT_TAG e4342ae030a9d94aa97a81aafd3368ed7daa74df
      GIT_SUBMODULES_RECURSE TRUE)
    FetchContent_MakeAvailable(buck_runtime)
  else()
    add_subdirectory("${BUCK_RUNTIME_SOURCE_DIR}" runtime EXCLUDE_FROM_ALL)
  endif()
  # The pinned runtime supplies this GCC warning flag unconditionally.
  # MSVC treats /Wno-unused-parameter as an invalid numeric warning level.
  if(MSVC)
    get_target_property(BUCK_RUNTIME_OPTIONS ultramodern COMPILE_OPTIONS)
    list(REMOVE_ITEM BUCK_RUNTIME_OPTIONS "-Wno-unused-parameter")
    set_property(TARGET ultramodern PROPERTY COMPILE_OPTIONS "${BUCK_RUNTIME_OPTIONS}")
  endif()
  find_package(Threads REQUIRED)
  add_executable(buck_native_probe native/host/main.cpp native/host/cartridge.cpp native/host/untranslated.cpp)
  target_link_libraries(buck_native_probe PRIVATE buck_game librecomp ultramodern Threads::Threads)
  target_include_directories(buck_native_probe PRIVATE native/recompiled native/include native/third_party)
  if(UNIX AND NOT APPLE)
    target_link_options(buck_native_probe PRIVATE -rdynamic)
  endif()
endif()
