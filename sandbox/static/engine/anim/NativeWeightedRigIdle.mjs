import {nativeStockIdlePlan} from "./NativeStockIdlePlan.mjs";
import {advanceNativeLoopSamples,clearNativeRigSamples,nativeRigPlaybackStopped} from "./NativeRigSamples.mjs";
import { nativeIntRange } from "../core/NativeRandom.mjs";
import { nativePlantDamagePhase } from "./NativePlantDamagePhase.mjs";
import { getPlantTierProps } from "../core/UpdateCaches.mjs";
import { nativeClipName, nativeRigStopSeconds, nativeRigSlots, nativeRigSlotVa, selectNativeRigVariant } from "./NativeRigVariants.mjs";

// Native selector 5c8bd0, null local RNG -> 14ceebc / 5ccfd0.
// e2e5bc excludes the immediately previous name, with one/two-entry fast paths.
export function pickNativeWeightedRigClip(board,entries,previous=null) {
  const candidates=entries.filter(([,w])=>Number.isInteger(w)&&w>0);
  if(candidates.length===1&&previous===candidates[0][0])return candidates[0][0];
  const eligible=previous!=null&&candidates.length>1&&candidates.some(([name])=>name===previous)
    ?candidates.filter(([name])=>name!==previous):candidates;
  if(!eligible.length)return null;
  const total=eligible.reduce((sum,[,w])=>sum+w,0);
  if(eligible.length===1&&previous!=null&&candidates.some(([name])=>name===previous))return eligible[0][0];
  const n=nativeIntRange(board,0,total-1);
  let cumulative=0;
  for(const [name,w] of eligible){cumulative+=w;if(n<cumulative)return name;}
  return null;
}

export function lilyPadIdleWeights(occupied,onWater) {
  // deeb40; 0x424 m_isOccupied (defbe8), 0x425 m_isOnWater (defc5c).
  return [["idle",600],["idle2",30],["idle3",10],...(occupied?[["idle4",30]]:[]),...(onWater?[["idle5",20]]:[])];
}
const COCONUT_WEIGHTS=[["idle",10],["idle2",5],["idle3",1]]; // eb8694, raw i32 1c05b50
const clipName=nativeClipName;
const authoredStop=nativeRigStopSeconds;
function started(board,g,clip,now,occupied,onWater){
  return g._nativeLilyIdle={clip,start:now,occupied,onWater};
}
export function initNativeLilyIdle(board,g,now=Number(board?.time||0)){
  if(!g||board?.mode!=="battle")return "idle";
  if(g._nativeLilyIdle)return g._nativeLilyIdle.clip;
  const chosen=pickNativeWeightedRigClip(board,lilyPadIdleWeights(false,false));
  started(board,g,chosen,now,false,false);
  return chosen;
}
export function stepNativeLilyIdle(board,g,pam,now,occupied,onWater){
  if(!g._nativeLilyIdle)initNativeLilyIdle(board,g,now);
  let st=g._nativeLilyIdle;
  if(!st)return;
  // defe18..defe78: false->true occupancy immediately starts idle4.
  if(occupied&&!st.occupied){
    st=started(board,g,"idle4",now,occupied,onWater);
    g._ccSkipBlendOnce=true;
  }else{
    st.occupied=occupied;st.onWater=onWater;
    const dur=authoredStop(pam,st.clip);
    advanceNativeLoopSamples(board,g,pam,st.clip,now-st.start,st);
    if(nativeRigPlaybackStopped(g,pam,st.clip,now-st.start,dur)){
      st=started(board,g,pickNativeWeightedRigClip(board,lilyPadIdleWeights(occupied,onWater)),now,occupied,onWater);
      g._ccSkipBlendOnce=true;
    }
  }
  advanceNativeLoopSamples(board,g,pam,st.clip,now-st.start,st);
}
export function nativeLilyPadPose(g,pam,now){
  const st=g?._nativeLilyIdle;
  const clip=st&&clipName(pam,st.clip);
  return {clip:clip||clipName(pam,"idle")||"idle",t:clip?Math.max(0,now-st.start):0,forceOneShot:true,nativeWorkArea:true};
}

