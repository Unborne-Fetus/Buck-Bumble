'use strict';
(function (root) {
  const buttons = [[0,0x8000],[1,0x4000],[9,0x1000],[12,0x800],[13,0x400],
    [14,0x200],[15,0x100],[4,0x20],[5,0x10]];
  function axis(value) {
    if (!Number.isFinite(value) || Math.abs(value) < 0.15) return 0;
    return Math.max(-1, Math.min(1, value));
  }
  function read(pads) {
    const pad=Array.from(pads||[]).find(device=>device?.connected && device.mapping==='standard');
    if (!pad) return {buttons:0,x:0,y:0};
    let bits=0;
    for (const [button,mask] of buttons) if (pad.buttons[button]?.pressed) bits|=mask;
    if ((pad.buttons[6]?.value||0)>0.4) bits|=0x2000;
    const cx=axis(pad.axes[2]), cy=axis(pad.axes[3]);
    if (cy < -0.4) bits|=8;
    if (cy > 0.4) bits|=4;
    if (cx < -0.4) bits|=2;
    if (cx > 0.4) bits|=1;
    return {buttons:bits,x:Math.round(80*axis(pad.axes[0])),y:Math.round(-80*axis(pad.axes[1])) || 0};
  }
  const api={read};
  if (typeof module === 'object') module.exports=api;
  else root.BuckControls=api;
})(globalThis);
