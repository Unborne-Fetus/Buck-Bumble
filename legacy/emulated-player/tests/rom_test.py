import importlib.util
from pathlib import Path
import struct
import tempfile
import unittest

spec = importlib.util.spec_from_file_location('buck_rom', Path(__file__).resolve().parents[1] / 'reverse-engineering/rom.py')
rom = importlib.util.module_from_spec(spec)
spec.loader.exec_module(rom)


class AnalysisTests(unittest.TestCase):
    def test_maps_dma_boundary_and_rejects_bss_as_rom(self):
        self.assertEqual(rom.rom_to_ram(0x1000), 0x80010400)
        self.assertEqual(rom.rom_to_ram(0x205af), 0x8002f9af)
        self.assertEqual(rom.rom_to_ram(0x205b0), 0x80043970)
        self.assertEqual(rom.rom_to_ram(0xdd3ff), 0x801007bf)
        self.assertIsNone(rom.rom_to_ram(0xdd400))
        self.assertIsNone(rom.ram_to_rom(0x8002f9b0))
        self.assertIsNone(rom.ram_to_rom(0x801007c0))

    def test_byte_order_normalization(self):
        data = bytes.fromhex('80371240') + bytes(rom.LAYOUT['size'] - 4)
        for swap in (0, 1, 3):
            variant = bytearray(data)
            for index in range(4):
                variant[index::4] = data[(index ^ swap)::4]
            self.assertEqual(rom.normalize(variant), data)

    def test_invalid_input_does_not_generate_artifacts(self):
        with tempfile.TemporaryDirectory() as temp:
            output = Path(temp) / 'out'
            with self.assertRaises(ValueError):
                rom.analyze(bytes(rom.LAYOUT['size']), output)
            self.assertFalse(output.exists())

    def test_elf_load_segments_include_bss_without_serializing_it(self):
        data = bytes(rom.LAYOUT['size'])
        with tempfile.TemporaryDirectory() as temp:
            target = Path(temp) / 'buck.elf'
            rom.write_elf(data, target)
            elf = target.read_bytes()
        self.assertEqual(elf[:8], b'\x7fELF\x01\x02\x01\x00')
        self.assertEqual(struct.unpack_from('>I', elf, 24)[0], 0x80010400)
        for index, segment in enumerate(rom.segments()):
            kind, offset, virtual, physical, filesz, memsz, flags, alignment = struct.unpack_from('>8I', elf, 52 + index * 32)
            self.assertEqual(kind, 1)
            self.assertEqual(virtual, segment['ram_start'])
            self.assertEqual(filesz, segment['rom_end'] - segment['rom_start'])
            self.assertEqual(memsz, segment['bss_end'] - segment['ram_start'])
            self.assertEqual(offset % alignment, virtual % alignment)
            self.assertGreaterEqual(len(elf), offset + filesz)
            self.assertGreater(memsz, filesz)


if __name__ == '__main__':
    unittest.main()
