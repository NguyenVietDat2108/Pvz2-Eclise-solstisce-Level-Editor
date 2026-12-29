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

test("main Play wraps its actual work area; a STOP after wrap is still a callback",async()=>{
  const {PamClipEvaluator}=await import("../static/engine/pam/PamClipEvaluator.mjs");
  const {nativeRigTimelineClip}=await import("../static/engine/anim/NativeRigVariants.mjs");
  const p={fps:30, main:{workArea:[1,4],frameCount:6},drawCallLayout:Array(12).fill(null).concat("object"),
    images:[{atlas:"a",aw:20,ah:20}],frames:Array.from({length:6},(_,i)=>[[0,1,0,0,1,i,0,1,0,0,-1,null,0]]),
    clips:{start:{start:4,end:5,frameCount:2,fps:30}},stopFrames:[2],frameCommands:{2:[["PlaySample","stop"]]}};
  const clip=nativeRigTimelineClip(p,p.clips.start),mode={forceOneShot:true,nativeWorkArea:true};
  assert.equal(nativeRigStopSeconds(p,"start"),3/30);
  assert.deepEqual(clip._nativeFrameIndices,[4,5,1,2]);
  assert.deepEqual(clip.events,[[3,3/30,"PlaySample","stop"]]);
  const ev=new PamClipEvaluator();
  assert.equal(ev.evaluate(p,"start",2/30,null,null,mode)[0][5],1);
  assert.equal(ev.evaluate(p,"start",3/30,null,null,mode)[0][5],2);
  assert.equal(ev.evaluate(p,"start",9/30,null,null,mode)[0][5],2);
  const never={...p,stopFrames:[],clips:{start:{...p.clips.start}}};
  assert.equal(nativeRigStopSeconds(never,"start"),null);
  // prefix 4,5 then loop 1,2,3,4,5,1...
  assert.equal(ev.evaluate(never,"start",7/30,null,null,mode)[0][5],1);
});

test("specialized v63 getters and v66 gates use engine rig state and exact suffix draw",()=>{
  const p=doc("bull die","bull die2","chair_crash","zombie die","surf_die","die_board","die","die_shovel","die_balloon_zombie","hang_die");
  const b=rng(1);
  assert.equal(selectNativeZombieDeathVariant(b,{animRigClass:"ZombieAnimRig_Bull"},p).clip,"bull die2");
  assert.equal(selectNativeZombieDeathVariant(rng(),{animRigClass:"ZombieAnimRig_Zcorp_Racer"},p).blend,.5);
  const rider=selectNativeZombieDeathVariant(rng(),{animRigClass:"ZombieAnimRig_BullRider"},p);
  assert.deepEqual([rider.clip,rider.blend],["zombie die",0]);
  const surfer={animRigClass:"ZombieAnimRig_BeachSurfer",_surferRigState:6,droppedSurfboard:true};
  const d=selectNativeZombieDeathVariant(rng(),surfer,p);
  assert.deepEqual([d.clip,d.blend],["surf_die",0]);
  assert.equal(selectNativeZombieDeathVariant(rng(),{animRigClass:"ZombieAnimRig_BeachSurfer",_surferRigState:1,hasBoard:true},p).clip,"die_board");
  assert.equal(selectNativeZombieDeathVariant(rng(),{animRigClass:"ZombieAnimRig_LostCityExcavator",shovelLost:false},p).clip,"die_shovel");
  assert.equal(selectNativeZombieDeathVariant(rng(),{animRigClass:"ZombieAnimRig_ModernBalloon",balloonHasBalloon:false},p).clip,"die");
  assert.equal(selectNativeZombieDeathVariant(rng(),{animRigClass:"ZombieAnimRig_ModernBalloon",balloonHasBalloon:true},p).clip,"die_balloon_zombie");
  const hanging=selectNativeZombieDeathVariant(rng(),{animRigClass:"ZombieAnimRig_LostCityLostPilot",parachutePhase:"hang"},p);
  assert.deepEqual([hanging.clip,hanging.blend],["hang_die",0]);
});

