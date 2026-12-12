#!/usr/bin/env python3
"""Reproduce the USA cartridge analysis; generated game bytes stay local."""
import argparse
import csv
import hashlib
import json
from pathlib import Path
import re
import struct
import zlib

LAYOUT_PATH = Path(__file__).with_name('layout.json')
LAYOUT = json.loads(LAYOUT_PATH.read_text())
MASK = 0xffffffff


def normalize(data):
    if len(data) != LAYOUT['size']:
        raise ValueError('Expected a 12 MiB USA cartridge.')
    magic = data[:4]
    output = bytearray(data)
    if magic == bytes.fromhex('37804012'):
        output[0::2], output[1::2] = data[1::2], data[0::2]
    elif magic == bytes.fromhex('40123780'):
        for index in range(4):
            output[index::4] = data[3 - index::4]
    elif magic != bytes.fromhex('80371240'):
        raise ValueError('Unknown N64 byte order. Extract compressed archives first.')
    return bytes(output)


def cartridge_crc(data):
    """CIC 6101/6102 header checksum over ROM 0x1000..0x101000."""
    if len(data) < 0x101000:
        raise ValueError('Cartridge is too short for a header checksum.')
    t1 = t2 = t3 = t4 = t5 = t6 = 0xf8ca4ddc
    for (word,) in struct.iter_unpack('>I', data[0x1000:0x101000]):
        if t6 + word > MASK:
            t4 = (t4 + 1) & MASK
        t6 = (t6 + word) & MASK
        t3 ^= word
        shift = word & 31
        rotate = ((word << shift) | (word >> ((32 - shift) & 31))) & MASK
        t5 = (t5 + rotate) & MASK
        t2 ^= rotate if t2 > word else t6 ^ word
        t1 = (t1 + (t5 ^ word)) & MASK
    return (t6 ^ t4 ^ t3) & MASK, (t5 ^ t2 ^ t1) & MASK


def verify(data):
    actual = hashlib.sha256(data).hexdigest()
    if actual != LAYOUT['sha256']:
        raise ValueError(f'Wrong or modified ROM: SHA-256 {actual}. Expected {LAYOUT["sha256"]}.')
    crc = cartridge_crc(data)
    stored = struct.unpack_from('>II', data, 0x10)
    if crc != stored:
        raise ValueError(f'Header checksum mismatch: calculated {crc}, stored {stored}.')
    return crc


def segments():
    for segment in LAYOUT['segments']:
        yield {key: int(value, 0) if key in ('rom_start', 'rom_end', 'ram_start', 'bss_end') else value
               for key, value in segment.items()}


def rom_to_ram(offset):
    for segment in segments():
        if segment['rom_start'] <= offset < segment['rom_end']:
            return segment['ram_start'] + offset - segment['rom_start']
    return None


def ram_to_rom(address):
    for segment in segments():
        size = segment['rom_end'] - segment['rom_start']
        if segment['ram_start'] <= address < segment['ram_start'] + size:
            return segment['rom_start'] + address - segment['ram_start']
    return None


def write_elf(data, destination):
    """ELF32 big-endian MIPS III, with two PT_LOAD segments and their BSS."""
    mapped = list(segments())
    header_size = 52 + 32 * len(mapped)
    output = bytearray(header_size)
    program_headers = []
    for segment in mapped:
        # ELF requires p_offset == p_vaddr (mod p_align).
        offset = (len(output) + 0xfff) & ~0xfff
        offset += segment['ram_start'] & 0xfff
        output.extend(bytes(offset - len(output)))
        content = data[segment['rom_start']:segment['rom_end']]
        program_headers.append(struct.pack('>8I', 1, offset, segment['ram_start'],
                                          segment['ram_start'] & 0x1fffffff,
                                          len(content), segment['bss_end'] - segment['ram_start'], 7, 0x1000))
        output.extend(content)
    ident = b'\x7fELF' + bytes([1, 2, 1, 0]) + bytes(8)
    output[:52] = struct.pack('>16sHHIIIIIHHHHHH', ident, 2, 8, 1,
                              int(LAYOUT['entry_point'], 0), 52, 0, 0x20001001,
                              52, 32, len(mapped), 0, 0, 0)
    for index, header in enumerate(program_headers):
        output[52 + index * 32:84 + index * 32] = header
    destination.write_bytes(output)