export function stepNativeCoconutIdle(board,p,pam,now,armed){
  armed=armed&&(p._nativeCoconutState??1)===1;
  const st=p._nativeCoconutIdle;
  if(!armed){if(st){st.active=false;clearNativeRigSamples(p,st);}return;}
  if(!pam?.clips)return;
  const duration=st&&authoredStop(pam,st.clip);
  if(st?.active)advanceNativeLoopSamples(board,p,pam,st.clip,now-st.start,st);
  if(!st||!st.active||now<st.start||nativeRigPlaybackStopped(p,pam,st.clip,now-st.start,duration)){
    const clip=pickNativeWeightedRigClip(board,COCONUT_WEIGHTS,st?.clip??null);
    p._nativeCoconutIdle={clip,start:now,active:true};
    p._ccSkipBlendOnce=true; // eb8870 direct play, not PlayBlend
  }
  const current=p._nativeCoconutIdle;
  if(current)advanceNativeLoopSamples(board,p,pam,current.clip,now-current.start,current);
}
export function nativeCoconutPose(p,pam,now){
  const st=p?._nativeCoconutIdle;
  const clip=st&&clipName(pam,st.clip);
  return {clip:clip||clipName(pam,"idle")||"idle",t:clip?Math.max(0,now-st.start):0,forceOneShot:true,nativeWorkArea:true};
}

// Native v33 implementations and exact selector. The base rig v33
// 5c5b08->5c5c48 consumes its reflected map (5c86b4 in-order tree
// iteration), or suffix mode3 if no entries exist. Do not reinterpret
// the largest weight as a forced first clip or artificially force a rare idle.
const IDLE_CONFIG=Object.freeze({
  PlantAnimRig_Bonkchoy:{weights:[["idle",10],["idle2",5],["idle3",20]],exclude:true}, // e2e25c / e2e5bc
  PlantAnimRig_Chomper:{weights:[["idle",49],["idle2",47],["idle3",3],["idle4",1]]}, // edb2f8
  PlantAnimRig_Citron:{weights:[["idle",10]]}, // e4b69c
  PlantAnimRig_EMPea:{weights:[["idle",10],["idle2",2]]}, // e4ce20
  PlantAnimRig_Imitater:{weights:[["idle",10],["idle2",1]]}, // ec4dfc
  PlantAnimRig_MagnifyingGrass:{weights:[["idle",15],["idle2",3],["idle3",5]]}, // e55804
  PlantAnimRig_Toadstool:{weights:[["idle",65],["idle2",35]]}, // efe9d0
  PlantAnimRig_WasabiWhip:{weights:[["idle",35],["idle2",35],["idle3",1]]}, // f2e1d8, 5fabd4->5faca8, 5fb0a4
});
export function nativeAuthoredIdleWeights(props){
  const raw=props?.IdleAnimationWeights;
  if(!raw||typeof raw!=="object"||Array.isArray(raw))return [];
  return Object.entries(raw).map(([k,w])=>[k,Math.trunc(Number(w))]).filter(([,w])=>Number.isInteger(w)&&w>0)
    .sort(([a],[b])=>a<b?-1:a>b?1:0); // std::map, 5c87dc..8828
}
export function chooseNativeAuthoredIdle(board,pam,props,previous=null,base="idle"){
  const weights=nativeAuthoredIdleWeights(props);
  if(weights.length)return pickNativeWeightedRigClip(board,weights);
  return selectNativeRigVariant(board,pam,base,3,previous)?.clip||nativeClipName(pam,base)||base;
}

