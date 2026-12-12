# USA function recovery

The reviewed manifest maps the two ROM load segments to 1,918 function
candidates. 1,865 translate to C, 46 names resolve to native libultra services,
and 7 platform/debug/data candidates remain untranslated. These counts are
translation coverage, not proof that every boundary or game path is correct.
All 1,580 candidates in the main game-code range translate.

The initial text ranges were recovered with spimdisasm 1.43.0 and GCC compiler
settings:

| Region | ROM start | ROM end (exclusive) | RAM start |
| --- | --- | --- | --- |
| Entry | `0x1000` | `0x103C` | `0x80010400` |
| Boot / SDK / support | `0x1C70` | `0x1E79C` | `0x80011070` |
| Game | `0x29210` | `0xA81A0` | `0x8004C5D0` |

Example discovery command (generates local assembly and function candidates):

```sh
python -m spimdisasm singleFileDisasm '/path/Buck Bumble (USA).z64' \
  native/recovery/work/game --start 0x29210 --end 0xa81a0 \
  --vram 0x8004c5d0 --compiler GCC \
  --function-info native/recovery/work/game-functions.csv
```

The manifest also splits directly called entries and the known thread
entry points that the initial linear scan merged across infinite loops.
Control-flow reachability separates suffix bytes that are unreachable from the
preceding function. Their original bytes remain recorded for further analysis.
Some contain separate indirect entries: the scheduler thread at `0x80027E04`
was recovered from the `osCreateThread` call at `0x80028268` and is compiled
as `buck_scheduler_thread`. Other suffixes still require classification. The original and resulting sizes are
recorded in `unreachable-suffixes.json`. The eight-byte islands at `0x800512D8` and `0x80052558` are data, not
functions. Their bytes and evidence are recorded in `data-islands.json`.

`reclassified-rsp.json` separates the bootstrap, graphics and audio coprocessor
programs from that initial CPU scan window. The audio DSP now has its own
native C++ translation in `native/rsp/`; the GPU program identifies the display
list format consumed by the host renderer.

`indirect-entries.json` records ten additional audio/formatting callback entries
recovered from address construction and pointer references. These include the
observed callback at `0x80013D50`. `retired-failures.json` preserves two earlier
failures that disappeared when their corrected function boundaries were
rechecked with the pinned tool.

`host-symbols.json` records the current libultra API identifications. Names are
based on argument layouts, thread/queue structures, hardware accesses and call
sites. They still need validation on the complete game path; a named import
alone is not evidence that native boot or gameplay works.

The four VI bindings added after the first boot trace identify current/next
framebuffer reads through the two VI contexts, paired feature-bit updates, and
the next context's buffer/state update in `osViSwapBuffer`.

The rumble API identifications are supported by the `0xFE`/`0x80` accessory
bank probe in `osMotorInit`, then command buffers targeting block `0x600`.
`osMotorStart` sends the buffer filled with ones; `osMotorStop` sends the
buffer filled with zeros. This replaces serial-register access with the host
controller's rumble API, respecting the reported accessory type.

`native-edits.json` records the four cartridge-table loads in audio
initialization that use an explicit native asset reader. Other operations in
that function retain the literal translation. Regeneration writes the original
accesses into staging, so these reviewed edits must be preserved when adopting
new output.

`unsupported.json` retains each translation failure rather than patching the
instruction to a NOP. The native host reports these targets and exits if one
is called. Some represent debug/exception code that a native OS replaces;
others need more boundary analysis. There is no emulator fallback.

The checked-in C retains instruction addresses to make further naming and
reconstruction traceable. Readable replacements live in `native/src/` and are
selected by CMake; tests compile the translated original separately to compare
the recovered implementation's memory outputs and return values.
