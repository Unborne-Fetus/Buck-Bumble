# Enhanced renderer

The Windows and browser players share four shader sources. RT64 compiles
them with small HLSL adapters. GLideN64 embeds them in GLSL programs at
configure time. The renderer patches target the revisions pinned in CMake.
Use a fresh build directory when upgrading from Alpha 7. For dependency
overrides, use disposable checkouts because configuration patches them.

## How a frame is drawn

1. **Daylight.** `sky.glsl` shades the single-player daytime background
   emitted at `0x80054A54`. Its bounds and RGBA5551 colour `0x55F1`
   distinguish the sky from other clears. Cloud density comes from five
   scales of noise projected towards a hazy horizon. Sunlight warms cloud
   edges. This is a screen-aligned backdrop. RT64 uses a fullscreen triangle
   clipped to the clear rectangle. WebGL interpolates the fill coordinates.
2. **Surfaces.** `surface.glsl` estimates facing from derivatives of
   reciprocal clip W on textured, depth-writing perspective triangles.
   The key light is camera-relative. Painted colour and slope determine
   which pixels get foliage, stone, satin and rippling water effects.
   These estimates can misclassify surfaces. Texel coordinates anchor
   details to the geometry and the pixel footprint fades them with distance.
   Depth-tested translucent draws have a separate highlight response for
   warm flames and blue electrical effects. The original alpha and blend
   rules still control visibility.
3. **Contact shading.** `contact.glsl` samples four opposing depth pairs,
   compensates for slopes and rejects large depth jumps. Only nearby
   geometry visible on screen can contribute. RT64 runs the pass after
   depth-writing geometry and before the first subsequent rectangle in
   the daylight scene. It accepts single-sample or multisampled depth.
   WebGL uses a matching single-sample depth texture when available and
   fades the effect out around the upper and lower HUD.
4. **Display.** `finish.glsl` softens high-contrast diagonals, sharpens
   low-contrast detail and adds a small glow around bright pixels before
   gamma correction. The effect fades near the display edges. It operates
   on the composited frame, so text in the centre may also be affected.

## Verification

On Linux x86-64 with the pinned RT64 checkout and its DXC submodule, run
`bash native/tests/check-raster.sh /path/to/rt64`. This checks repeat patch
application and compiles the raster and fullscreen shaders for DXIL and
SPIR-V. It does not exercise Windows drivers.

Run the [browser checks](../web/README.md) for paired scene captures.
Compare `scene-original.png` and `scene-lit.png` at the same resolution.
The separate Outpost check toggles the paving independently. For manual
comparison, use `?graphics=1080p&art=off` or set `BUCK_CLASSIC_ART=1`
on desktop. Classic display and low-resolution desktop modes also bypass
the added shader passes.
