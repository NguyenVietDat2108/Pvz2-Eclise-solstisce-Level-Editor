import assert from "node:assert/strict";
import test from "node:test";
import {NativeSpritePlayback} from "../static/engine/pam/NativeSpritePlayback.mjs";
import {PamClipEvaluator} from "../static/engine/pam/PamClipEvaluator.mjs";
import {advanceNativeRigSamples,nativeRigPlayback} from "../static/engine/anim/NativeRigSamples.mjs";
import {applyNativeRootBlend} from "../static/engine/pam/NativeRootBlend.mjs";

// Synthetic nested sprite definitions, same raw pose/snapshot schema as
// compiler rev6. No actual game frame or asset is redistributed.
function fixture(){
  const pose=x=>[1,0,0,1,x,0,255,255,255,255];
  const image=(i)=>[[2,0,0,0,null,i,0]];
  const p={
    fps:4,main:{frameCount:5,workArea:[0,4]},stopFrames:[4],
    labels:[[0,"idle"],[2,"other"]],
    drawCallLayout:Array(12).fill(null).concat("object"),
    images:[{atlas:"a",aw:20,ah:20}],
    layers:["ground_swatch","parent"],
    chains:[[1,0]],chainNames:{},
    // Intentionally stale compatibility frames so tests verify actual
    // simulation-owned dynamic output rather than flattened samples.
    frames:Array.from({length:5},()=>[[0,1,0,0,1,999,0,1,0,0,0,null,0]]),
    clips:{idle:{start:0,end:1,frameCount:2,fps:4},other:{start:2,end:4,frameCount:3,stopFrame:4,fps:4}},
    nativeRootBlend:{poses:[pose(0),pose(10),pose(20)],paths:[],imageMatrices:[[1,0,0,1,0,0]],
      roots:Array.from({length:5},()=>[[9,1,0]])},
    nativeSpritePlayback:{version:1,root:2,
      snapshots:[image(0),image(1),image(2),[[5,0,1,0,null,0,0]],[[9,1,1,0,null,0,0]],[]],
      defs:[{frames:[0,1,2],stops:[],commands:{"1":[["PlaySample","childOne"]],"2":[["PlaySample","childTwo"]]},workArea:[0,2]},
        {frames:[3,3],stops:[],commands:{},workArea:[0,1]},
        {frames:[4,4,4,4,4],stops:[4],commands:{},workArea:[0,4]}]}
  };
  return p;
}
test("nested child continues through parent wrap and adjacent main label",()=>{
  const p=fixture(),commands=[];
  const clock=new NativeSpritePlayback(p,0,(_,arg)=>commands.push(arg));
  for(let i=0;i<4;i++)clock.advanceFrames(.5);
  assert.equal(clock.absoluteFrame,2);
  assert.equal(clock.drawCalls()[0][5],20,"nested 3-frame actor advances while its 2-frame parent wraps");
  assert.deepEqual(commands,["childOne","childTwo"]);
  const other=new NativeSpritePlayback(p,2);
  assert.equal(other.drawCalls()[0][5],0,"explicit new Play resets the instance tree even at same absolute main frame");
});
test("native gap resets the child clock and a real child STOP holds without relabeling",()=>{
  const p=fixture();
  // root points directly to child, reappears at frame2 after a gap.
  p.nativeSpritePlayback.snapshots.push([[9,0,1,0,null,0,0]]);
  p.nativeSpritePlayback.defs[2].frames=[6,5,6,6,6];
  p.chains=[[0]];
  const c=new NativeSpritePlayback(p,0);
  c.advanceFrames(.5);c.advanceFrames(.5);
  assert.equal(c.drawCalls().length,0);
  c.advanceFrames(.5);c.advanceFrames(.5);
  assert.equal(c.drawCalls()[0][5],0);
  const stopped=fixture();
  stopped.nativeSpritePlayback.defs[0].stops=[1];
  const d=new NativeSpritePlayback(stopped,0);
  for(let i=0;i<6;i++)d.advanceFrames(.5);
  assert.equal(d.drawCalls()[0][5],10);
});

