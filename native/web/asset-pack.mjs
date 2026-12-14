const MAGIC = [66, 85, 67, 75, 68, 65, 84, 65]; // BUCKDATA
const IMAGE = 0xC00000;
const PACK_SIZE = 11964432;
const SEGMENTS = 55;
const PACK_HASH = "515e5bc3127441a561dc78e779dd5c15593f1df193b02d7a1d854d1c7c471151";
const PACK_CRC = 0x39893a3f;

// Only accepts the same Buck Bumble USA asset pack as the native executable.
// The input buffer never contains an executable ROM and is never sent anywhere.
export async function decodeBuckAssetPack(buffer) {
  if (!(buffer instanceof ArrayBuffer) || buffer.byteLength !== PACK_SIZE) {
    throw new Error("Invalid Buck Bumble native asset pack length");
  }
  const view = new DataView(buffer);
  const bytes = new Uint8Array(buffer);
  if (!MAGIC.every((b, i) => bytes[i] === b) ||
      view.getUint32(8, true) !== 1 || view.getUint32(12, true) !== IMAGE ||
      view.getUint32(16, true) !== SEGMENTS || view.getUint32(20, true) !== PACK_CRC) {
    throw new Error("Invalid Buck Bumble native asset pack header");
  }

  const digest = new Uint8Array(await crypto.subtle.digest("SHA-256", buffer));
  if (Array.from(digest, b => b.toString(16).padStart(2, "0")).join("") !== PACK_HASH) {
    throw new Error("Buck Bumble native asset pack integrity check failed");
  }

  const data = new Uint8Array(IMAGE);
  let cursor = 24;
  let previousEnd = 0x1000;
  for (let i = 0; i < SEGMENTS; ++i) {
    if (cursor > bytes.length - 8) throw new Error("Truncated asset segment");
    const start = view.getUint32(cursor, true);
    const length = view.getUint32(cursor + 4, true);
    cursor += 8;
    if (start < previousEnd || start > IMAGE || length > IMAGE - start || length > bytes.length - cursor) {
      throw new Error("Invalid native asset segment bounds");
    }
    data.set(bytes.subarray(cursor, cursor + length), start);
    cursor += length;
    previousEnd = start + length;
  }
  if (cursor !== bytes.length) throw new Error("Unexpected data after the asset segments");
  return data;
}

export async function loadBuckAssets(url, { signal } = {}) {
  const response = await fetch(url, { cache: "no-cache", credentials: "same-origin", signal });
  if (!response.ok || !response.body) throw new Error(`Loading the native game data failed (HTTP ${response.status})`);
  const length = response.headers.get("content-length");
  // content-length can refer to compressed transfer bytes. Bound the decoded stream.
  if (length !== null && Number(length) > PACK_SIZE) throw new Error("Native asset download is too large");
  const bytes = new Uint8Array(PACK_SIZE);
  const reader = response.body.getReader();
  let cursor = 0;
  let finished = false;
  try {
    for (;;) {
      const { value, done } = await reader.read();
      if (done) { finished = true; break; }
      if (value.byteLength > PACK_SIZE - cursor) throw new Error("Native asset download is too large");
      bytes.set(value, cursor);
      cursor += value.byteLength;
    }
  } finally {
    if (!finished) await reader.cancel().catch(() => {});
    reader.releaseLock();
  }
  if (cursor !== PACK_SIZE) throw new Error("Native asset download is incomplete");
  return decodeBuckAssetPack(bytes.buffer);
}
