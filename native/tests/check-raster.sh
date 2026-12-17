#!/usr/bin/env bash
# Run against a disposable pinned RT64 checkout with the dxc submodule.
set -euo pipefail
cd "$(dirname "$0")/../.."
rt="$(realpath "${1:?Pass the path to the pinned RT64 checkout}")"
dxc="$rt/src/contrib/dxc"
export LD_LIBRARY_PATH="$dxc/lib/x64${LD_LIBRARY_PATH:+:$LD_LIBRARY_PATH}"
output="$(mktemp)"
trap 'rm -f "$output"' EXIT
for pass in 1 2; do
    cmake -DRT64_DIR="$rt" -P native/toolchain/apply-approved-art.cmake
    cmake -DBUCK_RT64_SOURCE_DIR="$rt" -P native/graphics/rt64.cmake
done
source_file=RasterPS
compile_shader() {
    "$dxc/bin/x64/dxc-linux" -I"$rt/src" -Wno-ignored-attributes "$@" \
        "$rt/src/shaders/$source_file.hlsl" -Fo "$output"
}
for mode in single multi; do
    samples=()
    if [[ $mode == multi ]]; then samples=(-D MULTISAMPLING); fi
    compile_shader "${samples[@]}" -D LIBRARY -T lib_6_3
    pixel=("${samples[@]}" -T ps_6_3 -E PSMain)
    compile_shader "${pixel[@]}" -D DYNAMIC_RENDER_PARAMS
    vulkan=("${pixel[@]}" -spirv -fspv-target-env=vulkan1.0 -fvk-use-dx-layout)
    compile_shader "${vulkan[@]}" -D DYNAMIC_RENDER_PARAMS
    compile_shader "${vulkan[@]}" -D SPEC_CONSTANT_RENDER_PARAMS
    compile_shader "${vulkan[@]}" -D SPEC_CONSTANT_RENDER_PARAMS -D VERTEX_FLAT_COLOR
done

for backend in dxil spirv; do
    opts=(-T ps_6_3 -E PSMain)
    if [[ $backend == spirv ]]; then opts+=(-spirv -fspv-target-env=vulkan1.0 -fvk-use-dx-layout); fi
    source_file=BuckSkyPS
    compile_shader "${opts[@]}"
    source_file=BuckContactPS
    compile_shader "${opts[@]}"
    compile_shader "${opts[@]}" -D MULTISAMPLING
    source_file=VideoInterfacePS
    compile_shader "${opts[@]}"
    compile_shader "${opts[@]}" -D PIXEL_ANTIALIASING
done
