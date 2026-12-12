# Native validation

This is a reconstruction workbench, not a playable release. Game CPU functions
are compiled C; there is no CPU interpreter, dynamic game-code recompiler or
emulator fallback in the active target.

## Verified locally

GCC/G++ 14.2.0, CMake 4.5.1, Ninja 1.13.2, x86-64 Linux:

- The translated game library and the native research host compile and link.
- The experimental SDL player links with RT64 and starts using software Vulkan.
  The original controller-pak warning renders and accepts the A button, followed
  by the publisher logos and original story introduction.
- The game's audio DSP program is statically compiled C++, including all 14
  nonzero dispatch targets. The native boot probe completes a DSP task and
  reaches graphics submission. The windowed player continues completing DSP
  tasks; audible output has not been verified (local testing uses dummy audio).
- CTest compares the readable replacements with separately compiled literal
  translations: 4,096 packed curve records and 32,768 heap allocations, including
  zero durations, alignment, exhaustion, and unsigned wraparound.
- Seven Python checks validate ROM normalization/header integrity and the
  reviewed function manifest, exclusions, source coverage and overlap rejection.

These comparisons establish equivalence to the literal translations for the
tested inputs. They do not establish that all translated instructions, function
boundaries or gameplay paths match the original hardware.

## Native boot trace

The headless host validates the uploaded USA revision and starts the original
game's compiled boot code. Native threads 1 (idle), 6 (loader) and 4 (scheduler)
and 3 (audio) are created. The original loader copies the fixed game bank and asset data from
the cartridge. SDK calls for queues, threads, DMA, controllers, AI, SP tasks and VI buffer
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
this path. The experimental player renders the original controller-pak prompt.
A accepts that prompt and the current build continues through publisher logos
into the story introduction. A previously observed black transition did not
reproduce after restarting with the freshly linked player. Menus and missions
remain unvalidated.

Run the current trace with:

```sh
./build/native/buck_native_probe '/path/Buck Bumble (USA).z64'
```

The probe fails on an unresolved function, memory fault, missing RSP task
handler or eight-second timeout. It succeeds only after both a display-list
submission and a completed native DSP task. That headless result alone does not
verify a rendered frame. No ROM is required by
the public CI build, and no ROM-dependent boot success is asserted there.

## Remaining release blockers

- Validate title/menu transitions, further SDK identifications and rendering
  behavior beyond the introduction.
- Verify audible output, controller behavior, and persistent controller-pak saves.
- Validate title/menu flow and missions against the original game.
- Continue identifying data structures and replacing literal translations with
  readable C. The current generated source still exposes the original game ABI
  and instruction-level register operations.

The native workflow builds research probes and an experimental Windows player.
The player is not a validated playable release. Windows runtime loading is
checked in CI without cartridge data; ROM-dependent startup and gameplay are
not asserted there. A native web target is not implemented.
