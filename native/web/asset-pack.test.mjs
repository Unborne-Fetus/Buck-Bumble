import { createHash } from "node:crypto";
import { readFile } from "node:fs/promises";
import { createServer } from "node:http";
import assert from "node:assert/strict";
import test from "node:test";
import { decodeBuckAssetPack, loadBuckAssets } from "./asset-pack.mjs";

const file = process.env.BUCK_VERIFY_EXISTING_PACK;
if (!file) throw new Error("Set BUCK_VERIFY_EXISTING_PACK to the existing checked-in .bba; this test does not copy or serve it publicly.");
const original = await readFile(file);
const copy = () => new Uint8Array(original).buffer;
const sha = bytes => createHash("sha256").update(bytes).digest("hex");
const payloadDigest = "cfac1cb534e4468123247a9ffdaf3272113af78453d9e2a348750b2e684774eb";

test("the exact desktop asset package decodes without a cartridge", async () => {
  const data = await decodeBuckAssetPack(copy());
  assert.equal(data.length, 0xC00000);
  assert(data.subarray(0, 0x1000).every(b => b === 0), "cartridge header remains omitted");
  assert.equal(sha(data), payloadDigest);
});

test("rejects header corruption, payload corruption, and truncation", async () => {
  const wrongHeader = new Uint8Array(copy()); wrongHeader[0] ^= 0x80;
  const wrongPayload = new Uint8Array(copy()); wrongPayload[10000] ^= 0x80;
  await assert.rejects(decodeBuckAssetPack(wrongHeader.buffer), /header/);
  await assert.rejects(decodeBuckAssetPack(wrongPayload.buffer), /integrity/);
  await assert.rejects(decodeBuckAssetPack(copy().slice(0, -1)), /length/);
});

test("Web Fetch reads local HTTP data, rejects unavailable and incomplete responses", async () => {
  const server = createServer((req, res) => {
    if (req.url === "/asset") {
      res.end(original);
    } else if (req.url === "/missing") {
      res.statusCode = 404;
      res.end();
    } else {
      res.end(original.subarray(0, 8192));
    }
  });
  await new Promise((resolve, reject) => {
    server.once("error", reject);
    server.listen(0, "127.0.0.1", resolve);
  });
  try {
    const base = `http://127.0.0.1:${server.address().port}`;
    assert.equal(sha(await loadBuckAssets(base + "/asset")), payloadDigest);
    await assert.rejects(loadBuckAssets(base + "/missing"), /HTTP 404/);
    await assert.rejects(loadBuckAssets(base + "/truncated"), /incomplete/);
  } finally {
    await new Promise(resolve => server.close(resolve));
  }
});