// Spring Bean sets rig state1 before calling v33 at eb2a24..ab4.
// First choose from all weights; later previous name is excluded. With
// exactly two names, the native e2e5bc fast path alternates without a draw.
export function chooseNativeSpringBeanIdle(board,previous=null){
  return pickNativeWeightedRigClip(board,[["idle",10],["idle2",5]],previous);
}
export function stepNativeGumnutIdle(board,p,pam,props,dt){
  if(!p._gumnutIdleClip){
    p._gumnutIdleClip=chooseNativeAuthoredIdle(board,pam,props);
    p._gumnutIdleElapsed=0;p._nativeGumnutIdleToken={};
    advanceNativeLoopSamples(board,p,pam,p._gumnutIdleClip,0,p._nativeGumnutIdleToken);
    return;
  }
  p._gumnutIdleElapsed=Number(p._gumnutIdleElapsed||0)+Number(dt||0);
  const stop=authoredStop(pam,p._gumnutIdleClip);
  p._nativeGumnutIdleToken??={};
  advanceNativeLoopSamples(board,p,pam,p._gumnutIdleClip,p._gumnutIdleElapsed,p._nativeGumnutIdleToken);
  if(nativeRigPlaybackStopped(p,pam,p._gumnutIdleClip,p._gumnutIdleElapsed,stop)){
    p._gumnutIdleElapsed=0;
    p._gumnutIdleClip=chooseNativeAuthoredIdle(board,pam,props,p._gumnutIdleClip);
    p._nativeGumnutIdleToken={};
    p._ccSkipBlendOnce=true;
    advanceNativeLoopSamples(board,p,pam,p._gumnutIdleClip,0,p._nativeGumnutIdleToken);
  }
}
// Stallia v33 e87284: damage index branch; otherwise initial direct idle
// (e873d8) callback e87484 sets flag424. Then mode3 initial random and
// nonrepeating variants on later STOP callbacks.
export function stepNativeStalliaIdle(board,p,pam,dt){
  const damage=Number(p._nativeDamageStage??p.damageStage??0);
  if(damage>0){
    const name=damage===1?"damage":"damage"+damage;
    if(p._stalliaIdleClip!==name){p._stalliaIdleClip=name;p._stalliaIdleElapsed=0;p._nativeStalliaIdleToken={};}
    p._stalliaIdleElapsed+=Number(dt||0);
    p._nativeStalliaIdleToken??={};
    advanceNativeLoopSamples(board,p,pam,name,p._stalliaIdleElapsed,p._nativeStalliaIdleToken);
    if(nativeRigPlaybackStopped(p,pam,name,p._stalliaIdleElapsed,authoredStop(pam,name))){
      p._stalliaIdleElapsed=0;p._nativeStalliaIdleToken={};
      advanceNativeLoopSamples(board,p,pam,name,0,p._nativeStalliaIdleToken);
    }
    return;
  }
  if(!p._stalliaIdleClip||/^damage/i.test(p._stalliaIdleClip)){
    p._stalliaIdleClip="idle";
    p._stalliaIdleElapsed=0;p._nativeStalliaIdleToken={};
    advanceNativeLoopSamples(board,p,pam,p._stalliaIdleClip,0,p._nativeStalliaIdleToken);
    return;
  }
  p._stalliaIdleElapsed=Number(p._stalliaIdleElapsed||0)+Number(dt||0);
  const stop=authoredStop(pam,p._stalliaIdleClip);
  p._nativeStalliaIdleToken??={};
  advanceNativeLoopSamples(board,p,pam,p._stalliaIdleClip,p._stalliaIdleElapsed,p._nativeStalliaIdleToken);
  if(nativeRigPlaybackStopped(p,pam,p._stalliaIdleClip,p._stalliaIdleElapsed,stop)){
    const next=selectNativeRigVariant(board,pam,"idle",3,p._stalliaHasFirstIdleStop?p._stalliaIdleClip:null);
    p._stalliaHasFirstIdleStop=true;
    p._stalliaIdleClip=next?.clip||"idle";
    p._stalliaIdleElapsed=0;p._nativeStalliaIdleToken={};
    p._ccSkipBlendOnce=true;
    advanceNativeLoopSamples(board,p,pam,p._stalliaIdleClip,0,p._nativeStalliaIdleToken);
  }
}
// Raw RedStinger e7e7f0 (20/10, or zone2 one damage label),
// ChardGuard e76d9c (20/10/5), Puffshroom e0f44c (80/20).
// Each uses its authored state fields, not a fixed renderer idle.
export function nativeRedStingerIdleConfig(form,damage){
  if(form===0||form===1)return {key:"red"+form,weights:[["idle"+(form+1)+"_1",20],["idle"+(form+1)+"_2",10]],exclude:true};
  if(form===2)return {key:"red2:"+damage,weights:[["idle3_"+(damage>0&&damage<=3?"dmg"+damage+"_":"")+"1",20]],exclude:true};
  return {key:"redOther",weights:[["idle1_1",20]],exclude:true};
}
export function nativeChardIdleConfig(leaves){
  return {key:"chard"+leaves,weights:[["idle_leaves"+leaves,20],["idle2_leaves"+leaves,10],["idle3_leaves"+leaves,5]],exclude:true};
}
export function nativePuffIdleConfig(stage){
  return {key:"puff"+stage,weights:[["idle_stage"+stage,80],["idle2_stage"+stage,20]]};
}
function configForPlant(p,pam,props){
  const cls=p.animRigClass||p.plantCat?.animRigClass;
  const slots=nativeRigSlots(p,pam);
  const specialized=nativeStockIdlePlan(p,pam,cls,slots,nativeRigSlotVa);
  if(specialized)return {...specialized,nativeStock:true};
  if(IDLE_CONFIG[cls])return IDLE_CONFIG[cls];
  if(cls==="PlantAnimRig_RedStinger"){
    const form=p.redStingerLocState??p.locZone??p.m_framework?.m_locState;
    return Number.isInteger(form)?nativeRedStingerIdleConfig(form,nativePlantDamagePhase(p,pam)):null;
  }
  if(cls==="PlantAnimRig_ChardGuard"&&Number.isInteger(p.leaves))return nativeChardIdleConfig(p.leaves);
  if(cls==="PlantAnimRig_Puffshroom"&&!p._puffVanishing)return nativePuffIdleConfig(Number(p.zoyStage??1));
  if(cls==="PlantAnimRig_PotatoMine"&&p.armed===true)return {key:"armed",base:"idle",mode:2};
  // Only the verified inherited base v33 AND plain idle-name getter.
  // Other class getters/overrides may carry separate gameplay state.
  if((cls==="PlantAnimRig"||cls==="PlantAnimRig_TangleKelp")||
    (nativeRigSlotVa(slots,33)==="0x5c5b08"&&nativeRigSlotVa(slots,55)==="0x5c8d38")){
    const weights=nativeAuthoredIdleWeights(props);
    return weights.length?{weights}:{base:"idle"};
  }
  return null;
}
function chooseConfigured(board,pam,config,prev,repeat){
  if(config.directRoll)return {clip:config.directRoll(board),base:null};
  if(config.weights)return {clip:pickNativeWeightedRigClip(board,config.weights,config.exclude?prev?.clip:null),base:null};
  const base=config.baseRoll?(repeat?prev.base:config.baseRoll(board)):config.base;
  return {base,clip:selectNativeRigVariant(board,pam,base,config.mode??3,repeat?prev?.clip:null)?.clip||null};
}
export function stepNativeConfiguredPlantIdle(board,p,pam,now,active,config){
  const st=p._nativeConfiguredIdle;
  if(!active){if(st){st.active=false;clearNativeRigSamples(p,st);}delete p._nativeIdleUnresolvedPlan;return;}
  if(!pam?.clips||!config)return;
  const blocked=p._nativeIdleUnresolvedPlan;
  if(blocked?.pam===pam&&blocked.key===config.key&&now>=blocked.start)return;
  const dur=st&&authoredStop(pam,st.clip);
  const same=!!st?.active&&now>=st.start&&st.configKey===config.key;
  if(same)advanceNativeLoopSamples(board,p,pam,st.clip,now-st.start,st);
  if(!same||nativeRigPlaybackStopped(p,pam,st.clip,now-st.start,dur)){
    const result=chooseConfigured(board,pam,config,st,same);
    const clip=nativeClipName(pam,result.clip);
    if(!clip){
      if(st){st.active=false;clearNativeRigSamples(p,st);}
      p._nativeIdleMissingLabel=result.clip??config.base??config.key;
      Object.defineProperty(p,"_nativeIdleUnresolvedPlan",{value:{pam,key:config.key,start:now},configurable:true,writable:true,enumerable:false});
      return;
    }
    delete p._nativeIdleMissingLabel;delete p._nativeIdleUnresolvedPlan;
    const next=p._nativeConfiguredIdle={clip,base:result.base,start:now,active:true,configKey:config.key,nativeStock:config.nativeStock===true};
    Object.defineProperty(next,"policy",{value:config,enumerable:false,configurable:true});
    p._ccSkipBlendOnce=true;
  }
  const current=p._nativeConfiguredIdle;
  if(current)advanceNativeLoopSamples(board,p,pam,current.clip,now-current.start,current);
}
// Explicit class v33 callbacks share the simulation's selected clip.
// If both paths observe the same play entry in a tick, do not draw twice.
export function nativeIdleClipFromCallback(rig,stateCtx,config,pam){
  const entity=stateCtx?.entity??rig.m_owner;
  const board=entity?.m_board??stateCtx?.board;
  const doc=pam?.clips?pam:board?._getPam?.("plant",entity?.id);
  const now=Number(entity?.animClock??board?.time??0);
  const prev=entity?._nativeConfiguredIdle;
  if(prev?.active&&prev.start===now&&prev.configKey===config.key)return prev.clip;
  const choice=chooseConfigured(board,doc,config,prev??{clip:rig._lastNativeIdleClip},false);
  const clip=choice.clip;
  rig._lastNativeIdleClip=clip;
  if(entity&&clip){
    const current=entity._nativeConfiguredIdle={clip,base:choice.base,start:now,active:true,configKey:config.key};
    entity._ccSkipBlendOnce=true;
    if(doc)advanceNativeLoopSamples(board,entity,doc,clip,0,current);
  }
  return clip;
}
export function nativeConfiguredPlantIdlePose(p,pam,now){
  const st=p?._nativeConfiguredIdle;
  const clip=st?.active&&(!st.nativeStock||restingPlant(p,st.policy))&&clipName(pam,st.clip);
  return clip?{clip,t:Math.max(0,now-st.start),forceOneShot:true,nativeWorkArea:true}:null;
}

