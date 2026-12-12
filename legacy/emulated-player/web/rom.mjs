export const cartridge = Object.freeze({
  size: 0xc00000,
  sha256: 'd21e3d1c2ec4d7f025cfaa119553be9a5fa87a9fd6625ef1ef44dc1d4b0aa54b',
  title: 'BUCK BUMBLE',
  id: 'NBLE',
  entryPoint: 0x80010400
});

export function normalizeRom(input) {
  const bytes = new Uint8Array(input);
  if (bytes.byteLength !== cartridge.size) {
    throw new Error('Choose the original 12 MiB Buck Bumble USA cartridge (.z64, .v64, or .n64).');
  }
  const magic = new DataView(bytes.buffer, bytes.byteOffset, bytes.byteLength).getUint32(0);
  const swap = new Map([[0x80371240, 0], [0x37804012, 1], [0x40123780, 3]]).get(magic);
  if (swap === undefined) throw new Error('This file is not an uncompressed Nintendo 64 cartridge.');
  const normalized = new Uint8Array(bytes.length);
  for (let i = 0; i < bytes.length; i++) normalized[i] = bytes[i ^ swap];
  const title = new TextDecoder().decode(normalized.subarray(0x20, 0x34)).trim();
  const id = new TextDecoder().decode(normalized.subarray(0x3b, 0x3f));
  if (title !== cartridge.title || id !== cartridge.id || normalized[0x3f] !== 0) {
    throw new Error('This build supports Buck Bumble USA, revision 0. Select that cartridge to continue.');
  }
  return normalized;
}

export async function validateRom(input) {
  const normalized = normalizeRom(input);
  const digest = new Uint8Array(await crypto.subtle.digest('SHA-256', normalized));
  const hash = [...digest].map(byte => byte.toString(16).padStart(2, '0')).join('');
  if (hash !== cartridge.sha256) {
    throw new Error('The cartridge checksum does not match. This file may be modified or damaged; choose an original USA dump.');
  }
  return normalized;
}
