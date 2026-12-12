#!/usr/bin/env python3
"""Statically translate the verified USA audio DSP program; no interpreter."""
import argparse
import importlib.util
import json
from pathlib import Path
import struct
import subprocess

ROOT = Path(__file__).resolve().parents[2]
spec = importlib.util.spec_from_file_location('buck_rom', ROOT / 'reverse-engineering/rom.py')
rom_tools = importlib.util.module_from_spec(spec)
spec.loader.exec_module(rom_tools)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('rom', type=Path)
    parser.add_argument('--recompiler', type=Path, default=ROOT / '.cache/native-toolchain/N64Recomp/build/RSPRecomp')
    parser.add_argument('--output', type=Path, default=ROOT / '.cache/native-regenerated-audio.cpp')
    args = parser.parse_args()
    output = args.output.resolve()
    if output == (ROOT / 'native/rsp/audio.cpp').resolve() or output.exists():
        parser.error('Choose a new staging file and review it before replacing checked-in source.')
    try:
        rom = rom_tools.normalize(args.rom.read_bytes())
        rom_tools.verify(rom)
    except (ValueError, OSError) as error:
        parser.error(str(error))
    work = ROOT / '.cache/native-audio-input'
    work.mkdir(parents=True, exist_ok=True)
    output.parent.mkdir(parents=True, exist_ok=True)
    canonical = work / 'buck-bumble.usa.z64'
    canonical.write_bytes(rom)
    # The 16-entry dispatch table includes 0x02B0 for opcode 14. SP instruction
    # addresses use the low 12 bits; normalize it to 0x12B0 for native labels.
    targets = [(target | 0x1000) for target in struct.unpack_from('>16H', rom, 0x1ebd0)
               if target and 0x1080 <= (target | 0x1000) < 0x1ce0]
    config = work / 'audio.toml'
    text = 'text_offset = 0x3920\ntext_size = 0xC60\ntext_address = 0x04001080\n'
    text += f'rom_file_path = {json.dumps(str(canonical))}\noutput_file_path = {json.dumps(str(output))}\n'
    text += 'output_function_name = "buck_audio_rsp"\nextra_indirect_branch_targets = [' + ', '.join(hex(target) for target in targets) + ']\n'
    config.write_text(text)
    subprocess.run([str(args.recompiler.resolve()), str(config)], check=True)
    print(f'Native audio DSP source emitted to {output}; review against native/rsp/audio.cpp.')


if __name__ == '__main__':
    main()
