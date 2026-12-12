import { validateRom, cartridge } from './rom.mjs';
import { localCartridge } from './storage.mjs';

const element = id => document.getElementById(id);
const status = element('status');
const play = element('play');
const choose = element('choose');
const remember = element('remember');
let selected;
let frame;
let loading = false;
let sessionTimer;

async function select(file) {
  if (!file || loading) return;
  loading = true;
  choose.disabled = play.disabled = true;
  status.textContent = 'Checking your cartridge…';
  try {
    // Check size before allocating or reading a potentially large input.
    if (file.size !== cartridge.size) throw new Error('Choose the original 12 MiB Buck Bumble USA cartridge (.z64, .v64, or .n64).');
    const bytes = await validateRom(await file.arrayBuffer());
    selected = bytes;
    element('cartridge-title').textContent = 'Buck Bumble';
    element('cartridge-detail').textContent = 'USA · Original cartridge verified · 12 MiB';
    status.textContent = 'Ready to fly. Your cartridge stays on this device.';
    await persist();
  } catch (error) {
    // An invalid replacement must never leave an earlier cartridge launchable.
    selected = undefined;
    status.textContent = error.message;
    element('cartridge-title').textContent = 'Choose another cartridge';
    element('cartridge-detail').textContent = 'An original Buck Bumble USA dump is required.';
  } finally {
    loading = false;
    choose.disabled = false;
    play.disabled = !selected;
    element('rom').value = '';
  }
}

async function persist() {
  try {
    if (remember.checked && selected) await localCartridge('put', selected);
    else await localCartridge('delete');
    element('forget').hidden = !remember.checked || !selected;
  } catch {
    element('forget').hidden = true;
    status.textContent = 'Ready to play. Storage is unavailable, so choose the cartridge again next time.';
  }
}

choose.addEventListener('click', () => element('rom').click());
element('rom').addEventListener('change', event => select(event.target.files[0]));
remember.addEventListener('change', persist);
const dropZone = element('drop-zone');
dropZone.addEventListener('dragover', event => { event.preventDefault(); dropZone.classList.add('dragging'); });
dropZone.addEventListener('dragleave', () => dropZone.classList.remove('dragging'));
dropZone.addEventListener('drop', event => { event.preventDefault(); dropZone.classList.remove('dragging'); select(event.dataTransfer.files[0]); });

element('forget').addEventListener('click', async () => {
  try {
    await localCartridge('delete');
    selected = undefined;
    play.disabled = true;
    element('forget').hidden = true;
    element('cartridge-title').textContent = 'Your cartridge. Your adventure.';
    element('cartridge-detail').textContent = 'Choose a Buck Bumble USA .z64, .n64, or .v64 file.';
    status.textContent = 'Saved cartridge removed. Game saves are kept separately.';
  } catch { status.textContent = 'Could not remove the cartridge. Close other game tabs and retry.'; }
});

play.addEventListener('click', () => {
  if (!selected || frame) return;
  element('library').hidden = true;
  element('session').hidden = false;
  document.body.classList.add('playing');
  element('session-status').textContent = 'Preparing the game…';
  frame = document.createElement('iframe');
  frame.title = 'Buck Bumble player';
  frame.allow = 'autoplay; fullscreen; gamepad';
  frame.src = './player.html';
  element('screen').append(frame);
  sessionTimer = setTimeout(() => {
    element('session-status').textContent = 'The game is taking longer to start. Check that hardware acceleration is enabled, or return to the library and retry.';
  }, 60000);
});

function returnToLibrary() {
  clearTimeout(sessionTimer);
  frame?.remove();
  frame = undefined;
  element('session').hidden = true;
  element('library').hidden = false;
  document.body.classList.remove('playing');
  play.focus();
}

element('leave').addEventListener('click', () => {
  frame?.contentWindow.postMessage({ type: 'buck-stop' }, location.origin);
});

window.addEventListener('message', event => {
  if (!frame || event.source !== frame.contentWindow || event.origin !== location.origin) return;
  if (event.data?.type === 'buck-ready') {
    const bytes = selected.slice().buffer;
    frame.contentWindow.postMessage({ type: 'buck-rom', bytes }, location.origin, [bytes]);
  } else if (event.data?.type === 'buck-started') {
    clearTimeout(sessionTimer);
    element('session-status').textContent = 'Game running. Press Enter for Start.';
    frame.focus();
  } else if (event.data?.type === 'buck-error') {
    clearTimeout(sessionTimer);
    element('session-status').textContent = event.data.message;
  } else if (event.data?.type === 'buck-stopped') returnToLibrary();
});

function setHelp(open) {
  element('controls').hidden = !open;
  element('help').setAttribute('aria-expanded', String(open));
  frame?.contentWindow.postMessage({ type: open ? 'buck-pause' : 'buck-resume' }, location.origin);
  if (open) element('close-help').focus();
  else if (frame) frame.focus();
}
element('help').addEventListener('click', () => setHelp(element('controls').hidden));
element('close-help').addEventListener('click', () => setHelp(false));

try {
  const cached = await localCartridge('get');
  if (cached) {
    selected = await validateRom(cached);
    element('cartridge-title').textContent = 'Buck Bumble';
    element('cartridge-detail').textContent = 'USA · Saved on this device · Ready to fly';
    element('forget').hidden = false;
    play.disabled = false;
  }
} catch { /* Import remains available when browser storage is disabled. */ }
fetch('./version.json').then(response => response.json()).then(({ version }) => {
  element('version').textContent = `v${version}`;
}).catch(() => {});
