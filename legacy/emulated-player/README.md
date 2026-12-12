> Archived implementation. This emulator-based player is excluded from active builds and deployments. See the [native reconstruction](../../README.md).

# Buck Bumble — playable web and Windows build

The main build now plays the original Buck Bumble game. Import a **Buck Bumble
USA revision 0** cartridge once, then start the game in the browser or the
portable Windows application. The runtime is included; no separate emulator
installation, BIOS, video download, or runtime CDN is needed.

**Current implementation:** an emulation-based preservation build using
Mupen64Plus Next in WebAssembly, with an Electron Windows application. This is
not yet a native decompilation or static recompilation. The original game still
executes its MIPS code. The ROM analysis and verified memory map for that next
stage are in [reverse-engineering/](reverse-engineering/README.md).

The previous title-only Godot prototype is archived in
[legacy/title-demo/](legacy/title-demo/). It is no longer the deployed build.

## Play

- **Web:** [Open Buck Bumble](https://unborne-fetus.github.io/Buck-Bumble/).
  Choose your original USA cartridge (`.z64`, `.v64`, or `.n64`), then select
  **Play Buck Bumble**. The original game boots, including its intro, title,
  training, mission selection and gameplay. Use **Start 1P Game** to begin.
- **Windows:** download the `Buck-Bumble-Windows-x64` artifact from the latest
  successful [Windows build](https://github.com/Unborne-Fetus/Buck-Bumble/actions/workflows/windows.yml),
  extract it, and run `Buck-Bumble-0.2.0-Windows-x64.exe`. It includes its player
  and works without an emulator installed. The executable is currently unsigned.
- **Downloadable web build:** extract the `Buck-Bumble-Web` artifact from the
  [Web build](https://github.com/Unborne-Fetus/Buck-Bumble/actions/workflows/web.yml),
  run `python3 -m http.server 3000` in the extracted folder, and open
  `http://localhost:3000`. HTML cannot launch WebAssembly directly from disk.

Cartridge bytes are checked against the complete original SHA-256, normalized
to big endian, and never uploaded. “Remember this cartridge” stores it locally
in IndexedDB. “Remove saved cartridge” deletes that copy while keeping game
saves. No ROM is checked into Git or included in public artifacts.

## Controls and saves

| N64 input | Keyboard |
| --- | --- |
| Analog stick | W / A / S / D |
| D-pad | Arrow keys |
| A / B | Z / X |
| Z trigger | C |
| L / R | Q / E |
| C buttons | I / J / K / L |
| Start | Enter |

The original game uses the analog stick in its menus. Controllers and touch
controls are supported by the player; controller mappings can be changed in
**Control Settings**. The default first-controller accessory is a Memory Pak.
The player toolbar provides pause, restart, fullscreen, save states, and save
file import/export. Controller Pak saves persist locally and are flushed before
returning to the library. Export a save file to move progress between devices.
Browser site-data deletion also removes locally stored cartridges and saves.

WebAssembly emulation needs a modern browser with WebGL and hardware
acceleration. The default internal resolution is 320×240 with the original 4:3
aspect ratio and original game timing. Software-rendered cloud browsers can run
substantially slower; this build does not promise a new 60 fps game simulation.
No mission logic, physics, or game assets have been replaced with approximations.

## Build and check

Use Node.js 24, npm, and `tar` (included on the GitHub Actions runners and current
Windows). No Godot installation or prepared video is needed.

```sh
npm ci
npm test
python3 -m unittest discover -s tests -p '*_test.py'
npm run build
npx playwright install chromium
npm run test:web
npm run dev
```

`npm run build` downloads two exact npm archives, verifies their SHA-256 against
[runtime.lock.json](runtime.lock.json), and stages editable frontend sources and
both WebGL core variants under `dist/web/`. The archives are cached under
`.cache/runtime/`. Later builds can reuse them without network access. The
frontend's localhost CDN update probe is explicitly removed during staging.

```sh
npm start              # desktop application from source
npm run test:desktop   # desktop protocol and renderer smoke check
npm run dist:windows   # portable x64 EXE in release/
```

Electron 45 installs its runtime explicitly. `npm start` and `npm run
test:desktop` do this automatically through `npm run install:electron`.
Both build workflows run directly from **main**. The Web workflow tests and
deploys the actual playable launcher to Pages; the Windows workflow packages
the same game code and assets into the EXE.

The optional real-cartridge test is local and never uploads the ROM:

```sh
BUCK_ROM='/absolute/path/Buck Bumble (USA).z64' npm run test:rom
```

It checks cartridge persistence, core boot and advancing frames, pause/resume,
state serialization/restoration, save flushing, cartridge deletion, and absence
of external runtime requests. `BUCK_CHROMIUM=/usr/bin/chromium` selects an
installed Chromium when needed. The ROM-free CI tests cover invalid/truncated
and tampered files, storage failure, responsive controls, and bundled runtime
availability. Native game reconstruction remains separate from these checks.

## Source and attribution

Argonaut Software developed Buck Bumble; Ubi Soft published it in 1998. This is
an independent fan project. The launcher/research code is GNU GPL v3 or later;
the game remains separate. See [THIRD_PARTY_NOTICES.md](THIRD_PARTY_NOTICES.md)
for the pinned runtime, licenses, corresponding source, and the local frontend
patch. Electron/Chromium licenses accompany the Windows runtime.
