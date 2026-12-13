import hashlib
import importlib.util
import json
from pathlib import Path
import struct
import unittest
import zlib

ROOT = Path(__file__).resolve().parents[2]
spec = importlib.util.spec_from_file_location('buck_assets', ROOT / 'native/tools/extract_assets.py')
assets = importlib.util.module_from_spec(spec)
spec.loader.exec_module(assets)


class NativeAssetsTest(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.pack = (ROOT / 'native/assets/buck-usa.bba').read_bytes()
        cls.meta = json.loads((ROOT / 'native/assets/buck-usa.json').read_text())
        magic, version, size, count, crc = struct.unpack_from('<8sIIII', cls.pack)
        assert magic == b'BUCKDATA' and version == 1 and size == 0xC00000
        cls.image = bytearray(size)
        cursor, previous_end = 24, 0x1000
        for _ in range(count):
            offset, length = struct.unpack_from('<II', cls.pack, cursor)
            cursor += 8
            assert previous_end <= offset and offset + length <= size and cursor + length <= len(cls.pack)
            cls.image[offset:offset+length] = cls.pack[cursor:cursor+length]
            cursor += length
            previous_end = offset + length
        assert cursor == len(cls.pack)
        cls.crc = crc

    def test_identity_and_integrity(self):
        self.assertEqual(zlib.crc32(self.pack[24:]), self.crc)
        self.assertEqual(f'{self.crc:08x}', self.meta['payload_crc32'])
        self.assertEqual(hashlib.sha256(self.pack).hexdigest(), self.meta['sha256'])

    def test_programs_and_header_are_absent(self):
        ranges = assets.removed_ranges()
        self.assertEqual([list(pair) for pair in ranges], self.meta['removed_ranges'])
        for start, end in ranges:
            self.assertFalse(any(self.image[start:end]), f'Program bytes remain at {start:#x}')
        self.assertNotIn(self.pack[:4], [bytes.fromhex(value) for value in ['80371240', '37804012', '40123780']])

    def test_data_and_graphics_identification_remain(self):
        self.assertTrue(any(self.image[0xA0DD60:0xA256B0]))
        self.assertTrue(any(self.image[0x2590:0x3920]))
        self.assertTrue(any(self.image[0x1EBD0:0x1EE80]))
        self.assertLess(len(self.pack), len(self.image))


if __name__ == '__main__':
    unittest.main()
