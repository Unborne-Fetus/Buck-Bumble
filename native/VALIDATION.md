# Native validation

This is a reconstruction workbench, not a playable release. Game CPU functions
are compiled C; there is no CPU interpreter, dynamic game-code recompiler or
emulator fallback in the active target.

## Verified locally

GCC/G++ 14.2.0, CMake 4.5.1, Ninja 1.13.2, x86-64 Linux:

- The translated game library and the native research host compile and link.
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
trace passes audio initialization and enters game startup, then stops at a
serial-interface register access while probing the rumble accessory. No
rendered frame has been verified.

Run the current trace with:

```sh
./build/native/buck_native_probe '/path/Buck Bumble (USA).z64'
```

The probe fails on an unresolved function, memory fault, missing RSP task
handler or eight-second timeout. A first display-list submission is only a
trace milestone: it does not mean a frame was rendered. No ROM is required by
the public CI build, and no ROM-dependent boot success is asserted there.

## Remaining release blockers

- Finish native boot tracing and validate further SDK identifications.
- Integrate and verify rendering, statically compiled audio task code, input
  and save support.
- Validate title/menu flow and missions against the original game.
- Continue identifying data structures and replacing literal translations with
  readable C. The current generated source still exposes the original game ABI
  and instruction-level register operations.

Windows research builds are produced by the native workflow. They are boot
probes, not playable game executables. A native web target is not implemented.
