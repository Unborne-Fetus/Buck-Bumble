find_package(Git REQUIRED)
set(art "${CMAKE_CURRENT_LIST_DIR}/approved-art")
execute_process(COMMAND "${GIT_EXECUTABLE}" apply --reverse --check "${art}/outpost.patch"
  WORKING_DIRECTORY "${RT64_DIR}" RESULT_VARIABLE outpost_reverse ERROR_QUIET)
if(outpost_reverse EQUAL 0)
  execute_process(COMMAND "${GIT_EXECUTABLE}" apply --reverse "${art}/outpost.patch"
    WORKING_DIRECTORY "${RT64_DIR}" COMMAND_ERROR_IS_FATAL ANY)
endif()
execute_process(COMMAND "${GIT_EXECUTABLE}" apply --recount --check "${art}/rt64.patch"
  WORKING_DIRECTORY "${RT64_DIR}" RESULT_VARIABLE forward ERROR_QUIET)
if(forward EQUAL 0)
  execute_process(COMMAND "${GIT_EXECUTABLE}" apply --recount "${art}/rt64.patch"
    WORKING_DIRECTORY "${RT64_DIR}" COMMAND_ERROR_IS_FATAL ANY)
else()
  execute_process(COMMAND "${GIT_EXECUTABLE}" apply --recount --reverse --check "${art}/rt64.patch"
    WORKING_DIRECTORY "${RT64_DIR}" RESULT_VARIABLE reverse ERROR_VARIABLE reason)
  if(NOT reverse EQUAL 0)
    message(FATAL_ERROR "Approved-art patch does not match the pinned renderer: ${reason}")
  endif()
endif()
execute_process(COMMAND "${GIT_EXECUTABLE}" apply --check "${art}/outpost.patch"
  WORKING_DIRECTORY "${RT64_DIR}" RESULT_VARIABLE outpost_forward ERROR_QUIET)
if(outpost_forward EQUAL 0)
  execute_process(COMMAND "${GIT_EXECUTABLE}" apply "${art}/outpost.patch"
    WORKING_DIRECTORY "${RT64_DIR}" COMMAND_ERROR_IS_FATAL ANY)
else()
  execute_process(COMMAND "${GIT_EXECUTABLE}" apply --reverse --check "${art}/outpost.patch"
    WORKING_DIRECTORY "${RT64_DIR}" COMMAND_ERROR_IS_FATAL ANY)
endif()
file(GLOB includes "${art}/buck_approved_*.inc")
if(NOT includes)
  message(FATAL_ERROR "Approved-art mesh includes are missing")
endif()
file(COPY ${includes} DESTINATION "${RT64_DIR}/src/hle")

# Mesh archives are authored arrays only; extract them before RT64 is configured.
file(GLOB meshes "${art}/buck_approved_*.zip")
list(LENGTH meshes mesh_count)
if(NOT mesh_count EQUAL 6)
  message(FATAL_ERROR "Expected exactly six approved-art mesh archives")
endif()
foreach(mesh IN LISTS meshes)
  file(ARCHIVE_EXTRACT INPUT "${mesh}" DESTINATION "${RT64_DIR}/src/hle")
endforeach()
