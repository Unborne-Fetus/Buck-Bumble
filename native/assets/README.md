# Native asset data

`buck-usa.bba` is the native player's extracted asset pack. It is bundled beside
the executable under `assets/`; launching the game does not open or request a
ROM. The pack is checked in so source builds also work without a cartridge.

The exporter verifies the provided USA revision, then omits its cartridge header
and IPL3, every reviewed CPU function range, the RSP boot program and the audio
program that is now compiled C++. It currently removes 618,196 bytes. Graphics
microcode is retained as identification data for RT64's display-list renderer.
Textures, models, sound banks, levels and initialized data remain original game
data, with their original ownership.

The format starts with `BUCKDATA`, followed by little-endian 32-bit version,
virtual data size, segment count and payload CRC32. Each segment stores its
original data offset, byte length and payload. The loader validates the pinned
checksum and segment bounds, then fills a zero-initialized data address space.
This keeps existing native data references valid while the omitted program bytes
remain zero. Native C/C++ functions supply game and audio execution.

`buck-usa.json` records the source and pack hashes and every omitted range.
Python checks verify these ranges are absent; native tests cover loading,
corruption and missing files. CI boots the compiled game from an empty working
directory using the bundled pack, without supplying a ROM.

To reproduce the export:

```sh
python native/tools/extract_assets.py '/path/Buck Bumble (USA).z64'
```
