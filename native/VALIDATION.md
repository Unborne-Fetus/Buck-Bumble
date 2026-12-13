# Native validation

This is a reconstruction workbench, not a playable release. Game CPU functions
are compiled C; there is no CPU interpreter, dynamic game-code recompiler or
emulator fallback in the active target.

## Verified locally

GCC/G++ 14.2.0, CMake 4.5.1, Ninja 1.13.2, x86-64 Linux:

- The translated game library and the native research host compile and link.
- The experimental SDL player links with RT64 and starts using software Vulkan.
  The native Controller Pak is detected automatically, followed by the publisher
  logos, original story introduction and title menu. Starting
  a one-player game reaches Mission 1, "Shock Strike," with its briefing, 3D
  world and HUD. Keyboard input moves Buck and turns the camera.
- The game's audio DSP program is statically compiled C++, including all 14
  nonzero dispatch targets. The native boot probe completes a DSP task and
  reaches graphics submission. The windowed player continues completing DSP
  tasks; audible output has not been verified (local testing uses dummy audio).
  One captured mission buffer contained 1,472 nonzero signed PCM samples, ranging
  from -11,487 to 13,303. This checks sample generation, not audible quality.
- CTest compares the readable replacements with separately compiled literal
  translations: 4,096 packed curve records and 32,768 heap allocations, including
  zero durations, alignment, exhaustion, and unsigned wraparound.
- Ten Python checks validate ROM normalization/header integrity and the
  reviewed function manifest, exclusions, source coverage and overlap rejection.
  They also verify the native pack checksum and absence of the omitted program
  ranges. Native pack tests cover decoding, corrupted bytes and missing files.
- Native controller tests check reset status, connected/absent input, disconnect
  errors, disabled channels and bounds through the original game ABI.
- The player SDL regression uses a disposable profile and virtual controller to
  test F1 remapping, persistence, reset, hotplug, detach and replacement. This
  does not substitute for a physical controller playtest.
- Native storage tests check ID/inode initialization, protected blocks, reopen
  persistence, failed writes, byte order and preservation of invalid existing
  files. An integration check runs the original compiled PFS code to allocate a
  file, write 512 bytes, reopen storage, find the file and read every byte back.
  Duplicate allocation and unaligned writes return their original PFS errors.
- With a fresh native save profile, the actual game creates its Buck Bumble
  file and proceeds directly into the publisher logos. The previous missing
  Controller Pak warning is absent. A full process restart reuses the same save
  file without a warning. Windows and Linux CI pass the native storage and
  original PFS save/reopen/load tests.

These comparisons establish equivalence to the literal translations for the
tested inputs. They do not establish that all translated instructions, function
boundaries or gameplay paths match the original hardware.

## Native boot trace

The headless host validates the bundled native data and starts the original
game's compiled boot code. Native threads 1 (idle), 6 (loader) and 4 (scheduler)
and 3 (audio) are created. The original loader copies the fixed game bank and asset data from
the extracted data address space. Reviewed CPU bytes are zero in this data;
their compiled C implementations supply execution. SDK calls for queues, threads, DMA, controllers, AI, SP tasks and VI buffer
updates are bound to host implementations.

The hardware entry's terminal BREAK is omitted after the native thread handoff;
its original translation remains available. The fixed game bank is registered
at its linked address for constructor and virtual-function lookup. Neither
change substitutes game behavior with fabricated results.

Four direct cartridge-table reads in audio initialization now use the native
asset reader, preserving original big-endian values and bank relocation. The
trace passes audio initialization and enters game startup. Native controller
and rumble services replace the identified serial-interface routines. Additional
indirect callbacks and a merged scheduler entry were recovered while tracing
this path. Native file-backed Controller Pak storage now lets the experimental
player proceed directly through publisher logos
into the story introduction, title menu and first mission. A previously observed
black transition did not reproduce after restarting with the freshly linked
player. Movement and camera input were exercised in Mission 1; mission completion
and later levels remain unvalidated.

The pinned runtime originally used a release-disabled assertion for controller
reset and omitted absent-controller read errors. The checked-in patch refreshes
the real host device snapshot and preserves error/output behavior across
disconnects and disabled channels. Its unimplemented direct raw RDP entry now
exits explicitly in release builds. The tested path uses display-list tasks.

Run the current trace with:

```sh
./build/native/buck_native_probe
```

The probe fails on an unresolved function, memory fault, missing RSP task
handler or eight-second timeout. It succeeds only after both a display-list
submission and a completed native DSP task. That headless result alone does not
verify a rendered frame. No ROM is required by the build or launcher. CI runs
this probe from an empty working directory with the bundled pack.

## Remaining release blockers

- Validate mission completion, later levels, further SDK identifications and
  rendering behavior across the rest of the game.
- Verify audible output and physical controller behavior across more devices.
- Validate title/menu flow and missions against the original game.
- Continue identifying data structures and replacing literal translations with
  readable C. The current generated source still exposes the original game ABI
  and instruction-level register operations.

The native workflow builds research probes and an experimental Windows player.
The player is not a validated playable release. Windows runtime loading is
checked in CI, including locating and validating the pack from an unrelated
working directory. Headless startup uses the extracted assets on both platforms;
Windows windowed gameplay remains unvalidated. A native web target is not implemented.
