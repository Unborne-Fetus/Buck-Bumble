# Accept a pristine pinned checkout or an already patched incremental build.
function(buck_patch_renderer root patch)
  find_package(Git REQUIRED)
  execute_process(COMMAND "${GIT_EXECUTABLE}" apply --check "${patch}"
    WORKING_DIRECTORY "${root}" RESULT_VARIABLE forward ERROR_QUIET)
  if(forward EQUAL 0)
    execute_process(COMMAND "${GIT_EXECUTABLE}" apply "${patch}"
      WORKING_DIRECTORY "${root}" COMMAND_ERROR_IS_FATAL ANY)
  else()
    execute_process(COMMAND "${GIT_EXECUTABLE}" apply --reverse --check "${patch}"
      WORKING_DIRECTORY "${root}" COMMAND_ERROR_IS_FATAL ANY)
  endif()
endfunction()