test("Lost City Bug uses native [0,9] getter then native suffix draw, not positions or render RNG",()=>{
  const p=doc("die_bug","die_bug2","die_bug_zombie","die_bug2_zombie");
  const b=rng(9),z={animRigClass:"ZombieAnimRig_LostCityBug",x:800,row:4,_bugOnlyKill:false};
  const result=selectNativeZombieDeathVariant(b,z,p);
  assert.equal(result.clip,"die_bug2_zombie");
  z.x=500;z.row=1;
  assert.equal(selectNativeZombieDeathVariant(b,z,p),result);
  assert.equal(b.drawCount,1);
  const live=rng(0,1);
  assert.equal(selectNativeZombieDeathVariant(live,{animRigClass:"ZombieAnimRig_LostCityBug",_bugOnlyKill:true},p).clip,"die_bug2");
  assert.equal(live.drawCount,2);
});

test("native direct-play transitions come from actual class literal callsites, not clip-role regex",()=>{
  assert.deepEqual(nativeRigTransition({animRigClass:"ZombieAnimRig_Bull"},doc("bull run"),"bull run"),{duration:0,delay:0});
  assert.deepEqual(nativeRigTransition({animRigClass:"PlantAnimRig_Chomper"},doc("bite"),"bite"),{duration:0,delay:0});
  assert.deepEqual(nativeRigTransition({animRigClass:"PlantAnimRig_Chilibean"},doc("reload_loop"),"reload_loop"),{duration:0,delay:0});
  assert.equal(nativeRigTransition({animRigClass:"ZombieAnimRig_Basic"},doc("die"),"die"),null,"real PlayBlend cannot be classified as direct");
  assert.equal(nativeRigTransition({animRigClass:"UnknownModRig"},doc("bite"),"bite"),null);
});

test("simulation-owned native samples dispatch frame0, crossed labels, STOP once before next play",async()=>{
  const {advanceNativeRigSamples,nativeRigSamplesOwned,clearNativeRigSamples}=await import("../static/engine/anim/NativeRigSamples.mjs");
  const p={fps:30,main:{workArea:[0,4],frameCount:5},frames:Array.from({length:5},()=>[]),
    clips:{a:{start:0,end:1,frameCount:2,fps:30}},stopFrames:[4],
    frameCommands:{0:[["PlaySample","start"]],2:[["PlaySample","middle"]],4:[["PlaySample","end"]]}};
  const e={x:800},sounds=[],board={_playSfx:s=>sounds.push(s)};
  const token={};
  advanceNativeRigSamples(board,e,p,"a",0,token);
  advanceNativeRigSamples(board,e,p,"a",4/30,token);
  advanceNativeRigSamples(board,e,p,"a",1,token);
  assert.deepEqual(sounds,["start","middle","end"]);
  assert.ok(nativeRigSamplesOwned(e,p,"a"));
  advanceNativeRigSamples(board,e,p,"a",0,{});
  assert.deepEqual(sounds,["start","middle","end","start"]);
  clearNativeRigSamples(e);assert.equal(nativeRigSamplesOwned(e,p,"a"),false);
});

