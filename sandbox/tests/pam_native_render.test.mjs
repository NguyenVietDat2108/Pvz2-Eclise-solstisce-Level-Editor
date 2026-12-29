import assert from "node:assert/strict";
import test from "node:test";
import { PamClipEvaluator } from "../static/engine/pam/PamClipEvaluator.mjs";

function doc() {
  const draw = (x, alpha = 1, object = 0) => [0,1,0,0,1,x,0,alpha,0,0,0,null,object];
  return {fps:30,images:[{name:"fixture",atlas:"test",aw:20,ah:20}],
    drawCallLayout:["image","a","b","c","d","tx","ty","alpha","chain","additive","sprite","tint","object"],
    frames:[[draw(0)],[draw(10)],[draw(20),draw(200,1,1)],[draw(30)]],
    clips:{animation:{start:0,end:3,frameCount:4,fps:30,stopFrame:3,hasStop:true}}};
}

test("compiled native PAM keeps the authored integer current frame, not an interpolated in-between pose",()=>{
  const p=doc(),ev=new PamClipEvaluator(),mode={forceOneShot:true};
  const at=t=>ev.evaluate(p,"animation",t,null,null,mode);
  assert.equal(at(0)[0][5],0);
  assert.equal(at(1/60)[0][5],0);
  assert.equal(at(1/30)[0][5],10);
  assert.equal(at(1.5/30)[0][5],10);
  assert.equal(at(1.5/30).length,1,"the new object only exists on the next authored frame");
  assert.equal(at(2/30).length,2);
  assert.equal(at(3/30)[0][5],30);
  assert.equal(at(4)[0][5],30,"hold the actual STOP in one-shot mode");
});

test("older unmarked data and explicitly requested visual smoothing keep legacy visual interpolation",()=>{
  const p=doc(),ev=new PamClipEvaluator();
  const opts={forceOneShot:true,nativeFrameOnly:false};
  assert.ok(Math.abs(ev.evaluate(p,"animation",1/60,null,null,opts)[0][5]-5)<1e-8);
  const marked=doc();
  const before=globalThis.PAM_SMOOTH_VISUALS;
  try {
    globalThis.PAM_SMOOTH_VISUALS=true;
    assert.ok(Math.abs(ev.evaluate(marked,"animation",1/60,null,null,{forceOneShot:true})[0][5]-5)<1e-8);
  } finally {
    if(before===undefined)delete globalThis.PAM_SMOOTH_VISUALS;else globalThis.PAM_SMOOTH_VISUALS=before;
  }
});
