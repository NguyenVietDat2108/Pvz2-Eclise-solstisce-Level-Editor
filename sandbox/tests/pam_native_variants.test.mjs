import assert from "node:assert/strict";
import test from "node:test";
import { hydrateCompiledBinaryRigs } from "../static/engine/anim/CompiledBinaryRigs.mjs";
import { nativeVariantNames, nativeDiscreteVariantIndex, selectNativeRigVariant, nativeRigStopSeconds, selectNativeZombieDeathVariant, nativeRigTransition, stepNativeZombieRestVariants, nativeZombieRestVariantPose } from "../static/engine/anim/NativeRigVariants.mjs";
import { stepNativeWeightedIdleRigs, nativeConfiguredPlantIdlePose, nativeCyclingPlantIdlePose, nativeAuthoredIdleWeights, chooseNativeSpringBeanIdle, stepNativeGumnutIdle, stepNativeStalliaIdle } from "../static/engine/anim/NativeWeightedRigIdle.mjs";
hydrateCompiledBinaryRigs(globalThis);
const doc=(...keys)=>({fps:30,clips:Object.fromEntries(keys.map((k,i)=>[k,{fps:30,start:i*4,end:i*4+3,stopFrame:i*4+3,frameCount:4}]))});
function rng(...words){
  let i=0;
  return {get drawCount(){return i;},_nativeRandomUint32(){assert.ok(i<words.length,"unexpected RNG request");return words[i++];}};
}