test("state-specific Red Stinger, Chard and Puff idle pools use native labels and shared simulation draws",()=>{
  const p=doc("idle1_1","idle1_2","idle2_1","idle2_2","idle3_1","idle3_dmg3_1","idle_leaves2","idle2_leaves2","idle3_leaves2","idle_stage2","idle2_stage2");
  const red={id:"red",animRigClass:"PlantAnimRig_RedStinger",redStingerLocState:0,hp:100,maxHp:100,animClock:0};
  const b=Object.assign(rng(29,0,34,99),{mode:"battle",battlePhase:"playing",plants:[red],gridItems:[],_getPam:()=>p});
  stepNativeWeightedIdleRigs(b);assert.equal(red._nativeConfiguredIdle.clip,"idle1_2");
  red.animClock=.1;stepNativeWeightedIdleRigs(b);assert.equal(red._nativeConfiguredIdle.clip,"idle1_1");
  assert.equal(b.drawCount,1,"two candidates alternate without another RNG draw");
  red.redStingerLocState=2;red.hp=5;red.animClock=.118;stepNativeWeightedIdleRigs(b);
  assert.equal(red._nativeConfiguredIdle.clip,"idle3_dmg3_1");
  const ch={id:"ch",animRigClass:"PlantAnimRig_ChardGuard",leaves:2,hp:100,animClock:0};
  b.plants=[ch];stepNativeWeightedIdleRigs(b);assert.equal(ch._nativeConfiguredIdle.clip,"idle3_leaves2");
  const puff={id:"puff",animRigClass:"PlantAnimRig_Puffshroom",zoyStage:2,hp:100,animClock:0};
  b.plants=[puff];stepNativeWeightedIdleRigs(b);assert.equal(puff._nativeConfiguredIdle.clip,"idle2_stage2");
  assert.equal(b.drawCount,4);
});

test("native loader clamps raw work-area duration at frameCount-1",async()=>{
  const {nativePamWorkArea}=await import("../static/engine/anim/NativeRigVariants.mjs");
  const p={fps:30,frames:[[],[],[],[]],main:{frameCount:4,workArea:[0,4]},
    clips:{a:{start:1,end:2,frameCount:2}},stopFrames:[3]};
  assert.deepEqual(nativePamWorkArea(p),{ws:0,wd:3,end:3,n:4});
  assert.equal(nativeRigStopSeconds(p,"a"),2/30);
});

test("pending known rig assets hold both gameplay and animation clocks without waiting on unrelated artwork",async()=>{
  const {nativeRigAssetsReady}=await import("../static/engine/anim/NativeRigAssetGate.mjs");
  const {stepPlayingFrame}=await import("../static/engine/board/BoardOutcome.mjs");
  const cache=new Map([["zombie:z",{loading:true}],["popanim:unrelated",{loading:true}]]);
  const sim={runtimeWaves:[{actions:[{Zombies:[{Type:"RTID(z@ZombieTypes)"}]}]}],zombieMap:new Map([["z",{}]]),
    _pamCache:cache,_getPam(kind,id){return this._pamCache.get(kind+":"+id)?.data||null;},
    _nativeRigAssetsReady(){return nativeRigAssetsReady(this);},animTime:5,time:3,speed:8};
  assert.equal(stepPlayingFrame(sim,1/60,(b,dt)=>b.time+=dt),0);
  assert.equal(sim.animTime,5);assert.equal(sim.time,3);
  assert.deepEqual(sim.nativeRigAssetStatus.pending,["zombie:z"]);
  cache.set("zombie:z",{ok:false,loading:false}); // missing custom data, not forever pending
  assert.ok(stepPlayingFrame(sim,1/60,(b,dt)=>b.time+=dt)>0);
  assert.deepEqual(sim.nativeRigAssetStatus.missing,["zombie:z"]);
});

test("actual stock rig has no crossfade heuristic for an unresolved literal direct Play",()=>{
  const p=doc("custom_action","animated_state");
  p.nativeSpritePlayback={version:1};
  assert.deepEqual(nativeRigTransition({animRigClass:"ZombieAnimRig_Basic"},p,"animated_state"),{duration:0,delay:0});
  assert.deepEqual(nativeRigTransition({animRigClass:"PlantAnimRig_Peanut"},p,"custom_action"),{duration:0,delay:0});
  assert.equal(nativeRigTransition({animRigClass:"UnknownModRig"},p,"animated_state"),null);
  const dead={animRigClass:"ZombieAnimRig_Basic",_isDyingZombie:true};
  assert.deepEqual(nativeRigTransition(dead,p,"unbound_death"),{duration:0,delay:0});
  assert.equal(dead._nativeDeathBlendUnresolved,"unbound_death");
});

