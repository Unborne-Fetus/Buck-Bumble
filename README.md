# Buck Bumble — native reconstruction

The active project recovers the USA game's code into C and compiles it ahead of
time for the host CPU. The game functions are editable source files under
[native/recompiled/](native/recompiled/). Readable reconstructed implementations
live in [native/src/recovered.c](native/src/recovered.c) and are selected by the
native build.

**This is an experimental port.** Native startup now renders the
original startup, title menu and Mission 1. Keyboard movement and camera turning
work in that mission. Mission completion, later levels and Windows
gameplay remain unvalidated. The audio DSP is also compiled C++.

**The native download runs without a ROM.** Extract the entire download and
launch `buck_bumble.exe`. Its `assets/buck-usa.bba` contains the extracted game
data; the cartridge header, reviewed CPU functions and compiled audio program
are omitted. See [the asset format](native/assets/README.md).

The native build does not use the previous EmulatorJS/Mupen runtime. Its source
is archived under `legacy/emulated-player/` and is excluded from builds and
deployments. There is no emulation fallback.

## Enhanced graphics

The development builds for Windows and web add a cloud layer and soft
sunlight to the single-player daylight sky. The original painted textures
guide leaf and stone detail, highlights and ripples. Nearby surfaces pick
up contact shading where depth data is available. A final pass softens
diagonals and gives bright effects a small glow. Desktop also requests
2× MSAA where supported and uses bilinear filtering in enhanced mode.

Use `BUCK_CLASSIC_DISPLAY=1` for the original desktop presentation or
`BUCK_LOW_RES=1` to reduce GPU cost. `BUCK_CLASSIC_ART=1` disables the new
lighting and meshes independently of the widescreen setting. In the browser,
use `?graphics=classic` for original sampling or `?art=off` to compare at the
current resolution. See [renderer notes](native/graphics/README.md).

## Play in your browser

