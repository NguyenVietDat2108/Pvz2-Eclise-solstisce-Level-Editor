import assert from "node:assert/strict";
import test from "node:test";
import { pickNativeWeightedRigClip, lilyPadIdleWeights, stepNativeLilyIdle, nativeLilyPadPose, stepNativeCoconutIdle, nativeCoconutPose } from "../static/engine/anim/NativeWeightedRigIdle.mjs";
const pam={fps:30,clips:Object.fromEntries(["idle","idle2","idle3","idle4","idle5"].map(name=>[name,{start:0,stopFrame:3,frameCount:4,fps:30}]))};
test("LilyPad uses native occupancy/water weights and starts idle4 immediately",()=>{
  let draws=0;const board={mode:"battle",_nativeRandomUint32:()=>{draws++;return 689;}};
  assert.deepEqual(lilyPadIdleWeights(true,true),[["idle",600],["idle2",30],["idle3",10],["idle4",30],["idle5",20]]);
  assert.equal(pickNativeWeightedRigClip(board,lilyPadIdleWeights(true,true)),"idle5");
  // Initial base weights; use a valid value for 640 instead.
  board._nativeRandomUint32=()=>{draws++;return 600;};
  const g={};
  stepNativeLilyIdle(board,g,pam,0,false,true);
  assert.equal(g._nativeLilyIdle.clip,"idle2");
  stepNativeLilyIdle(board,g,pam,.01,true,true);
  assert.equal(g._nativeLilyIdle.clip,"idle4");
  const before=draws;
  for(let i=0;i<10;i++)assert.equal(nativeLilyPadPose(g,pam,.05).clip,"idle4");
  assert.equal(draws,before,"rendering does not advance native RNG");
  board._nativeRandomUint32=()=>{draws++;return 680;};
  stepNativeLilyIdle(board,g,pam,.11,true,true);
  assert.equal(g._nativeLilyIdle.clip,"idle5");
});
test("Coconut excludes previous idle and does not force a bounce after an invented run length",()=>{
  let draws=0;const board={_nativeRandomUint32:()=>{draws++;return 10;}};
  const p={};
  stepNativeCoconutIdle(board,p,pam,0,true);
  assert.equal(nativeCoconutPose(p,pam,0).clip,"idle2");
  board._nativeRandomUint32=()=>{draws++;return 10;};
  stepNativeCoconutIdle(board,p,pam,.1,true);
  assert.equal(nativeCoconutPose(p,pam,.1).clip,"idle3");
  board._nativeRandomUint32=()=>{draws++;return 0;};
  stepNativeCoconutIdle(board,p,pam,.2,true);
  assert.equal(nativeCoconutPose(p,pam,.2).clip,"idle");
  const before=draws;
  for(let i=0;i<8;i++)nativeCoconutPose(p,pam,.25);
  assert.equal(draws,before);
});
