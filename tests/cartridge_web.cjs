'use strict';
const assert = require('node:assert/strict');
const { validBuckHeader } = require('../tools/cartridge.js');
const original = Buffer.alloc(64);
original.writeUInt32BE(0x80371240);
original.write('NBLE',0x3b);
for (const swap of [0,1,3]) {
  const swapped = Buffer.alloc(64);
  for (let i=0; i<64; i++) swapped[i ^ swap] = original[i];
  assert(validBuckHeader(swapped,0xc00000));
  assert(!validBuckHeader(swapped,0x800000));
  swapped[0x3d ^ swap] = 'X'.charCodeAt(0);
  assert(!validBuckHeader(swapped,0xc00000));
}
assert(!validBuckHeader(original.subarray(0,63),0xc00000));
console.log('BUCK WEB CARTRIDGE PASS: all three cartridge byte orders, file size and title rejection.');