**[Open the Buck Bumble browser player](https://unborne-fetus.github.io/Buck-Bumble/)**
and click **Play now**. The recovered C game and compiled audio run as WebAssembly,
with WebGL 2 graphics. The game data loads automatically: no install, ROM picker,
configuration, browser extension, or local server is required. Progress is saved
in this browser automatically. Use an up-to-date desktop browser with WebGL 2.

WASD steers; J/K are A/B; Space is Z/fire; Enter is Start; Q/E are the shoulders;
arrows are the C buttons. Sound, pause, and fullscreen controls are below the game.
Choose **1080p** or **Ultrawide** before pressing Play to use a 1920×1080 or
2520×1080 drawing buffer. Use Standard if a higher mode runs slowly. The top-right
build label identifies the browser build when reporting a problem.

See [browser build instructions](native/web/README.md). This remains experimental;
mission completion and later levels need validation. The approved Outpost paving
is present in the browser remaster; other desktop RT64 art replacements remain
Windows-specific. Classic uses the original Outpost artwork.

## Current source

- 1,918 reviewed function candidates with ROM/RAM addresses and sizes.
- 1,865 translated C implementations, including every current candidate in the
  main game-code range; 46 SDK symbols map to native platform services.
- 7 untranslated platform/debug/data candidates, retained with diagnostics.
  The host exits if an unresolved target is called rather than fabricating a
  result.
- Readable source for the audio heap initializer/allocator and a seven-byte
  piecewise curve decoder. These replace the corresponding translated routines
  in the active native build.
- Native tests compare reconstructed routines with separately compiled literal
  translations, checking memory outputs and return values across randomized
  and boundary inputs.

These are candidate and translation counts, not validated decompilation
coverage. See [the recovery notes](native/recovery/README.md),
[original ROM/load-map analysis](reverse-engineering/README.md), and
[toolchain pins](native/toolchain.lock.json).

## Build editable native code

Use CMake 3.20+ and a recent C/C++ compiler (GCC 14 is verified locally; the
Windows workflow uses MSVC). The checked-in C is sufficient for the core build
and reference tests; no cartridge, Node.js, Godot or emulator is needed.

```sh
cmake -S . -B build/native -DCMAKE_BUILD_TYPE=Release
cmake --build build/native --config Release -j 3
ctest --test-dir build/native -C Release --output-on-failure
python3 -m unittest discover -s native/tests -p '*_test.py'
```

The output includes `buck_game`, a native static library containing the
translated game/support functions and readable replacements. It is not a game
launcher by itself. Each translated function has its own file so a recovered
implementation can replace it without rewriting unrelated generated code.

## Native boot validation host

```sh
cmake -S . -B build/host -DBUCK_BUILD_HOST=ON -DCMAKE_BUILD_TYPE=Release
cmake --build build/host --target buck_native_probe --config Release -j 3
./build/host/buck_native_probe
```

This fetches the pinned N64ModernRuntime sources for host threads, queues,
timers and native asset reads. An existing checkout can be supplied with
`-DBUCK_RUNTIME_SOURCE_DIR=/path/N64ModernRuntime`.
The build applies the checked-in runtime patch for controller reset/disconnect
status, native data loading and an explicit diagnostic for unsupported direct raw RDP submission.

The probe executes statically compiled C and the compiled audio DSP. It
succeeds only after graphics submission and a completed audio task. Its
headless renderer does not draw a frame. Unsupported calls, DSP failures and
a boot timeout fail explicitly.

## Experimental native player

The `buck_bumble` target connects the compiled game and audio DSP to an RT64
host GPU renderer, SDL input and SDL audio output. It has no game CPU
interpreter. This is an experimental build with the startup limitation above.

```sh
cmake -S . -B build/player -DBUCK_BUILD_PLAYER=ON -DCMAKE_BUILD_TYPE=Release
cmake --build build/player --target buck_bumble --config Release -j 3
./build/player/buck_bumble
```

Windows CI uses Clang and Ninja in a Visual Studio developer environment and
packages `buck_bumble.exe` with SDL2 and compiler DLLs. Download the
`Buck-Bumble-Native-Experimental-Windows` artifact from a successful workflow
run and extract the whole archive. Double-click `buck_bumble.exe`; no ROM
selection, installation or command-line argument is needed.

[Download the standalone Windows ZIP](https://github.com/Unborne-Fetus/Buck-Bumble/releases/download/native-standalone-0.3.0-alpha2/Buck-Bumble-Native-Standalone-Windows.zip)
from the [experimental release with native progress saving](https://github.com/Unborne-Fetus/Buck-Bumble/releases/tag/native-standalone-0.3.0-alpha2).
Newer development builds are available in [Actions on main](https://github.com/Unborne-Fetus/Buck-Bumble/actions/workflows/native.yml).
The ZIP contains the player, DLLs, native asset pack and notices. It does not
contain a `.z64` cartridge image.

In PowerShell, use the full path to the extracted executable:

```powershell
& "C:\path\to\extracted\buck_bumble.exe"
```

Alternatively, open PowerShell in the extracted player folder and use
`.\buck_bumble.exe`. Keep `SDL2.dll`, `dxcompiler.dll`, `dxil.dll` and the
`assets` folder beside the executable. The player locates assets relative to
the executable, independently of the terminal's current folder.

`buck_bumble.exe --verify-assets` validates the bundled data without opening
a window. Developers can use `--assets /path/buck-usa.bba` to select another
copy of the matching native asset pack.

Linux builds need SDL2 and D-Bus development headers, plus a Vulkan driver.
Both runtime and renderer sources are fetched at pinned revisions.

Keyboard: WASD is the stick, J is A, K is B, Space is Z, Enter is Start,
Q/E are L/R, and the arrow keys are the C buttons. A connected SDL game
controller uses its left stick, A/B/Start, shoulders, left trigger and right
stick. Controllers can connect or reconnect while the game is running; the
keyboard stays active. Press **F1** for **Options → Keyboard**. Click a binding or select it
with the arrow keys and press Enter, then press its new key. Assigning a key
already in use swaps the two actions. Changes are saved to your profile;
**Reset Defaults** restores the original layout. Esc closes Options first.

The player version is shown in the title bar and Options. Select **Check
Updates** in Options to open the project's releases (including previews).
Download and extract the full ZIP before launching the new executable. The
game saves and key bindings live outside the extracted folder and carry over.

## Progress saving

The original game save routines use a native file-backed Controller Pak on
controller port 1. The player creates it automatically; no accessory or setup
is needed. The original game handles its save slots and progress data.

- Windows: `%LOCALAPPDATA%\BuckBumble\saves\controller1.mpk`
- Linux: `$XDG_DATA_HOME/buck-bumble/saves/controller1.mpk`, or
  `~/.local/share/buck-bumble/saves/controller1.mpk` when that variable is unset.

Save data stays in your user profile when you replace the player download.
Writes use a flushed temporary file and atomic replacement. Existing files
with an invalid size are preserved and reported instead of reset.

The storage tests exercise the original compiled PFS routines through
initialization, file allocation, saving, reopening and loading. Developers can
run `buck_native_probe --test-save /path/to/a/new/test-profile` to repeat the
integration check without touching their usual saves.

## Reproduce the translation

The verified input is **Buck Bumble USA, revision 0**, normalized SHA-256
`d21e3d1c2ec4d7f025cfaa119553be9a5fa87a9fd6625ef1ef44dc1d4b0aa54b`.

```sh
python3 -m venv .venv
.venv/bin/pip install -r native/requirements.txt
PATH="$PWD/.venv/bin:$PATH" python native/tools/build_recompiler.py
python native/tools/recompile.py '/path/Buck Bumble (USA).z64'
```

Activate the virtual environment in the usual way on Windows. Pass
`--recompiler /path/N64Recomp` when using an existing tool build. Translation
goes to `.cache/native-regenerated/`, leaving checked-in edits intact. Review
the diff before copying regenerated files into `native/recompiled/`.

The ROM is needed only to reproduce the reverse-engineering export. Regenerate
the checked-in native pack with:

```sh
python native/tools/extract_assets.py '/path/Buck Bumble (USA).z64'
```

Players and normal source builds use the checked-in asset pack. No ROM is
included in Git or public build artifacts. The reviewed function manifest and explicit exclusions
make regeneration fail on new translation errors instead of silently dropping
code or replacing instructions with NOPs.

## Next integration work

Validate mission completion and later levels.
Naming, data structures, and readable
source reconstruction continue alongside that work.

Buck Bumble was developed by Argonaut Software and published by Ubi Soft.
Original game code/assets retain their ownership. Project-authored adapters and
tools use the root GPL license; N64Recomp's vendored compatibility header is MIT
licensed with its notice in `native/third_party/`. N64ModernRuntime is GPL v3.
