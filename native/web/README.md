# Browser player

The player builds the same recovered game C and compiled audio DSP used by the
Windows player to WebAssembly. `runtime.cpp` implements the SDK services with
cooperative Emscripten fibers, browser audio and keyboard input, and a persistent
virtual Controller Pak. GLideN64 is built as a graphics-only display-list backend
with a WebGL 2 window adapter. No Mupen CPU, RSP interpreter, ROM loader, or
EmulatorJS code is included. Graphics ucodes describe display commands; the audio
microprogram executes as the project's compiled C++.

Use Emscripten **4.0.19**, CMake 3.20+, Ninja, and Python 3:

```sh
emcmake cmake -S . -B build/web -G Ninja -DCMAKE_BUILD_TYPE=Release \
  -DBUCK_BUILD_WEB=ON -DBUILD_TESTING=OFF
cmake --build build/web --target buck_web --parallel 4
python3 native/web/package.py build/web dist/web
python3 -m http.server 3000 --directory dist/web
```

Open `http://localhost:3000` for development. The public player is deployed by
`.github/workflows/pages.yml`; users only open its HTTPS link and click Play.
Assets preload automatically. There is no ROM selection or configuration step.
The build pins both graphics and runtime-header dependencies in the CMake files.

WebGL 2 is required. This single-threaded fiber build does not require
SharedArrayBuffer, cross-origin isolation headers, extensions, or a local server
on the player's computer. Saves use IndexedDB at `/persist/controller1.mpk` and
synchronize automatically after file changes. Clearing site data clears saves.

Keyboard: WASD stick, J A, K B, Space Z, Enter Start, Q/E L/R, arrows C buttons.
The browser renders at the original resolution and scales to the window. It uses the original graphics; the desktop RT64 mesh-replacement
and ultrawide features are specific to that renderer.

`BUCK_WEB_HEADLESS=ON` selects a graphics-free core boot diagnostic. Run its
`buck_web.js --probe` under Node from the build directory. It verifies compiled
game threads reach both graphics and compiled audio tasks, but is not a visual
rendering test. The actual WebGL player must also be checked in Chromium.
