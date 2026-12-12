# Buck Bumble — native reconstruction

The active project recovers the USA game's code into C and compiles it ahead of
time for the host CPU. The game functions are editable source files under
[native/recompiled/](native/recompiled/). Readable reconstructed implementations
live in [native/src/recovered.c](native/src/recovered.c) and are selected by the
native build.

**This is not a finished playable port.** The full native boot path, rendering,
audio task processing, input and save behavior still need integration and
validation. A successful C translation or library build does not prove those
systems or all game paths work.

The native build does not use the previous EmulatorJS/Mupen runtime. Its source
is archived under `legacy/emulated-player/` and is excluded from builds and
deployments. There is no emulation fallback.

## Current source

- 1,910 reviewed function candidates with ROM/RAM addresses and sizes.
- 1,858 translated C implementations, including every current candidate in the
  main game-code range; 41 SDK symbols map to native platform services.
- 11 untranslated platform/debug/data candidates, retained with diagnostics.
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
./build/host/buck_native_probe '/path/Buck Bumble (USA).z64'
```

This fetches the pinned N64ModernRuntime sources for host threads, queues,
timers and cartridge asset reads. An existing checkout can be supplied with
`-DBUCK_RUNTIME_SOURCE_DIR=/path/N64ModernRuntime`.

The probe executes statically compiled C. Its headless renderer is only a
validation boundary: it reports an emitted display list and exits. It does not
render a game frame, implement missing audio microcode, or claim to be a
playable build. Unsupported calls and a boot timeout fail explicitly.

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

The ROM supplies assets and fixed data at runtime. No ROM is included in Git or
public build artifacts. The reviewed function manifest and explicit exclusions
make regeneration fail on new translation errors instead of silently dropping
code or replacing instructions with NOPs.

## Next integration work

Identify and validate the remaining native SDK boundaries, trace a complete boot
through display-list submission, connect a host renderer, statically translate
the required audio task code, and validate original menus, missions, controller
input and saves. Naming, data structures, and readable source reconstruction
continue alongside that work.

Buck Bumble was developed by Argonaut Software and published by Ubi Soft.
Original game code/assets retain their ownership. Project-authored adapters and
tools use the root GPL license; N64Recomp's vendored compatibility header is MIT
licensed with its notice in `native/third_party/`. N64ModernRuntime is GPL v3.
