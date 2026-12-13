#!/usr/bin/env python3
"""Export a native data pack, omitting the cartridge header and known programs."""
import argparse
import hashlib
import importlib.util
import json
from pathlib import Path
import struct
import tomllib
import zlib

ROOT = Path(__file__).resolve().parents[2]
MAGIC = b'BUCKDATA'
spec = importlib.util.spec_from_file_location('buck_rom', ROOT / 'reverse-engineering/rom.py')
rom_tools = importlib.util.module_from_spec(spec)
spec.loader.exec_module(rom_tools)


def removed_ranges():
    manifest = tomllib.loads((ROOT / 'native/recovery/symbols.usa.toml').read_text())
    ranges = [(0, 0x1000)]
    for section in manifest['section']:
        for function in section['functions']:
            start = section['rom'] + function['vram'] - section['vram']
            ranges.append((start, start + function['size']))
    # The audio program is compiled C++; RT64 does not execute the RSP boot.
    rsp = json.loads((ROOT / 'native/recovery/reclassified-rsp.json').read_text())
    for name in ('rsp_boot', 'audio'):
        start, size = int(rsp[name]['rom'], 16), int(rsp[name]['size'], 16)
        ranges.append((start, start + size))
    merged = []
    for start, end in sorted(ranges):
        if merged and start <= merged[-1][1]:
            merged[-1] = (merged[-1][0], max(end, merged[-1][1]))
        else:
            merged.append((start, end))
    return merged


def build_pack(rom):
    rom_tools.verify(rom)
    ranges = removed_ranges()
    payload = bytearray()
    cursor = count = data_size = 0
    for start, end in ranges + [(len(rom), len(rom))]:
        data = rom[cursor:start]
        if data and any(data):
            payload += struct.pack('<II', cursor, len(data)) + data
            count += 1
            data_size += len(data)
        cursor = end
    crc = zlib.crc32(payload)
    pack = struct.pack('<8sIIII', MAGIC, 1, len(rom), count, crc) + payload
    metadata = {
        'format': 'BUCKDATA', 'version': 1, 'image_size': len(rom),
        'segments': count, 'data_bytes': data_size, 'pack_bytes': len(pack),
        'payload_crc32': f'{crc:08x}', 'sha256': hashlib.sha256(pack).hexdigest(),
        'source_sha256': hashlib.sha256(rom).hexdigest(),
        'removed_bytes': sum(end-start for start, end in ranges),
        'removed_ranges': [[start, end] for start, end in ranges],
        'notes': 'Cartridge header/IPL3, reviewed CPU function ranges, RSP boot and compiled audio program omitted. Graphics microcode retained as RT64 identification data. Segment offsets preserve existing native data references; missing bytes are zero-filled in memory.'
    }
    return pack, metadata


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('rom', type=Path)
    parser.add_argument('--output', type=Path, default=ROOT / 'native/assets/buck-usa.bba')
    args = parser.parse_args()
    try:
        pack, metadata = build_pack(rom_tools.normalize(args.rom.read_bytes()))
    except (ValueError, OSError) as error:
        parser.error(str(error))
    args.output.parent.mkdir(parents=True, exist_ok=True)
    args.output.write_bytes(pack)
    args.output.with_suffix('.json').write_text(json.dumps(metadata, indent=2) + '\n')
    header = ROOT / 'native/include/asset_pack_identity.hpp'
    header.write_text('#pragma once\n#include <cstdint>\nnamespace buck {\n'
        f'inline constexpr uint32_t asset_crc32 = 0x{metadata["payload_crc32"]}u;\n'
        f'inline constexpr uint32_t asset_segments = {metadata["segments"]}u;\n'
        '}\n')
    print(f'Wrote {len(pack):,} bytes of native data; omitted {metadata["removed_bytes"]:,} program/header bytes.')


if __name__ == '__main__':
    main()
