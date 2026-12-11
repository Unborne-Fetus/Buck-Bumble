'use strict';
// This disposable document can contact the official CDN. It never receives the ROM.
const upstream = 'https://cdn.emulatorjs.org/4.2.3/data/';
const files = [
  ['loader.js','69e0903bf1e2f62ced78895e7e511fa26e11316f7eb734925c35e919ba1287b2','text/javascript'],
  ['emulator.min.js','6aec3fd7bb2721255801b0a6af02e47e78b05e28a1822b1f213aacbd348abaee','text/javascript'],
  ['emulator.min.css','16406c60b2dc3b04ae9b115e308613e6f567a0cc7068e21d9d0c1e5030fb395e','text/css'],
  ['cores/mupen64plus_next-wasm.data','2da1cbce9fda395e3ae83ca5787353baa159142d45ef3ea90f108b92524f76cc','application/octet-stream'],
  ['cores/mupen64plus_next-legacy-wasm.data','425072f4bf94eec02633cbe9b84f47d6803dc0ec1b3c3b8de3ebbd2eb5617c3f','application/octet-stream'],
  ['cores/reports/mupen64plus_next.json','270105553cec57fd1058c50e0541b8b89dbd30b2323fd70682036f6919b805cc','application/json'],
  ['compression/extract7z.js','4ac9933b995a516cb6b3ca4027db860278372a20c21c405d93ceb1998498853a','text/javascript'],
];

if (parent !== window) {
  (async () => {
    try {
      const assets = await Promise.all(files.map(async ([relative, expected, type]) => {
        const response = await fetch(upstream + relative, {
          credentials: 'omit', redirect: 'error', referrerPolicy: 'no-referrer',
          signal: AbortSignal.timeout(25000),
        });
        if (!response.ok) throw Error('Player asset unavailable');
        const bytes = await response.arrayBuffer();
        const hash = new Uint8Array(await crypto.subtle.digest('SHA-256',bytes));
        const hex = [...hash].map(value=>value.toString(16).padStart(2,'0')).join('');
        if (hex !== expected) throw Error('Player asset integrity mismatch');
        return [relative.split('/').pop(), type, bytes];
      }));
      parent.postMessage({type:'buck-original-assets', assets},location.origin,assets.map(item=>item[2]));
    } catch {
      parent.postMessage({type:'buck-original-assets-failed'},location.origin);
    }
  })();
}
