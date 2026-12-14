find_package(Git REQUIRED)
set(art "${CMAKE_CURRENT_LIST_DIR}/approved-art")
# Remove dependent patches in reverse order before checking an existing tree.
foreach(feature IN ITEMS menu-clarity.patch outpost.patch)
  execute_process(COMMAND "${GIT_EXECUTABLE}" apply --reverse --check "${art}/${feature}"
    WORKING_DIRECTORY "${RT64_DIR}" RESULT_VARIABLE already_patched ERROR_QUIET)
  if(already_patched EQUAL 0)
    execute_process(COMMAND "${GIT_EXECUTABLE}" apply --reverse "${art}/${feature}"
      WORKING_DIRECTORY "${RT64_DIR}" COMMAND_ERROR_IS_FATAL ANY)
  endif()
endforeach()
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
foreach(feature IN ITEMS outpost.patch menu-clarity.patch)
  execute_process(COMMAND "${GIT_EXECUTABLE}" apply --check "${art}/${feature}"
    WORKING_DIRECTORY "${RT64_DIR}" COMMAND_ERROR_IS_FATAL ANY)
  execute_process(COMMAND "${GIT_EXECUTABLE}" apply "${art}/${feature}"
    WORKING_DIRECTORY "${RT64_DIR}" COMMAND_ERROR_IS_FATAL ANY)
endforeach()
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
