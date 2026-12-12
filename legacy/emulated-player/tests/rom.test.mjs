import test from 'node:test';
import assert from 'node:assert/strict';
import { normalizeRom, validateRom, cartridge } from '../web/rom.mjs';

function fixture() {
  const data = new Uint8Array(cartridge.size);
  data.set([0x80, 0x37, 0x12, 0x40]);
  data.set(new TextEncoder().encode('BUCK BUMBLE         '), 0x20);
  data.set(new TextEncoder().encode('NBLE'), 0x3b);
  data.set([10, 20, 30, 40], 0x1000);
  return data;
}

test('all three N64 byte orders normalize to the same canonical data', () => {
  const original = fixture();
  for (const swap of [0, 1, 3]) {
    const variant = new Uint8Array(original.length);
    for (let i = 0; i < original.length; i++) variant[i] = original[i ^ swap];
    assert.deepEqual(normalizeRom(variant), original);
    assert.equal(variant[0], original[swap], 'input is not mutated');
  }
});

test('rejects truncation, wrong byte order, region, and revision', () => {
  assert.throws(() => normalizeRom(new Uint8Array(64)), /12 MiB/);
  const data = fixture();
  data[0] = 0;
  assert.throws(() => normalizeRom(data), /not an uncompressed/);
  data[0] = 0x80;
  data[0x3e] = 0x50;
  assert.throws(() => normalizeRom(data), /USA/);
  data[0x3e] = 0x45;
  data[0x3f] = 1;
  assert.throws(() => normalizeRom(data), /revision 0/);
});

test('a spoofed header cannot bypass full-cartridge SHA-256 verification', async () => {
  await assert.rejects(validateRom(fixture()), /checksum does not match/);
});
