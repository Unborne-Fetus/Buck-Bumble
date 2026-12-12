# Components and corresponding source

The launcher and research tools added in version 0.2.0 are licensed under GNU
GPL v3 or later. See LICENSE. Buck Bumble's game code, audio, graphics, and ROM
are separate works owned by their respective rightsholders and are not included
in the source repository or public builds. The historical wordmark comes from
the existing repository's title assets. The archived Godot demo retains its
original asset credits and font license.

## EmulatorJS 4.2.3

Copyright Ethan O'Brien and EmulatorJS contributors, GPL v3 or later.
Source: https://github.com/EmulatorJS/EmulatorJS/tree/e150dc0491ae747028919fb82d6598954976ede6
License: https://github.com/EmulatorJS/EmulatorJS/blob/v4.2.3/LICENSE
Build input: npm @emulatorjs/emulatorjs@4.2.3 (SHA-256 in runtime.lock.json).
The build concatenates the frontend sources in loader order, copies its CSS,
and removes the automatic localhost CDN update probe (see the explicit patch
in scripts/prepare-runtime.mjs). Individual editable patched sources and the license
are also included under runtime/ in every web/desktop build.

## Mupen64Plus Next / RetroArch / GLideN64

Build input: npm @emulatorjs/core-mupen64plus_next@4.2.3, built
2025-06-14T18:12:53+00:00 (SHA-256 in runtime.lock.json).
The compressed core embeds its license, core metadata, JavaScript glue and WASM.
The frontend exposes the core license in its settings. Its modern and legacy
single-thread builds are shipped unchanged. No BIOS is required.

Core source: https://github.com/EmulatorJS/mupen64plus-libretro-nx
Build system and component source references: https://github.com/EmulatorJS/build
RetroArch source: https://github.com/EmulatorJS/RetroArch
RetroArch revision used by the core: 6dd4353937ef48b6ec0bfbdbb15d1c5992d86927
RetroArch license: https://github.com/EmulatorJS/RetroArch/blob/6dd4353937ef48b6ec0bfbdbb15d1c5992d86927/COPYING
Mupen64Plus license: GNU GPL v2 or later; RetroArch: GNU GPL v3 or later.
See the embedded core license for bundled dependencies and additional notices.

## Electron 45.7.0 (desktop distribution)

Copyright Electron contributors, MIT.
Source: https://github.com/electron/electron/tree/v45.7.0
Electron LICENSE and LICENSES.chromium.html accompany the desktop runtime.

## Development tools

Playwright: Apache-2.0, https://github.com/microsoft/playwright
electron-builder: MIT, https://github.com/electron-userland/electron-builder
Capstone (optional ROM disassembly): BSD-3-Clause, https://github.com/capstone-engine/capstone