function stagedIdleFixture(cls,pam,fields,words=[]){
  const p={id:"test",animRigClass:cls,hp:100,maxHp:100,animClock:0,...fields};
  const b=Object.assign(rng(...words),{mode:"battle",battlePhase:"playing",plants:[p],gridItems:[],_getPam:()=>pam,_h4_getPlantTierProps:()=>({})});
  return {p,b,step(t){p.animClock=t;stepNativeWeightedIdleRigs(b);return nativeConfiguredPlantIdlePose(p,pam,t)?.clip;}};
}
test("native base damage phase switches directly and does not consume idle RNG",()=>{
  const p=doc("idle","idle2","damage","damage2"),f=stagedIdleFixture("PlantAnimRig",p,{hp:20,maxHp:300});
  assert.equal(f.step(0),"damage2");assert.equal(f.b.drawCount,0);
});
test("native stage-specific Sunshroom v55 consumes a single bit when entering stage, not each mode3 STOP",()=>{
  const pam=doc("idle_stage1","idle2_stage1","idle_stage2","idle2_stage2");
  const f=stagedIdleFixture("PlantAnimRig_Sunshroom",pam,{growthStage:1},[0,1]);
  assert.equal(f.step(0),"idle2_stage1");
  assert.equal(f.step(.1),"idle2_stage1");
  assert.equal(f.b.drawCount,1);
  f.p.growthStage=2;assert.equal(f.step(.2),"idle_stage2");assert.equal(f.b.drawCount,2);
});
test("native Garlic and SweetPotato direct STOP callbacks draw one raw bit per play",()=>{
  for(const cls of ["PlantAnimRig_Garlic","PlantAnimRig_SweetPotato"]){
    const pam=doc("idle","idle2","idle_damage","idle2_damage","idle_damage2","idle2_damage2");
    const f=stagedIdleFixture(cls,pam,{hp:50,maxHp:300},[0,1]);
    assert.equal(f.step(0),"idle_damage2");assert.equal(f.step(.1),"idle2_damage2");
    assert.equal(f.b.drawCount,2);
  }
});
test("native Peanut uses signed int remainder for phase1 and mode3 base is retained at STOP",()=>{
  const pam=doc("idle","idle_damage1","idle2_damage1","idle3_damage1");
  const f=stagedIdleFixture("PlantAnimRig_Peanut",pam,{hp:60,maxHp:100},[0xffffffff]);
  assert.equal(f.step(0),"idle3_damage1");assert.equal(f.step(.1),"idle3_damage1");
  assert.equal(f.b.drawCount,1);
});
test("native Peapod/Sunpod exact stage and Pumpkin Shield index have no artificial variant draw",()=>{
  for(const cls of ["PlantAnimRig_Peapod","PlantAnimRig_Sunpod"]){
    const f=stagedIdleFixture(cls,doc("idle","idle2","idle3","idle4","idle5"),{heads:3});
    assert.equal(f.step(0),"idle3");f.p.heads=5;assert.equal(f.step(.03),"idle5");
    assert.equal(f.b.drawCount,0);
  }
  const f=stagedIdleFixture("PlantAnimRig_Pumpkin",doc("idle","idle2","idle3","idle_plantfood","idle_plantfood2","idle_plantfood3","idle_plantfood4"),{pfArmorHp:749,pfArmorMaxHp:1000});
  assert.equal(f.step(0),"idle_plantfood2");f.p.pfArmorHp=999;assert.equal(f.step(.03),"idle_plantfood");
  f.p.pfArmorHp=0;assert.equal(f.step(.06),"idle");assert.equal(f.b.drawCount,0);
});
test("native Nightshade/Dusklobber v33 excludes previous with two choices without drawing again",()=>{
  for(const cls of ["PlantAnimRig_Nightshade","PlantAnimRig_Dusklobber"]){
    const f=stagedIdleFixture(cls,doc("idle","idle2"),{},[0]);
    assert.equal(f.step(0),"idle");assert.equal(f.step(.1),"idle2");assert.equal(f.b.drawCount,1);
  }
});

