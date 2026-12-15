const assert = require('node:assert/strict');
const {read} = require('../site/input.js');
const pad = (axes,active=[]) => ({
  connected:true, mapping:'standard', axes,
  buttons:Array.from({length:16},(_,index)=>({pressed:active.includes(index),value:active.includes(index)?1:0}))
});
assert.deepEqual(read([]), {buttons:0,x:0,y:0});
assert.deepEqual(read([null,pad([.10,-.11,0,0])]), {buttons:0,x:0,y:0});
assert.deepEqual(read([pad([-.5,-1,1,-1],[0,1,4,5,6,9,12,13,14,15])]), {
  buttons:0x8000|0x4000|0x20|0x10|0x2000|0x1000|0x0800|0x0400|0x0200|0x0100|8|1,x:-40,y:80
});
assert.deepEqual(read([{...pad([1,1,1,1],[0]),connected:false},pad([1.15,1.01,-.5,.5])]),
  {buttons:2|4,x:80,y:-80});
assert.deepEqual(read([{...pad([1,1,1,1],[0]),mapping:''}]), {buttons:0,x:0,y:0});
assert.deepEqual(read([pad([NaN,Infinity,NaN,Infinity])]), {buttons:0,x:0,y:0});
console.log('Pass: deadzone, axis direction, matching Windows buttons, unsupported/disconnected devices.');