test("actual renderer uses simulated v6 child frame and root blend of dynamic leaf path",()=>{
  const p=fixture(),board={CELL_W:64,LAWN_X:200,sounds:[],_playSfx(s){this.sounds.push(s);}},entity={x:300,_rigNativeWorkArea:true},token={};
  for(let i=0;i<=4;i++)advanceNativeRigSamples(board,entity,p,"idle",i*.125,token);
  assert.deepEqual(board.sounds,["childOne","childTwo"]);
  assert.equal(nativeRigPlayback(entity,p,"idle",.5).absoluteFrame,2);
  const ev=new PamClipEvaluator(),poses=ev.evaluate(p,"idle",.5,null,entity);
  assert.equal(poses[0][5],20);
  assert.ok(Array.isArray(poses[0][13]),"dynamic root path is retained even though static compiler did not sample that child pose");
  const blend=applyNativeRootBlend(p,poses,[{object:9,name:"parent",matrix:[1,0,0,1,100,0],color:[255,255,255,255]}],.5);
  assert.equal(blend[0][5],70,"only root is blended; dynamic child pose stays 20");
  for(let i=0;i<4;i++)ev.evaluate(p,"idle",.5,null,entity);
  assert.deepEqual(board.sounds,["childOne","childTwo"],"render never dispatches nested samples");
});

test("native zero-duration main work area does not invoke terminal completion merely because the file ends in STOP",()=>{
  const p=fixture();p.nativeSpritePlayback.defs[2].workArea=[0,0];
  const clock=new NativeSpritePlayback(p,0);let done=0;
  clock.advanceStep(1,()=>{done++;});
  clock.advanceStep(1,()=>{done++;});
  assert.equal(done,0);
  assert.equal(clock.done,false);
  assert.equal(clock.absoluteFrame,0);
  assert.equal(clock.root.cycles,2);
});

test("native built-in PAM delay holds at integer boundary, consumes one MT modulo draw only for ranges",()=>{
  const p=fixture(),events=[];
  p.nativeSpritePlayback.defs[2].commands={"0":[["delay","2"],["PlaySample","start"]],"1":[["delay","1,3"]],"2":[["PlaySample","next"]]};
  let draws=0;
  const clock=new NativeSpritePlayback(p,0,(cmd,arg)=>events.push([cmd,arg]),{randomWord:()=>{draws++;return 1;}});
  assert.equal(clock.root.delay,2);assert.equal(draws,0);
  clock.advanceStep(.5);assert.equal(clock.root.frame,.5);
  clock.advanceStep(.5);assert.equal(clock.root.frame,0);assert.equal(clock.root.delay,1);
  clock.advanceStep(1);assert.equal(clock.root.frame,0);assert.equal(clock.root.delay,0);
  clock.advanceStep(1);assert.equal(clock.absoluteFrame,1);assert.equal(clock.root.delay,2);assert.equal(draws,1);
  clock.advanceStep(1);clock.advanceStep(1);assert.equal(clock.absoluteFrame,1);
  clock.advanceStep(1);assert.equal(clock.absoluteFrame,2);
  assert.deepEqual(events.filter(e=>e[1]==="next"),[["PlaySample","next"]]);
});
test("native delay range with equal bounds draws one word and native listener can consume command",()=>{
  const p=fixture();p.nativeSpritePlayback.defs[2].commands={"0":[["delay","3,3"]]};
  let draws=0;const rng=()=>{draws++;return 123;};
  const a=new NativeSpritePlayback(p,0,null,{randomWord:rng});
  assert.equal(a.root.delay,3);assert.equal(draws,1);
  const b=new NativeSpritePlayback(p,0,()=>({handled:true}),{randomWord:rng});
  assert.equal(b.root.delay,0);assert.equal(draws,1);
});

test("known loop delegate replaces play before terminal frame commands at native work-area clamp",async()=>{
  const {advanceNativeLoopSamples}=await import("../static/engine/anim/NativeRigSamples.mjs");
  const p=fixture();p.nativeSpritePlayback.defs[2].commands={"0":[["PlaySample","rootStart"]],"4":[["PlaySample","oldTerminal"]]};
  const sounds=[],b={_playSfx:s=>sounds.push(s)},entity={},token={};
  advanceNativeLoopSamples(b,entity,p,"idle",0,token);
  advanceNativeLoopSamples(b,entity,p,"idle",1,token);
  assert.equal(nativeRigPlayback(entity,p,"idle").done,true);
  assert.ok(!sounds.includes("oldTerminal"));
  advanceNativeLoopSamples(b,entity,p,"idle",0,{});
  assert.equal(sounds.filter(x=>x==="rootStart").length,2);
});
