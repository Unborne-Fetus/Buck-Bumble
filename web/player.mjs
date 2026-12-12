import { controls } from './controls.mjs';

let initialized = false;
let pausedForHelp = false;
const tell = (type, extra = {}) => parent.postMessage({ type, ...extra }, location.origin);

window.addEventListener('message', async event => {
  if (event.source !== parent || event.origin !== location.origin) return;
  const emulator = window.EJS_emulator;
  if (event.data?.type === 'buck-stop') {
    try {
      emulator?.gameManager?.saveSaveFiles();
      if (emulator?.gameManager?.FS) await new Promise((resolve, reject) => emulator.gameManager.FS.syncfs(false, error => error ? reject(error) : resolve()));
      tell('buck-stopped');
    } catch { tell('buck-error', { message: 'Could not flush game saves. Export your save file from the player before leaving.' }); }
    return;
  }
  if (event.data?.type === 'buck-pause' && emulator?.started) {
    pausedForHelp = !emulator.paused;
    emulator.pause();
    return;
  }
  if (event.data?.type === 'buck-resume' && pausedForHelp) {
    pausedForHelp = false;
    emulator?.play();
    return;
  }
  if (event.data?.type !== 'buck-rom' || initialized || !(event.data.bytes instanceof ArrayBuffer)) return;
  initialized = true;
  Object.assign(window, {
    EJS_player: '#game',
    EJS_core: 'mupen64plus_next',
    EJS_gameName: 'Buck Bumble (USA)',
    EJS_gameUrl: new File([event.data.bytes], 'Buck Bumble (USA).z64'),
    EJS_pathtodata: './runtime/',
    EJS_threads: false,
    EJS_disableDatabases: true,
    EJS_disableAutoLang: false,
    EJS_startOnLoaded: true,
    EJS_color: '#e9bc57',
    EJS_backgroundColor: '#000000',
    EJS_defaultControls: controls,
    EJS_Buttons: { netplay: false, cheat: false, cacheManager: false, exitEmulation: false },
    EJS_defaultOptions: {
      'mupen64plus-43screensize': '320x240',
      'mupen64plus-aspect': '4:3',
      'mupen64plus-pak1': 'memory',
      'save-state-location': 'download',
      'save-save-interval': 30
    },
    EJS_onGameStart: () => tell('buck-started')
  });
  const loader = document.createElement('script');
  loader.src = './runtime/loader.js';
  loader.onerror = () => tell('buck-error', { message: 'The game runtime could not load. Return to the library and retry.' });
  document.head.append(loader);
});
window.addEventListener('error', event => tell('buck-error', { message: `The game stopped: ${event.message}. Return to the library to retry.` }));
window.addEventListener('unhandledrejection', event => {
  // RetroArch's optional screen wake lock can be denied in hidden tabs or by
  // browser policy. That permission failure does not stop game execution.
  if (event.reason?.name === 'NotAllowedError' && /wake\s?lock/i.test(event.reason.message)) {
    event.preventDefault();
    return;
  }
  tell('buck-error', { message: 'The game could not finish loading. Return to the library and retry.' });
});
tell('buck-ready');