test("asset gate follows transitive typed references and nested Snowie spawn/transform before gameplay MT advances",async()=>{
  const {nativeRigAssetsReady}=await import("../static/engine/anim/NativeRigAssetGate.mjs");
  const parent={id:"parent",action:{ZombieType:"RTID(child@ZombieTypes)"}};
  const child={id:"child",action:{ProjectileType:"RTID(shot@ProjectileTypes)"}};
  const cache=new Map();
  const board={runtimeWaves:[{actions:[{Type:"RTID(parent@ZombieTypes)"}]}],
    zombieMap:new Map([["parent",parent],["child",child],["final",{id:"final"}]]),
    projectileCatalog:{shot:{id:"shot"}},plantMap:new Map([["bud",{id:"bud"}]]),_pamCache:cache,
    _getPam(kind,id){const key=kind+":"+id;if(!cache.has(key))cache.set(key,{ok:false,loading:true});return cache.get(key).data||null;}};
  assert.equal(nativeRigAssetsReady(board),false);
  assert.deepEqual(board.nativeRigAssetStatus.pending,["zombie:parent","zombie:child","projectile:shot"]);
  cache.set("zombie:parent",{ok:true,data:{nativeSpritePlayback:{defs:[{commands:{"0":[["spawn_plant","Type:bud"]]}}]}}});
  cache.set("zombie:child",{ok:true,data:{frameCommands:{"5":[["transform","TransformArgs[Zombie,final]"]]}}});
  cache.set("projectile:shot",{ok:true,data:{frameCommands:{}}});
  assert.equal(nativeRigAssetsReady(board),false);
  assert.deepEqual(board.nativeRigAssetStatus.pending,["plant:bud","zombie:final"]);
  cache.set("plant:bud",{ok:true,data:{frameCommands:{}}});
  cache.set("zombie:final",{ok:true,data:{frameCommands:{}}});
  assert.equal(nativeRigAssetsReady(board),true);
  assert.deepEqual(board.nativeRigAssetStatus.missing,[]);
});

test("native Zombie rig dynamic getters choose exact names and idle/eat mode from actual v32/v35 slot",async()=>{
  const {nativeZombieWalkBase}=await import("../static/engine/anim/NativeRigVariants.mjs");
  const pam=doc("walk","walk_jam","idle","idle_jam","eat","eat2","walk_newspaper","idle_newspaper","eat_newspaper");
  const punk={id:"punk",animRigClass:"ZombieAnimRig_EightiesPunk",hp:100,isStationaryActor:true,jamActive:true,animClock:0,cppState:()=>0};
  const b=Object.assign(rng(),{mode:"battle",battlePhase:"playing",zombies:[punk],_getPam:()=>pam});
  stepNativeZombieRestVariants(b);
  assert.equal(nativeZombieWalkBase(punk,pam),"walk_jam");
  assert.equal(nativeZombieRestVariantPose(punk,pam,"idle_jam")?.clip,"idle_jam");
  punk.jamActive=false;punk.animClock=.03;stepNativeZombieRestVariants(b);
  assert.equal(nativeZombieWalkBase(punk,pam),"walk");
  assert.equal(nativeZombieRestVariantPose(punk,pam,"idle")?.clip,"idle");
  const newspaper={animRigClass:"ZombieAnimRig_Newspaper",newspaperLost:false};
  assert.equal(nativeZombieWalkBase(newspaper,pam),"walk_newspaper");
  newspaper.newspaperLost=true;assert.equal(nativeZombieWalkBase(newspaper,pam),"walk");
});
