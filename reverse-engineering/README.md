# Buck Bumble USA — reverse-engineering baseline

These findings come from the uploaded USA cartridge. They are a starting point
for a native reconstruction, not a claim that the game has been decompiled.
The playable web/Windows build currently executes the original MIPS program
through a bundled emulator.

## Identified revision

| Property | Value |
| --- | --- |
| ROM size | `0xC00000` / 12 MiB |
| Cartridge title / ID | `BUCK BUMBLE` / `NBLE`, revision 0 |
| SHA-256 (normalized big endian) | `d21e3d1c2ec4d7f025cfaa119553be9a5fa87a9fd6625ef1ef44dc1d4b0aa54b` |
| SHA-1 | `01d9497ea0e1f68ae285b8c7a57439b42b7d9a56` |
| Entry point | `0x80010400` |
| Header CRC1 / CRC2 | `85AE781A` / `C756F05D` — independently recalculated |
| IPL3 boot-code CRC32 | `90BB6CB5` (CIC 6102) |
| Graphics microcode identifier | `RSP Gfx ucode F3DEX fifo 2.04`, Nintendo, 1998 |

The identifier is at ROM `0x1E8E9`. It identifies one included graphics microcode;
it does not establish that every RSP task or audio path uses that microcode.
See [usa-report.json](usa-report.json) for the reproduced metadata and
[layout.json](layout.json) for machine-readable mappings and symbol confidence.

## Verified load map

All ranges below have exclusive ends. Both segments mix code and data.

| Segment | ROM range | RDRAM file-backed range | Zero-initialized range |
| --- | --- | --- | --- |
| Boot / runtime | `0x1000–0x205B0` | `0x80010400–0x8002F9B0` | `0x8002F9B0–0x80043970` |
| Game | `0x205B0–0xDD400` | `0x80043970–0x801007C0` | `0x801007C0–0x80107E80` |

The initial entry sets the stack to `0x803FFFF0`, clears the boot BSS, calls
`0x80011070`, and traps if that call returns. The boot routine initializes the
runtime and creates threads. Function names here are descriptive labels, not
recovered original symbols.

The loader thread at `0x80011258` sets up a message queue, then calls
`0x80011530` at `0x800112C8` with these values:

```text
a0 = 0xB00205B0   cartridge source (uncached cartridge mapping)
a1 = 0x80043970   RAM destination
a2 = 0x000BCE50   length (0xB00DD400 - 0xB00205B0)
```

The following loop clears game BSS at `0x801007C0–0x80107E80`. The DMA helper
invalidates the destination cache, starts a PI DMA operation, and waits on a
message queue. Names for the candidate libultra functions remain tentative
until matched against known library signatures.

The initialization routine at `0x8001166C` contains another observed DMA:
cartridge `0xA0DD60–0xA256B0` to RAM `0x803D6000`. Its contents and lifetime
need further classification. This region is not incorrectly added to the
permanent executable map.

English briefing text is directly readable around ROM `0xA259A8–0xA285FC`;
`MISSION 1 : Shock Strike` is at `0xA273FC`. Other language blocks follow.
Text and graphics are not yet fully described as an asset filesystem.

## Reproduce locally

Header checks, byte-order normalization, checksums, string discovery, candidate
direct call sites, and ELF export use only Python's standard library:

```sh
python3 reverse-engineering/rom.py '/path/Buck Bumble (USA).z64' --elf
```

Optional MIPS III disassembly:

```sh
python3 -m venv .venv
.venv/bin/pip install -r reverse-engineering/requirements.txt
.venv/bin/python reverse-engineering/rom.py '/path/Buck Bumble (USA).z64' --elf --disassemble
```

Outputs go to the ignored `reverse-engineering/generated/` directory:

- `report.json`: verified hashes, header checksums, load map and microcode ID.
- `symbols.csv`: observed/inferred labels with confidence and ROM mappings.
- `strings.tsv`: candidate ASCII strings with offsets; binary data can produce
  false positives.
- `jal-candidates.csv`: aligned JAL encodings whose destinations map into the
  known loaded segments. Data can decode as JAL; these are not 5,793 recovered
  functions or a verified call graph.
- `buck-bumble.elf`: ELF32 big-endian MIPS III with two `PT_LOAD` mappings and
  zero-filled BSS for Ghidra. It has no original symbols or section boundaries.
- `boot.s` / `game.s`: optional linear disassembly, including mixed-in data.
  It must not be treated as validated executable coverage.

Import the generated ELF into Ghidra as big-endian MIPS, analyze from the entry
and mapped direct calls, and use the confidence-marked symbols as working
labels. Generated ELF/disassembly contain original game bytes or expressions of
them and remain local. The scripts refuse unrecognized or modified cartridges
before writing output.

## Work required for a native port

1. Establish executable/data boundaries and match libultra routines; recover
   function boundaries, indirect calls, jump tables and any overlay lifetimes.
2. Trace asset loading and compression rather than assuming all non-code ROM
   regions are raw textures or audio.
3. Replace the N64 scheduler, PI DMA, VI, AI and SI interfaces with host services
   while preserving game timing, controller input and Controller Pak behavior.
4. Handle observed RSP graphics/audio tasks using an appropriate host renderer
   and audio implementation; verify any additional microcode.
5. Recompile or translate the MIPS game functions, then compare missions, input,
   saves, rendering and audio against the original cartridge execution.

The original-ROM runtime remains the behavior reference while these pieces are
reconstructed. A working emulator wrapper is not evidence that this native
reconstruction is complete.
