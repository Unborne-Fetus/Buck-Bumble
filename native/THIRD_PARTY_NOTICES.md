# Native dependencies

- N64ModernRuntime, GPL v3, provides native threads, queues, timers, controller
  services and cartridge asset reads. Source revision and repository are pinned
  in `native/toolchain.lock.json` in the project repository.
- N64Recomp and RSPRecomp, MIT, generate the checked-in C/C++ and supply the
  compatibility header. The MIT notice is in `native/third_party/`.
- RT64, MIT, renders the original graphics display lists on the host GPU.
  Its source revision and repository are pinned in the same toolchain lock.
- SDL2, zlib license, provides the native window, input and audio device.
- The runtime and renderer contain additional dependencies. Their license and
  notice files are retained under `licenses/` in packaged player builds.

Source and build instructions: https://github.com/Unborne-Fetus/Buck-Bumble

The original Buck Bumble game code and assets retain their ownership. The
cartridge is not included in the native package. Extracted game assets and fixed
data are bundled in the native asset pack, with reviewed CPU code omitted.
Project-authored adapters and
tools use the root GPL license. Native game CPU and audio DSP code is compiled
ahead of time; there is no game CPU emulator in the active player.