test("native mode0/1/2/3 use base, contiguous numeric suffixes and no immediate repetition",()=>{
  const pam=doc("idle","idle1","idle2","idle3","idle5"),b=rng(2,1);
  assert.deepEqual(nativeVariantNames(pam,"idle"),["idle","idle2","idle3"]);
  assert.equal(selectNativeRigVariant(b,pam,"idle",0).clip,"idle");
  assert.equal(selectNativeRigVariant(b,pam,"idle",1,1).clip,"idle3");
  assert.equal(selectNativeRigVariant(b,pam,"idle",1,2).clip,"idle");
  assert.equal(selectNativeRigVariant(b,pam,"idle",2).clip,"idle3");
  assert.equal(selectNativeRigVariant(b,pam,"idle",3,1).clip,"idle3");
  assert.equal(b.drawCount,2);
  const two=doc("idle","idle2"),empty=rng();
  assert.equal(selectNativeRigVariant(empty,two,"idle",3,0).clip,"idle2");
  assert.equal(empty.drawCount,0);
});
test("native discrete mode4 consumes two words, uses canonical double and upper-bound breakpoints",()=>{
  const b=rng(0,0x80000000,0,0,1,2);
  // exactly .5 uses upper_bound, not <= on first bucket.
  assert.equal(nativeDiscreteVariantIndex(b,[1,1]),1);
  assert.equal(nativeDiscreteVariantIndex(b,[1,1]),0);
  assert.equal(nativeDiscreteVariantIndex(b,[1]),0);
  assert.equal(b.drawCount,6);
});
test("native STOP duration uses actual later stop, not an adjacent clip end",()=>{
  const p=doc("a","b");
  p.clips.a.stopFrame=null;p.stopFrames=[7];p.main={workArea:[0,7]};
  assert.equal(nativeRigStopSeconds(p,"a"),7/30);
  assert.equal(nativeRigStopSeconds(p,"b"),3/30);
  assert.equal(nativeRigStopSeconds(p,"missing"),null);
});
test("ZombieAnimRig direct base transition and exact half-second death blend variant",()=>{
  const pam=doc("walk","eat","idle","die","die2","die3"),b=rng(1),z={animRigClass:"ZombieAnimRig_Basic"};
  const d=selectNativeZombieDeathVariant(b,z,pam);
  assert.equal(d.clip,"die2");
  assert.equal(d.blend,.5);
  assert.equal(selectNativeZombieDeathVariant(b,z,pam),d,"CPP and legacy draw share selected death");
  assert.equal(b.drawCount,1);
  assert.deepEqual(nativeRigTransition(z,pam,"die2"),{duration:.5,delay:0});
  assert.deepEqual(nativeRigTransition(z,pam,"eat"),{duration:0,delay:0});
  assert.deepEqual(nativeRigTransition(z,pam,"walk"),{duration:0,delay:0});
  assert.equal(JSON.stringify(d).includes('"pam"'),false,"do not serialize heavy PAM input");
});
test("Birthday v63 uses actual 5% die_fart draw before native suffix decision",()=>{
  const pam=doc("die","die2","die3","die_fart");
  const low=rng(0),z={animRigClass:"ZombieAnimRig_TutorialBirthday"};
  assert.equal(selectNativeZombieDeathVariant(low,z,pam).clip,"die_fart");
  assert.equal(low.drawCount,1);
  const high=rng(0xffffffff,2);
  assert.equal(selectNativeZombieDeathVariant(high,{animRigClass:"ZombieAnimRig_TutorialBirthday"},pam).clip,"die3");
  assert.equal(high.drawCount,2);
});
test("Plant base reflected weights retain native lexical order and no forced peek; Chomper real weights",()=>{
  const pam=doc("idle","idle2","idle3","idle4"),base={id:"test",animRigClass:"PlantAnimRig",hp:100,maxHp:100,animClock:0};
  const weighted={IdleAnimationWeights:{idle3:1,idle:4,idle2:5}};
  assert.deepEqual(nativeAuthoredIdleWeights(weighted),[["idle",4],["idle2",5],["idle3",1]]);
  const b=Object.assign(rng(9,0,99,48),{mode:"battle",battlePhase:"playing",plants:[base],gridItems:[],
    _getPam:()=>pam,_h4_getPlantTierProps:()=>weighted});
  stepNativeWeightedIdleRigs(b);
  assert.equal(nativeConfiguredPlantIdlePose(base,pam,0).clip,"idle3");
  base.animClock=.1;
  stepNativeWeightedIdleRigs(b);
  assert.equal(base._nativeConfiguredIdle.clip,"idle");
  const chomper={id:"chomper",animRigClass:"PlantAnimRig_Chomper",hp:100,animClock:0};
  b.plants=[chomper];
  stepNativeWeightedIdleRigs(b);
  assert.equal(chomper._nativeConfiguredIdle.clip,"idle4");
  chomper.animClock=.1;stepNativeWeightedIdleRigs(b);
  assert.equal(chomper._nativeConfiguredIdle.clip,"idle");
  assert.equal(b.drawCount,4);
});
test("cycling plants advance only at authored STOP, not cooldown percentage, and freeze keeps state",()=>{
  const keys=Array.from({length:4},(_,i)=>Array.from({length:4},(_,j)=>"idle"+(i+1)+"_"+(j+1))).flat();
  const pam=doc(...keys),p={id:"electricblueberry",animRigClass:"PlantAnimRig_ElectricBlueberry",hp:100,animClock:0,fireTimer:.001};
  const b=Object.assign(rng(1,3,2),{mode:"battle",battlePhase:"playing",plants:[p],gridItems:[],_getPam:()=>pam});
  stepNativeWeightedIdleRigs(b);assert.equal(nativeCyclingPlantIdlePose(p,pam,0).clip,"idle1_2");
  p.animClock=.099;stepNativeWeightedIdleRigs(b);assert.equal(p._nativeCyclingIdle.completed,0);
  p.animClock=.10;stepNativeWeightedIdleRigs(b);assert.equal(p._nativeCyclingIdle.clip,"idle2_4");
  p.frostStage=3;p.animClock=.20;stepNativeWeightedIdleRigs(b);assert.equal(b.drawCount,2);
  p.frostStage=0;stepNativeWeightedIdleRigs(b);assert.equal(p._nativeCyclingIdle.clip,"idle3_3");
  const cp={id:"caulipower",animRigClass:"PlantAnimRig_Caulipower",hp:100,animClock:0};b.plants=[cp];
  stepNativeWeightedIdleRigs(b);assert.equal(cp._nativeCyclingIdle.clip,"idle1_1");
  cp.animClock=.10;stepNativeWeightedIdleRigs(b);assert.equal(cp._nativeCyclingIdle.clip,"idle2_1");
  assert.equal(b.drawCount,3);
});
test("Spring Bean alternates, Stallia first idle is direct + later no-repeat, Gumnut actual reflected weights",()=>{
  const pam=doc("idle","idle2","idle3"),b=rng(12,2,1,19),p={},g={};
  assert.equal(chooseNativeSpringBeanIdle(b),"idle2");
  assert.equal(chooseNativeSpringBeanIdle(b,"idle2"),"idle");
  assert.equal(b.drawCount,1);
  stepNativeStalliaIdle(b,p,pam,0);assert.equal(p._stalliaIdleClip,"idle");
  stepNativeStalliaIdle(b,p,pam,.1);assert.equal(p._stalliaIdleClip,"idle3");
  stepNativeStalliaIdle(b,p,pam,.1);assert.equal(p._stalliaIdleClip,"idle2");
  stepNativeGumnutIdle(b,g,pam,{IdleAnimationWeights:{idle:10,idle2:9,idle3:1}},0);
  assert.equal(g._gumnutIdleClip,"idle3");
  assert.equal(b.drawCount,4);
});

