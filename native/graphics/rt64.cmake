include("${CMAKE_CURRENT_LIST_DIR}/apply.cmake")
buck_patch_renderer("${BUCK_RT64_SOURCE_DIR}" "${CMAKE_CURRENT_LIST_DIR}/rt64.patch")

# Upstream DXC commands only depend on RasterPS.hlsl. Invalidate their
# outputs when the shared shader changes, including on incremental builds.
set(shader_dir "${BUCK_RT64_SOURCE_DIR}/src/shaders")
foreach(shader IN ITEMS surface.glsl surface.hlsli sky.glsl contact.glsl finish.glsl finish.hlsli
                        BuckSkyPS.hlsl BuckContactPS.hlsl)
  set(source "${CMAKE_CURRENT_LIST_DIR}/${shader}")
  set(dest "${shader_dir}/${shader}")
  execute_process(COMMAND "${CMAKE_COMMAND}" -E compare_files "${source}" "${dest}"
    RESULT_VARIABLE changed)
  configure_file("${source}" "${dest}" COPYONLY)
  if(changed)
    file(TOUCH_NOCREATE "${shader_dir}/RasterPS.hlsl" "${shader_dir}/VideoInterfacePS.hlsl"
      "${shader_dir}/BuckSkyPS.hlsl" "${shader_dir}/BuckContactPS.hlsl")
  endif()
endforeach()
