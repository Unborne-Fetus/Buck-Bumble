# Surface lighting

Edit `surface.glsl` for both platforms. RT64 compiles it through a small HLSL
adapter. GLideN64 embeds the same source at configure time. The patches target
the revisions pinned in CMake. Use a disposable checkout for local overrides
because configuring a player patches that checkout.

The shaders use derivatives of reciprocal clip W to estimate surface facing.
The key light is camera-relative. The diffuse ramp retains the existing baked
lighting and the shader uses colour to estimate foliage and satin highlights.
These are approximations. No shadow maps, light probes or new material maps
are required. Texture coordinates anchor grain to the geometry, and the
pixel footprint fades it out when texels get small. The effect runs on
depth-tested, depth-writing textured perspective draws before blending.
Alpha, coverage and the game's fog calculations stay in the renderer.

The daylight gradient is a separate pass on the single-player clear at
`0x80054A54`. Its bounds and RGBA5551 fill (`0x55F1`, RGB 82/189/197
before display gamma) distinguish it from depth clears and menu fills.
RT64 uses adjacent clear rectangles. WebGL interpolates the gradient in
the existing fill draw. Both preserve the original scissor and draw order.

## Verification

On Linux x86-64 with the pinned RT64 checkout and its DXC submodule, run
`bash native/tests/check-raster.sh /path/to/rt64`. This checks repeat patch
application and compiles DXIL and SPIR-V shader variants with and without MSAA.
It does not exercise Windows drivers.

Run the [web smoke test](../web/README.md) for the paired scene captures.
Compare `scene-original.png` and `scene-lit.png` at the same resolution.
The test changes only lighting between captures. Use the separate Outpost
check to verify paving stays isolated. For a manual comparison with all
optional art disabled, use `?graphics=1080p&art=off`.