test("base ZombieAnimRig eat variants advance only in simulation and exclude the preceding variant",()=>{
  const pam=doc("eat","eat2","eat3");
  const z={id:"z",animRigClass:"ZombieAnimRig_Basic",hp:100,eating:true,eatAnimTime:0};
  const board=Object.assign(rng(2,1),{mode:"battle",battlePhase:"playing",zombies:[z],_getPam:()=>pam});
  stepNativeZombieRestVariants(board);
  assert.equal(nativeZombieRestVariantPose(z,pam,"eat").clip,"eat3");
  z.eatAnimTime=.09;stepNativeZombieRestVariants(board);
  for(let i=0;i<8;i++)assert.equal(nativeZombieRestVariantPose(z,pam,"eat").clip,"eat3");
  assert.equal(board.drawCount,1);
  z.eatAnimTime=.10;stepNativeZombieRestVariants(board);
  assert.equal(nativeZombieRestVariantPose(z,pam,"eat").clip,"eat2");
  assert.equal(board.drawCount,2);
});
test("native death snapshots tracked walking frame at simulation time, not the previously rendered frame",()=>{
  const pam=doc("walk","die");
  pam.layers=["root"];
  pam.nativeRootBlend={poses:[[1,0,0,1,0,0,255,255,255,255],[1,0,0,1,23,0,255,255,255,255]],
    roots:[[[0,0,0]],[[0,0,1]],[[0,0,0]],[[0,0,0]]]};
  const z={animRigClass:"ZombieAnimRig_Basic",_gsActive:true,walkClipName:"walk",walkAnimTime:.05};
  const d=selectNativeZombieDeathVariant(rng(),z,pam);
  assert.equal(d.sourceRoots[0].matrix[4],23);
  assert.equal(d.sourceClip,"walk");
  assert.equal(d.sourceElapsed,.05);
  assert.equal(d.blend,.5);
});

test("explicit native Play draws through intervening label until actual STOP",async()=>{
  const {PamClipEvaluator}=await import("../static/engine/pam/PamClipEvaluator.mjs");
  const p={
    fps:30,drawCallLayout:Array(12).fill(null).concat("object"),
    images:[{atlas:"a",aw:20,ah:20}],
    frames:Array.from({length:5},(_,i)=>[[0,1,0,0,1,i,0,1,0,0,-1,null,0]]),
    clips:{idle:{start:0,end:1,frameCount:2,fps:30,stopFrame:null},next_label:{start:2,end:4,frameCount:3,fps:30,stopFrame:4,hasStop:true}},
    stopFrames:[4],frameCommands:{4:[["event","last"]]},
  };
  const ev=new PamClipEvaluator(),mode={forceOneShot:true,nativeWorkArea:true};
  assert.equal(nativeRigStopSeconds(p,"idle"),4/30);
  assert.equal(ev.evaluate(p,"idle",3/30,null,null,mode)[0][5],3);
  assert.equal(ev.evaluate(p,"idle",1,null,null,mode)[0][5],4);
  assert.equal(ev.evaluate(p,"idle",3/30,null,null,{forceOneShot:true})[0][5],1);
});
