# Statically compiled audio DSP

`audio.cpp` contains the USA audio microcode translated to native C++ by the
pinned RSPRecomp tool. Vector arithmetic uses the native runtime's compiled
vector helpers. There is no instruction-fetch loop or RSP interpreter.

The game's audio scheduler constructs its `OSTask` at `0x800519CC`: bootstrap
`0x800118C0`, main text `0x80012D20`, initial data `0x8002DFD0`. The bootstrap
loads main text at SP address `0x1080`. Its actual code occupies ROM
`[0x3920, 0x4580)`, ending at the following CPU function `0x80013980`.

The 16-entry DMEM opcode table at ROM `0x1EBD0` supplies 14 nonzero indirect
command targets. Opcode 14 stores `0x02B0`; the SP's low-12-bit instruction
addressing maps that to `0x12B0`. Unsupported targets fail explicitly. `dispatcher.cpp` accepts
only this identified audio program and fails on other task types or microcodes;
it also checks that native execution reaches the DSP's BREAK completion.

Regenerate into staging with:

```sh
python native/tools/recompile_audio.py '/path/Buck Bumble (USA).z64'
```

The CPU scan's former `T_800118BC` and `T_80012B6C` candidates intersected RSP
program bytes. They are reclassified in `../recovery/reclassified-rsp.json` and
removed from the CPU manifest rather than replaced with fake CPU handlers.

Successful translation/compilation alone does not verify sound output. Native
task execution and audio playback require separate runtime validation.