// 5c7744 increments PlantAnimRig+250 on actual STOP. State12 calls
// v45 (5c6aac) again, reading completed-cycle count in v67 BEFORE
// entering the next authored stage; not elapsed cooldown fraction.
export function stepNativeCyclingPlantIdle(board,p,pam,now,active,electric){
  const st=p._nativeCyclingIdle;
  if(!active){if(st){st.active=false;clearNativeRigSamples(p,st);}return;}
  if(!pam?.clips)return;
  const dur=st&&authoredStop(pam,st.clip);
  if(st?.active)advanceNativeLoopSamples(board,p,pam,st.clip,now-st.start,st);
  if(!st||!st.active||now<st.start||nativeRigPlaybackStopped(p,pam,st.clip,now-st.start,dur)){
    const completed=st?.active&&now>=st.start?st.completed+1:0;
    const stage=Math.min(completed,3)+1;
    const count=[2,4,3,3][stage-1];
    // ElectricBlueberry f0b2e8 all entries have weight1, no exclusion.
    // Caulipower f491a4 returns the exact stage label without RNG.
    const clip=electric?pickNativeWeightedRigClip(board,Array.from({length:count},(_,i)=>["idle"+stage+"_"+(i+1),1])):"idle"+stage+"_1";
    p._nativeCyclingIdle={clip,start:now,completed,active:true};
    p._ccSkipBlendOnce=true;
  }
  const current=p._nativeCyclingIdle;
  if(current)advanceNativeLoopSamples(board,p,pam,current.clip,now-current.start,current);
}
export function nativeCyclingPlantIdlePose(p,pam,now){
  const st=p?._nativeCyclingIdle;
  const clip=st?.active&&(!st.nativeStock||restingPlant(p,st.policy))&&clipName(pam,st.clip);
  return clip?{clip,t:Math.max(0,now-st.start),forceOneShot:true,nativeWorkArea:true}:null;
}
// States in which the plant plays a clip of its own (see selectPlantClipAndTime in PopAnimRig.mjs). A rig's v33 idle
// schedule only runs in the resting state, so it must never cover one of these, whatever the plant's damage stage is:
// Endurian (states 10/11/12, PlantEndurian::vfunc_36 0xe8240c) kept hitting while its damaged idle was drawn.
function playsOwnClip(p){
  return Boolean((p._endurianPhase&&p._endurianPhase!=="idle")||p._endurianAttackRem>0||
    p._parsnipRushState||p._mineSwellState||p._celeryAttackEndRem>0||p._kelpAttackState||p._thymeWarpState||p._hurriState||
    p._powerLilyState||p._chomperState||p._guacRushState||p._puffVanishing||p.squashState||p.zoyTransitionClip||
    p._spawnCustomClip?.timer>0||p._armorBreakOffTimer>0||p._potatomineRecoverTimer>0||p._erRecoverTimer>0||
    p.growAnimTimer>0||p.burpTimer>0||p.chewTimer>0||p.imitaterMorphRem>0||p._mtState===13||p._mtState===14);
}
function restingPlant(p,config={}){
  return !playsOwnClip(p)&&(p.reloadTimer||0)<=0&&(p.attackAnimTimer||0)<=0&&(p.pfTimer||0)<=0&&
    (p.spawnAnimTimer||0)<=0&&(config.allowUnarmed||p.armed!==false)&&(config.allowCooldown||!p.isCoolingDown)&&!p.isReloading&&!p.isChewing&&!p.chewing&&
    (config.allowHidden||!p.hiding)&&!p.cactusDucked&&(config.allowDowned||!p.downed)&&!p.relocating&&!p.rushing&&!p._snowiePlantPamPlayback&&
    !p._gumnutTriggered&&!p._stalliaTriggered&&!p._stunionTriggered&&!(p.instantFuse>0)&&
    !p.pfTorchBoosted&&!p.pfHypnoGarg&&(config.allowArmor||!p.pfArmor&&!(p.pfArmorHp>0))&&
    !p._nativeEscapeSwap&&!(p._bulbReloadTimer>0)&&!(p.reincarnationTransitionRem>0)&&
    !(p._aloeChargeAnimTimer>0)&&!p._celeryAttacking&&["lowering","rising"].indexOf(p._celeryState)<0&&
    (p.m_framework?.constructor?.name!=="PlantTigerGrass"||p.m_framework.m_state===4)&&
    (!p.citronState||p.citronState==="ready"||p.citronState==="armed"||p.citronState==="charged");
}

