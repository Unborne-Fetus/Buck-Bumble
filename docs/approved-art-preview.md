# Native art preview
This preview includes six authored 3D art placements: the sandstone arch face,
the Radar Run brickwork module, the raised launch pad, dense hedge,
wind-bent grass, and bridge trim. It does not replace every instance of
these surfaces across the game. Collision and level layout remain original.
The native renderer supersamples at up to 1200 lines for 1080p output and widens the scene to fit the
window; authored 2D art and gameplay timings remain original. Small safe-area margins hide cartridge overscan artifacts. Resizing to
an ultrawide aspect ratio does not stretch 3D objects.
For troubleshooting, set BUCK_LOW_RES=1 before startup to use a lower
render scale, BUCK_CLASSIC_DISPLAY=1 to restore the stock 4:3 presentation,
or BUCK_CLASSIC_ART=1 to disable the new meshes without modifying saves.

Alpha 5 adds the approved Outpost paving mix: the original lighting and
approved paving texture with a restrained raised profile. The model is limited
to verified floor faces and does not alter collision. Other objects that share
the original tile retain that tile. This package is the Windows native preview;
the browser renderer is not modified by it.

A separate native menu pass draws eligible non-depth 2D artwork at the full UI
sampling rate and filters its edges. This keeps the original artwork, lettering
and layout, including the animated selection highlight. The 3D scene is not
sharpened by this pass. Use BUCK_CLASSIC_DISPLAY=1 for original UI sampling.
