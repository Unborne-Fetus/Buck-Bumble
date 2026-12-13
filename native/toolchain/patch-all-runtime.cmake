foreach(BUCK_PATCH_FILE IN ITEMS runtime-controller.patch runtime-native-assets.patch runtime-pak.patch)
  set(BUCK_RUNTIME_PATCH "${CMAKE_CURRENT_LIST_DIR}/${BUCK_PATCH_FILE}")
  include("${CMAKE_CURRENT_LIST_DIR}/patch-runtime.cmake")
endforeach()