// Simulation, not canvas draws: repeated render passes/8x presentation
// cannot consume extra gameplay RNG words. Asset loading gates duration
// observations; no invented clip duration for missing assets.
export function stepNativeWeightedIdleRigs(board){
  if(board?.mode!=="battle"||(board.battlePhase||"playing")!=="playing")return;
  for(const g of board.gridItems||[]){
    if(!g||g.hp<=0||String(g.id||"").toLowerCase()!=="lilypad")continue;
    const occupied=(board.plants||[]).some(p=>p!==g&&p.hp>0&&!p.isPad&&p.col===g.col&&p.row===g.row);
    const onWater=typeof board.isWaterCell==="function"?Boolean(board.isWaterCell(g.col,g.row)):
      Number.isFinite(board.tideCol)&&board.tideCol<Number(board.COLS??9)&&Number(g.col)+.5>=board.tideCol;
    stepNativeLilyIdle(board,g,board._getPam?.("grid",g.id),Number(board.time||0),occupied,onWater);
  }
  for(const p of board.plants||[]){
    if(!p||p.hp<=0)continue;
    const cls=String(p.animRigClass||p.plantCat?.animRigClass||"");
    // The active explicit Play retains its own clock. Retiring a
    // previous idle schedule must not invalidate the current delegate.
    if(p._snowiePlantPamPlayback||p.m_animRig?._nativeStepCursor){
      for(const st of [p._nativeConfiguredIdle,p._nativeCoconutIdle,p._nativeCyclingIdle])
        if(st){st.active=false;clearNativeRigSamples(p,st);}
      continue;
    }
    // Frozen anim clock already stopped. Keep the selected native state/
    // previous variant during suspension; do not reset/reroll on thaw.
    if((p.frostStage||0)>=3)continue;
    if(!cls)continue;
    const now=Number(p.animClock??board.time??0);
    const pam=board._getPam?.("plant",p.id);
    const props=typeof board._h4_getPlantTierProps==="function"?board._h4_getPlantTierProps(p):
      p.obb?.props?.objdata||p.plantCat?.obb?.props?.objdata||(board.catalog?getPlantTierProps(board,p):{});
    const config=pam?.clips?configForPlant(p,pam,props):null;
    const armed=restingPlant(p,config||{})&&!p._chardProxReady&&!p._puffVanishing&&!(p._potatomineRecoverTimer>0);
    if(cls==="PlantAnimRig_CoconutCannon"){
      stepNativeCoconutIdle(board,p,board._getPam?.("plant",p.id),now,armed);
      continue;
    }
    if(cls==="PlantAnimRig_Caulipower"||cls==="PlantAnimRig_ElectricBlueberry"){
      const active=(p.attackAnimTimer||0)<=0&&(p.pfTimer||0)<=0&&(p.spawnAnimTimer||0)<=0&&!p._snowiePlantPamPlayback;
      stepNativeCyclingPlantIdle(board,p,board._getPam?.("plant",p.id),now,active,cls==="PlantAnimRig_ElectricBlueberry");
      continue;
    }
    // Class-owned idle state machine must not draw a second roll.
    if(["lilypad","gumnut","springbean","stallia","stunion"].includes(String(p.id).toLowerCase())||
      p._gumnutIdleClip||p._stalliaIdleClip||typeof p._sbState==="number")continue;
    if(!armed){const st=p._nativeConfiguredIdle;if(st){st.active=false;clearNativeRigSamples(p,st);}delete p._nativeIdleUnresolvedPlan;continue;}
    if(!pam?.clips)continue;
    if(config)stepNativeConfiguredPlantIdle(board,p,pam,now,true,config);
    else if(p._nativeConfiguredIdle){const st=p._nativeConfiguredIdle;st.active=false;clearNativeRigSamples(p,st);}
  }
}
