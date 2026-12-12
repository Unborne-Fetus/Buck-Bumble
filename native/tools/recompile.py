#!/usr/bin/env python3
"""Translate the verified USA ROM using the reviewed function manifest.

Writes to a separate output directory; never overwrites edited checked-in C.
Unsupported platform symbols are explicit in recovery/unsupported.json. New
translation errors fail the command and must be investigated.
"""
import argparse
import importlib.util
import json
from pathlib import Path
import subprocess
import tomllib

ROOT = Path(__file__).resolve().parents[2]
RECOVERY = ROOT / 'native/recovery'
spec = importlib.util.spec_from_file_location('buck_rom', ROOT / 'reverse-engineering/rom.py')
rom_tools = importlib.util.module_from_spec(spec)
spec.loader.exec_module(rom_tools)


def audit_manifest(manifest, rom):
    names = set()
    for section in manifest['section']:
        previous_end = section['vram']
        for function in section['functions']:
            name, address, size = function['name'], function['vram'], function['size']
            if name in names:
                raise ValueError(f'Duplicate function name: {name}')
            names.add(name)
            offset = address - section['vram'] + section['rom']
            if size <= 0 or size % 4 or address % 4:
                raise ValueError(f'Invalid function alignment or length: {name}')
            if address < previous_end or address + size > section['vram'] + section['size']:
                raise ValueError(f'Overlapping or out-of-section function: {name}')
            if offset < 0 or offset + size > len(rom):
                raise ValueError(f'Out-of-ROM function: {name}')
            previous_end = address + size
    return names


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('rom', type=Path)
    parser.add_argument('--recompiler', type=Path, default=ROOT / '.cache/native-toolchain/N64Recomp/build/N64Recomp')
    parser.add_argument('--output', type=Path, default=ROOT / '.cache/native-regenerated')
    options = parser.parse_args()
    output = options.output.resolve()
    if output == (ROOT / 'native/recompiled').resolve():
        parser.error('Use a staging directory and review the diff before replacing checked-in game code.')
    try:
        rom = rom_tools.normalize(options.rom.read_bytes())
        rom_tools.verify(rom)
        names = audit_manifest(tomllib.loads((RECOVERY / 'symbols.usa.toml').read_text()), rom)
        unsupported = json.loads((RECOVERY / 'unsupported.json').read_text())
        if not set(unsupported) <= names:
            raise ValueError('Unsupported-symbol list does not match the reviewed manifest.')
    except (ValueError, OSError) as error:
        parser.error(str(error))
    tool = options.recompiler.resolve()
    if not tool.is_file():
        parser.error('Build N64Recomp first with native/tools/build_recompiler.py, or pass --recompiler.')
    staging = ROOT / '.cache/native-input'
    staging.mkdir(parents=True, exist_ok=True)
    canonical = staging / 'buck-bumble.usa.z64'
    canonical.write_bytes(rom)
    config = staging / 'recompile.toml'
    text = '[input]\nentrypoint = 0x80010400\nfunctions_per_output_file = 1\n'
    for key, value in [('symbols_file_path', RECOVERY / 'symbols.usa.toml'), ('rom_file_path', canonical), ('output_func_path', output)]:
        text += f'{key} = {json.dumps(str(value))}\n'
    text += '\n[patches]\nignored = ' + json.dumps(list(unsupported)) + '\n'
    config.write_text(text)
    if output.exists() and any(output.iterdir()):
        parser.error(f'{output} is not empty. Choose a new staging directory so old translations cannot linger.')
    subprocess.run([str(tool), str(config)], check=True)
    for source in output.glob('*.c'):
        source.write_text(source.read_text().replace('#include "recomp.h"', '#include "recomp.h"\n#include "funcs.h"', 1))
    header = output / 'funcs.h'
    header.write_text(header.read_text().replace('#include "recomp.h"', '#include "recomp.h"\n#include "untranslated.h"', 1))
    count = len(list(output.glob('*.c')))
    print(f'{count} native C functions emitted; {len(unsupported)} untranslated platform/data candidates remain explicit.')
    print(f'Review against native/recompiled: {output}')


if __name__ == '__main__':
    main()