def analyze(data, output):
    crc = verify(data)
    output.mkdir(parents=True, exist_ok=True)
    report = {
        'revision': LAYOUT['revision'], 'size': len(data),
        'sha256': hashlib.sha256(data).hexdigest(),
        'sha1': hashlib.sha1(data).hexdigest(),
        'title': data[0x20:0x34].decode('ascii').strip(),
        'cartridge_id': data[0x3b:0x3f].decode('ascii'),
        'entry_point': hex(struct.unpack_from('>I', data, 8)[0]),
        'crc': [f'0x{word:08x}' for word in crc],
        'boot_crc32': f'0x{zlib.crc32(data[0x40:0x1000]):08x}',
        'segments': LAYOUT['segments'],
        'graphics_microcode': []
    }
    for match in re.finditer(rb'RSP Gfx ucode [\x20-\x7e]+', data):
        report['graphics_microcode'].append({'rom': hex(match.start()), 'identifier': match.group().decode('ascii')})
    (output / 'report.json').write_text(json.dumps(report, indent=2) + '\n')
    with (output / 'strings.tsv').open('w', newline='') as stream:
        writer = csv.writer(stream, delimiter='\t')
        writer.writerow(['rom_offset', 'mapped_ram_or_blank', 'text'])
        for match in re.finditer(rb'[\x20-\x7e]{8,}', data):
            if not re.search(rb'[A-Za-z]{4}', match.group()):
                continue
            address = rom_to_ram(match.start())
            writer.writerow([f'0x{match.start():08x}', hex(address) if address is not None else '', match.group().decode('ascii')])
    with (output / 'jal-candidates.csv').open('w', newline='') as stream:
        writer = csv.writer(stream)
        writer.writerow(['rom_offset', 'caller_ram', 'target_ram', 'target_rom', 'status'])
        for segment in segments():
            for offset in range(segment['rom_start'], segment['rom_end'], 4):
                (word,) = struct.unpack_from('>I', data, offset)
                if word >> 26 != 3:
                    continue
                caller = rom_to_ram(offset)
                target = ((caller + 4) & 0xf0000000) | ((word & 0x03ffffff) << 2)
                target_rom = ram_to_rom(target)
                if target_rom is not None:
                    writer.writerow([hex(offset), hex(caller), hex(target), hex(target_rom), 'candidate; data may decode as JAL'])
    with (output / 'symbols.csv').open('w', newline='') as stream:
        writer = csv.writer(stream)
        writer.writerow(['name', 'ram', 'rom', 'status'])
        for symbol in LAYOUT['symbols']:
            offset = ram_to_rom(int(symbol['address'], 0))
            writer.writerow([symbol['name'], symbol['address'], hex(offset) if offset is not None else '', symbol['status']])
    return report


def disassemble(data, output):
    try:
        from capstone import Cs, CS_ARCH_MIPS, CS_MODE_MIPS64, CS_MODE_BIG_ENDIAN
    except ImportError as error:
        raise ValueError('Install reverse-engineering/requirements.txt to enable --disassemble.') from error
    decoder = Cs(CS_ARCH_MIPS, CS_MODE_MIPS64 | CS_MODE_BIG_ENDIAN)
    decoder.skipdata = True
    for segment in segments():
        with (output / f'{segment["name"]}.s').open('w') as stream:
            stream.write('# Linear disassembly of a mixed code/data segment; not recovered function boundaries.\n')
            content = data[segment['rom_start']:segment['rom_end']]
            for instruction in decoder.disasm(content, segment['ram_start']):
                stream.write(f'{instruction.address:08x}: {instruction.bytes.hex():8s}  {instruction.mnemonic:9s} {instruction.op_str}\n')


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('rom', type=Path)
    parser.add_argument('--out', type=Path, default=Path(__file__).with_name('generated'))
    parser.add_argument('--elf', action='store_true', help='Write a Ghidra-loadable MIPS ELF with verified segment mappings')
    parser.add_argument('--disassemble', action='store_true', help='Write mixed code/data disassembly using Capstone')
    options = parser.parse_args()
    try:
        data = normalize(options.rom.read_bytes())
        report = analyze(data, options.out)
        if options.elf:
            write_elf(data, options.out / 'buck-bumble.elf')
        if options.disassemble:
            disassemble(data, options.out)
    except (ValueError, OSError) as error:
        parser.exit(1, f'{error}\n')
    print(json.dumps(report, indent=2))
    print(f'Local research artifacts: {options.out}')


if __name__ == '__main__':
    main()
