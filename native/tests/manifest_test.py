import importlib.util
import json
from pathlib import Path
import re
import tomllib
import unittest

ROOT = Path(__file__).resolve().parents[2]
spec = importlib.util.spec_from_file_location('native_recompile', ROOT / 'native/tools/recompile.py')
recompile = importlib.util.module_from_spec(spec)
spec.loader.exec_module(recompile)


class RecoveryManifestTests(unittest.TestCase):
    def test_checked_in_sources_cover_every_translated_candidate(self):
        manifest = tomllib.loads((ROOT / 'native/recovery/symbols.usa.toml').read_text())
        names = recompile.audit_manifest(manifest, bytes(0xc00000))
        imports = set(json.loads((ROOT / 'native/recovery/host-symbols.json').read_text()).values())
        unsupported = set(json.loads((ROOT / 'native/recovery/unsupported.json').read_text()))
        emitted = set()
        for source in (ROOT / 'native/recompiled').glob('*.c'):
            found = re.findall(r'^RECOMP_FUNC void (\w+)\(', source.read_text(), re.M)
            self.assertEqual(len(found), 1, source.name)
            emitted.add(found[0])
        self.assertEqual(emitted, names - imports - unsupported)

    def test_data_islands_are_not_executable_function_entries(self):
        manifest = tomllib.loads((ROOT / 'native/recovery/symbols.usa.toml').read_text())
        functions = [(function['vram'], function['size']) for section in manifest['section'] for function in section['functions']]
        for island in json.loads((ROOT / 'native/recovery/data-islands.json').read_text()):
            address = int(island['start'], 0)
            self.assertFalse(any(start <= address < start + size for start, size in functions))
            self.assertEqual(len(bytes.fromhex(island['bytes'])), island['size'])
            self.assertEqual(island['aligned_pointer_occurrences'], 0)

    def test_overlap_and_truncation_are_rejected_before_translation(self):
        function = {'name': 'example', 'vram': 0x80000000, 'size': 8}
        section = {'vram': 0x80000000, 'rom': 0, 'size': 32, 'functions': [function]}
        self.assertEqual(recompile.audit_manifest({'section': [section]}, bytes(32)), {'example'})
        with self.assertRaises(ValueError):
            recompile.audit_manifest({'section': [section]}, bytes(4))
        section['functions'].append({'name': 'overlap', 'vram': 0x80000004, 'size': 8})
        with self.assertRaises(ValueError):
            recompile.audit_manifest({'section': [section]}, bytes(32))


if __name__ == '__main__':
    unittest.main()
