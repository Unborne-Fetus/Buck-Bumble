# No-cartridge browser port: asset layer
This is not a playable browser build. The module reads and validates the same
Buck Bumble native asset pack as the Windows executable, fetches it without
a cartridge picker, and expands it into a zero-filled byte buffer using the
same 55 mapped segments. No cartridge file, game asset, or ROM is included
with this source. Assets stay in the browser or local test process.
  
From a checkout with the existing native asset pack:
```sh
BUCK_VERIFY_EXISTING_PACK=path/to/buck-usa.bba node --test asset-pack.test.mjs
```
The tests compare decoded data against an independent reference digest and
exercise local HTTP Fetch plus malformed input. These are not gameplay tests.

## Remaining before matching Windows
1. Build and test the translated game core as WebAssembly using a pinned
   Emscripten toolchain. Keep the native renderer and SDL host excluded.
2. Implement the browser runtime: worker scheduling and Wasm memory, input,
   audio output, and persistent Controller Pak saves. Do not enable native
   dynamic code or OS-specific memory mapping.
3. Provide a browser-compatible display-list renderer using a browser GPU API.
   Keep the game's original frame layout and implement the remaster's mesh
   overrides and wide projection against equivalent visual tests.
4. Boot with the accompanying allowed asset data and play past the original
   title into Shock Strike. Verify save/resume and gameplay on desktop and
   mobile. Do not replace the live landing page with an unplayable probe.
