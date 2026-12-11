'use strict';

// Normalize only the header for validation. The upstream core handles each
// supported byte order; never copy the file to a server or persistent store.
function validBuckHeader(header, length) {
  if (header.length < 0x40 || length !== 0xc00000) return false;
  const magic = new DataView(header.buffer,header.byteOffset).getUint32(0);
  const swap = new Map([[0x80371240,0],[0x37804012,1],[0x40123780,3]]).get(magic);
  if (swap === undefined) return false;
  return String.fromCharCode(...[0x3b,0x3c,0x3d].map(n=>header[n ^ swap])) === 'NBL'
      && ['E','J','P'].includes(String.fromCharCode(header[0x3e ^ swap]));
}
if (typeof module !== 'undefined') module.exports = { validBuckHeader };

if (typeof document !== 'undefined') {
  const prepare = document.getElementById('prepare');
  const choose = document.getElementById('choose');
  const rom = document.getElementById('rom');
  const play = document.getElementById('play');
  const status = document.getElementById('status');
  const setup = document.getElementById('setup');
  const player = document.getElementById('player');
  const notice = document.createElement('p');
  notice.setAttribute('role', 'status');
  player.before(notice);
  notice.hidden = true;
  let started = false;
  let blobs;
  let assetFrame;
  let timeout;
  function fetched(ok) {
    clearTimeout(timeout);
    if (assetFrame) assetFrame.remove();
    assetFrame = undefined;
    status.textContent = ok ? 'Player ready. Your cartridge file will stay in this tab.'
      : 'The emulator download could not be verified. Check your connection and retry.';
    prepare.hidden = ok;
    prepare.disabled = false;
    choose.hidden = !ok;
    if (ok) rom.focus();
    else prepare.focus();
  }
  prepare.addEventListener('click', () => {
    if (assetFrame || blobs) return;
    prepare.disabled = true;
    status.textContent = 'Downloading and verifying the N64 player…';
    assetFrame = document.createElement('iframe');
    assetFrame.hidden = true;
    assetFrame.title = 'Load emulator components';
    assetFrame.src = './cartridge-assets.html';
    document.body.appendChild(assetFrame);
    timeout = setTimeout(() => fetched(false), 29000);
  });
  window.addEventListener('message', event => {
    if (!assetFrame || event.source !== assetFrame.contentWindow || event.origin !== location.origin) return;
    if (event.data?.type === 'buck-original-assets-failed') fetched(false);
    if (event.data?.type !== 'buck-original-assets') return;
    blobs = Object.fromEntries(event.data.assets.map(([name, type, bytes]) =>
      [name, URL.createObjectURL(new Blob([bytes], { type }))]));
    fetched(true);
  });
  rom.addEventListener('change', () => {
    play.disabled = started || !rom.files.length;
    status.textContent = '';
  });
  play.addEventListener('click', async () => {
    const file = rom.files[0];
    if (started || !file || !blobs) return;
    started = true;
    play.disabled = true;
    rom.disabled = true;
    status.textContent = 'Reading your cartridge…';
    try {
      if (!validBuckHeader(new Uint8Array(await file.slice(0, 64).arrayBuffer()), file.size)) {
        status.textContent = 'That file does not match an uncompressed Buck Bumble cartridge. Choose a .z64, .n64 or .v64 backup.';
        return;
      }
      window.EJS_player = '#player';
      window.EJS_core = 'mupen64plus_next';
      window.EJS_pathtodata = './emulator/'; // Placeholder: every required path is mapped to local blobs.
      window.EJS_paths = blobs;
      window.EJS_gameName = 'Buck Bumble';
      window.EJS_gameUrl = file;
      window.EJS_threads = false;
      window.EJS_disableAutoLang = false; // 4.2.3 treats false as “use the default English”.
      window.EJS_disableDatabases = true;
      window.EJS_disableLocalStorage = true;
      window.EJS_color = '#ffce83';
      window.EJS_Buttons = {netplay: false, cacheManager: false};
      window.EJS_startOnLoaded = false;
      window.EJS_onGameStart = () => { notice.hidden = true; };
      const loader = document.createElement('script');
      loader.src = blobs['loader.js'];
      loader.onerror = () => {
        notice.textContent = 'The N64 player could not load. Go back to the remaster and retry.';
        player.hidden = true;
      };
      player.hidden = false;
      setup.hidden = true;
      notice.textContent = 'Press Start Game to boot the original cartridge.';
      notice.hidden = false;
      document.head.appendChild(loader);
    } catch {
      status.textContent = 'Could not read your local file. Choose it again and retry.';
    } finally {
      if (!setup.hidden) {
        started = false;
        rom.disabled = false;
        play.disabled = !rom.files.length;
      }
    }
  });
}
