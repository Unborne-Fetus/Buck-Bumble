'use strict';
var Module;
(() => {
  const $ = id => document.getElementById(id);
  const canvas = $('canvas'), status = $('status'), play = $('play');
  let running = false, paused = false, muted = false, syncing = false, savedMtime = -1;
  const displayProfile = $('display-profile');
  const requestedProfile = new URLSearchParams(location.search).get('graphics');
  if ([...displayProfile.options].some(option=>option.value===requestedProfile)) displayProfile.value=requestedProfile;
  displayProfile.addEventListener('change',()=>{
    const url=new URL(location.href);
    if(displayProfile.value==='remaster')url.searchParams.delete('graphics');
    else url.searchParams.set('graphics',displayProfile.value);
    history.replaceState(history.state,'',url);
  });
  const keys = new Set();
  const bindings = {KeyJ:0x8000,KeyK:0x4000,Space:0x2000,Enter:0x1000,KeyQ:0x20,KeyE:0x10,ArrowUp:8,ArrowDown:4,ArrowLeft:2,ArrowRight:1};
  let lastInput='', tabFocused=document.hasFocus();
  function input() {
    if (!running || paused || !tabFocused || document.hidden ||
        ![canvas,document.body].includes(document.activeElement)) return;
    let kb=0;for(const key of keys)kb|=bindings[key]||0;
    let pads=[];
    try { pads=navigator.getGamepads?.()||[]; } catch { /* Keyboard remains available. */ }
    const pad=globalThis.BuckControls?.read(pads)||{buttons:0,x:0,y:0};
    const dx=(keys.has('KeyD')?80:0)-(keys.has('KeyA')?80:0);
    const dy=(keys.has('KeyW')?80:0)-(keys.has('KeyS')?80:0);
    const x=keys.has('KeyD')||keys.has('KeyA') ? dx : pad.x;
    const y=keys.has('KeyW')||keys.has('KeyS') ? dy : pad.y;
    const next=[kb|pad.buttons,x,y];
    const signature=next.join(',');
    if(signature===lastInput)return;
    lastInput=signature;Module._buck_web_input(...next);
  }
  function pollInput() {
    if (!running) return;
    input();
    requestAnimationFrame(pollInput);
  }
  function release() {
    keys.clear();lastInput='';
    if(running)Module._buck_web_clear_input();
  }
  document.addEventListener('keydown', e => { if(!running || ![canvas,document.body].includes(document.activeElement))return;if(e.code in bindings || ['KeyW','KeyA','KeyS','KeyD'].includes(e.code)){e.preventDefault();keys.add(e.code);input();} });
  document.addEventListener('keyup',e=>{keys.delete(e.code);input();});
  window.addEventListener('blur',()=>{tabFocused=false;release();});
  window.addEventListener('focus',()=>{tabFocused=true;input();});
  canvas.addEventListener('blur',release);
  document.addEventListener('visibilitychange',()=>{if(document.hidden)release();});
  function fail(message) { release();running=false;if(Module?.buckAudioOutput)Module.buckAudioOutput.gain.value=0;document.body.classList.add('error');status.textContent=message;play.textContent='Reload to retry';play.disabled=false;play.onclick=()=>location.reload();$('cover').hidden=false;$('cover').style.display='flex';$('progress').hidden=true; }
  function syncSave() {
    if(!running || syncing || !Module.buckPersistent)return;
    let mtime;try { mtime=Module.FS.stat('/persist/controller1.mpk').mtime.getTime(); } catch{return;}
    if(mtime===savedMtime)return;
    syncing=true;Module.FS.syncfs(false,error=>{syncing=false;if(error){$('save-status').textContent='Browser storage could not save progress.';console.error(error);}else{savedMtime=mtime;$('save-status').textContent='Progress saves automatically in this browser.';}});
  }
  play.onclick = async () => {
    play.disabled=true;displayProfile.disabled=true;displayProfile.title='Reload to change display quality';status.textContent='Loading the game…';$('progress').hidden=false;
    try {
      if(!window.WebAssembly)throw new Error('This browser does not support WebAssembly.');
      if(!document.createElement('canvas').getContext('webgl2'))throw new Error('WebGL 2 is required. Enable hardware acceleration or try an up-to-date browser.');
      const Audio = window.AudioContext || window.webkitAudioContext;
      const audio=Audio?new Audio():null;
      const output=audio?audio.createGain():null;if(output){output.gain.value=muted?0:1;output.connect(audio.destination);}if(audio)await audio.resume();
      Module = {
        canvas, noInitialRun:true, buckAudio:audio, buckAudioOutput:output,
        locateFile:path=>path,
        print:message=>console.log(message),printErr:message=>console.warn(message),
        setStatus(message) { if(!running && message){status.textContent='Loading the game…';const match=message.match(/\((\d+(?:\.\d+)?)\/(\d+)\)/);if(match)$('progress').value=100*Number(match[1])/Number(match[2]);} },
        onExit:code=>{if(code)fail('The game stopped (code '+code+'). Reload to try again.');},
        onAbort:message=>fail('The game stopped: '+String(message).slice(0,160)),
        async onRuntimeInitialized() {
          try {
            Module.FS.mkdirTree('/persist');
            try {
              Module.FS.mount(Module.FS.filesystems.IDBFS,{},'/persist');
              await new Promise((resolve,reject)=>Module.FS.syncfs(true,error=>error?reject(error):resolve()));
              Module.buckPersistent=true;
            } catch(error) { console.warn('Persistent storage unavailable',error);$('save-status').textContent='Private browser storage: progress may be lost when this tab closes.'; }
            const graphics = new URLSearchParams(location.search);
            if (graphics.get('art') !== 'off' && graphics.get('graphics') !== 'classic') {
              try {
                const response = await fetch('outpost-paving.png', {signal:AbortSignal.timeout(5000)});
                if (!response.ok) throw new Error('optional paving image unavailable');
                const bitmap = await createImageBitmap(await response.blob(), {colorSpaceConversion:'none'});
                try {
                  if (bitmap.width !== 512 || bitmap.height !== 512) throw new Error('unexpected paving size');
                  const mat = document.createElement('canvas');
                  mat.width = mat.height = 512;
                  const ctx = mat.getContext('2d', {willReadFrequently:true});
                  ctx.drawImage(bitmap, 0, 0);
                  Module.FS.writeFile('/buck-outpost.rgba', new Uint8Array(ctx.getImageData(0,0,512,512).data));
                } finally { bitmap.close(); }
              } catch (error) { console.warn('Using original Outpost artwork', error); }
            }
            running=true;Module.buckReady=true;$('cover').style.display='none';$('pause').disabled=false;$('game-state').innerHTML='<i></i> NOW PLAYING';canvas.focus();
            requestAnimationFrame(pollInput);
            setInterval(syncSave,1000);Module.callMain([]);
          } catch(error) { fail(error.message); }
        }
      };
      window.Module=Module;
      const script=document.createElement('script');script.src='buck_web.js';script.onerror=()=>fail('The game could not download. Check your connection and reload.');document.body.appendChild(script);
    } catch(error) { fail(error.message); }
  };
  $('pause').onclick=()=>{paused=!paused;release();Module._buck_web_pause(paused?1:0);$('pause').textContent=paused?'Resume':'Pause';$('game-state').innerHTML='<i></i> '+(paused?'PAUSED':'NOW PLAYING');if(Module.buckAudio)paused?Module.buckAudio.suspend():Module.buckAudio.resume();if(!paused)canvas.focus();};
  $('mute').onclick=()=>{muted=!muted;$('mute').textContent=muted?'Sound off':'Sound on';$('mute').setAttribute('aria-pressed',String(muted));if(Module?.buckAudioOutput)Module.buckAudioOutput.gain.value=muted?0:1;};
  $('fullscreen').onclick=()=>{if(document.fullscreenElement)document.exitFullscreen();else $('viewport').requestFullscreen().then(()=>canvas.focus()).catch(console.warn);};
  canvas.addEventListener('webglcontextlost',event=>{event.preventDefault();fail('The graphics context was lost. Reload the page to restart.');});
  canvas.addEventListener('click',()=>canvas.focus());
  window.addEventListener('error',event=>{if(running && event.error)fail('The game stopped unexpectedly. Reload the page to restart.');});
  window.addEventListener('pagehide',()=>{release();syncSave();});
})();
