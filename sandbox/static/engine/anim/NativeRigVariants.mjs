import { nativeIntRange, nativeRandom32 } from "../core/NativeRandom.mjs";
import { nativeRootFrame } from "../pam/NativeRootBlend.mjs";

// 154772c/14cf18c normalizes the label lookup; 9e13b8 counts the base
// and then name2, name3 ... stopping at the FIRST missing suffix.
// name1 and names after a gap are not candidates.
export function nativeClipName(pam,name){
  if(!pam?.clips||typeof name!=="string")return null;
  const low=name.toLowerCase();
  return Object.keys(pam.clips).find(k=>k.toLowerCase()===low)||null;
}
export function nativeVariantNames(pam,base){
  if(!nativeClipName(pam,base))return [];
  const names=[nativeClipName(pam,base)];
  for(let i=2;i<=255;i++){
    const found=nativeClipName(pam,base+i);
    if(!found)break;
    names.push(found);
  }
  return names;
}

// 9e1d24 normalized discrete distribution, 9e2024 inlined canonical
// double draw (low uint32 first, high second, x * 2^-64, strict upper_bound).
export function nativeDiscreteVariantIndex(board,weights){
  const lo=nativeRandom32(board),hi=nativeRandom32(board);
  const u=(lo+hi*4294967296)/18446744073709551616;
  if(!weights||weights.length<=1)return 0;
  const total=weights.reduce((s,w)=>s+Number(w),0);
  if(!(total>0))return 0; // malformed authored distribution is not a valid native selector
  let cumulative=0;
  for(let i=0;i<weights.length-1;i++){
    cumulative+=Number(weights[i])/total;
    if(u<cumulative)return i;
  }
  return weights.length-1;
}

// 9dc0d8 initial and 9de50c repeat mode table [0,1,2,3,4].
// 0=same, 1=sequential, 2=uniform, 3=uniform except previous, 4=discrete.
export function selectNativeRigVariant(board,pam,base,mode,previous=null,weights=null){
  if(mode===4){
    const index=nativeDiscreteVariantIndex(board,weights);
    const name=index>0?base+(index+1):base;
    return {index,clip:nativeClipName(pam,name)};
  }
  if(mode===0)return {index:0,clip:nativeClipName(pam,base)};
  const names=nativeVariantNames(pam,base);
  if(!names.length)return null;
  const old=typeof previous==="number"?previous:names.indexOf(previous);
  let index=0;
  if(mode===1)index=old<0?0:(old+1)%names.length;
  else if(mode===2||mode===3){
    if(mode===3&&old>=0&&old<names.length&&names.length>1){
      index=nativeIntRange(board,0,names.length-2);
      if(index>=old)index++;
    }else index=nativeIntRange(board,0,names.length-1);
  }
  return {index,clip:names[index]};
}

// Native Stop callback reaches the authored STOP frame; absent STOP use
// the actual main work-area end (not a pose-comparison seam heuristic).
// No synthesized clip duration when the asset or label is unavailable.
export function nativeRigStopSeconds(pam,name){
  const key=nativeClipName(pam,name),c=key&&pam.clips[key];
  if(!c)return null;
  const fps=Number(c.fps||pam.mainSpriteFps||pam.fps||30);
  if(!(fps>0))return null;
  let end;
  if(typeof c.stopFrame==="number")end=c.stopFrame;
  else if(Array.isArray(pam.stopFrames)){
    const later=pam.stopFrames.find(i=>Number(i)>=Number(c.start||0));
    if(later!==undefined)end=Number(later);
    else return null; // authored timeline has no future STOP callback
  }
  if(end===undefined){
    const wa=pam.main?.workArea;
    if(Array.isArray(wa)&&wa.length===2)end=Number(wa[0])+Number(wa[1]);
    else if(Number.isFinite(Number(c.end)))end=Number(c.end);
    else if(Number.isFinite(Number(c.frameCount)))end=Number(c.start||0)+Number(c.frameCount)-1;
  }
  return Number.isFinite(end)?Math.max(1,end-Number(c.start||0))/fps:null;
}

// A PAM label starts playback, it does not itself stop the main sprite.
// For explicitly scheduled native STOP plays, expose the full authored
// frame/event range until the next STOP even if another label intervenes.
// Old fixture documents without an absolute frame table keep their view.
export function nativeRigTimelineClip(pam,clip){
  if(!clip||!Array.isArray(pam?.frames)||!Array.isArray(pam.stopFrames))return clip;
  const start=Number(clip.start),stop=pam.stopFrames.find(i=>Number(i)>=start);
  if(!Number.isInteger(start)||!Number.isInteger(stop)||stop>=pam.frames.length||stop<=Number(clip.end))return clip;
  const fps=Number(clip.fps||pam.fps||30),events=[];
  for(let frame=start;frame<=stop;frame++){
    for(const [cmd,arg] of pam.frameCommands?.[String(frame)]||[])events.push([frame-start,(frame-start)/fps,cmd,arg]);
  }
  return {...clip,frames:undefined,end:stop,stopFrame:stop,hasStop:true,frameCount:stop-start+1,events};
}

// Native rig metadata is hydrated from the binary slot table, not inferred
// from an entity id or the appearance of a clip.
export function nativeRigSlots(entity,pam){
  const cls=entity?.animRigClass||entity?.popAnimRigClass||entity?.rigClass||
    pam?.entity?.classes?.find(c=>/AnimRig/.test(c.class||""))?.class||null;
  if(!cls)return null;
  return globalThis.APK_COMPILED_RIGS?.rigs?.classes?.[cls]?.slots||null;
}
export function nativeRigSlotVa(slots,i){const direct=slots?.[i];return (direct?.slot===i?direct:slots?.find(s=>s.slot===i))?.va??null;}


// Read-only snapshot of direct native locomotion at the simulation
// transition. At 8x several gameplay ticks may have passed since the
// previous canvas draw; a rendered-source snapshot is not necessarily
// the pose at the death event. Only use an actually tracked clip/clock.
function nativeDeathSource(z,pam){
  if(!pam.nativeRootBlend)return null;
  let clip,time;
  const rest=z._nativeRestVariant;
  if(rest?.active){
    clip=rest.clip;
    const now=rest.role==="eat"?Number(z.eatAnimTime):Number(z.animClock);
    time=now-rest.start;
  }else if(z._gsActive&&z.walkClipName&&Number.isFinite(z.walkAnimTime)){
    clip=z.walkClipName; time=z.walkAnimTime;
  }else if(z.eating&&Number.isFinite(z.eatAnimTime)){
    clip="eat";time=z.eatAnimTime;
  }
  if(!clip||!Number.isFinite(time)||nativeRigTransition(z,pam,clip)?.duration!==0)return null;
  const key=nativeClipName(pam,clip),c=key&&pam.clips[key];
  const dur=nativeRigStopSeconds(pam,key);
  if(!c||!(dur>0))return null;
  time=Math.max(0,time);
  const fps=Number(c.fps||pam.fps||30);
  const relative=Math.floor((time%dur)*fps+1e-6);
  const roots=nativeRootFrame(pam,Number(c.start||0)+relative);
  return roots?{roots,clip:key,time}:null;
}

// ZombieAnimRig v37 8dcd1c: v66 true -> .5s PlayBlend, variant mode2.
// v66 false (three constant-return overrides + ZCorp) uses direct mode3.
// TutorialBirthday v63 12e4424 selects die_fart with f32 probability .05,
// then the normal suffix selector; cache at the gameplay death transition
// so the CPP bridge and presentation cannot pick independently.
export function selectNativeZombieDeathVariant(board,z,pam){
  if(!z||!pam?.clips||z.zapDeath||z.ashDeath||z.mowedDown||z._cannonFinalBurst||z._chiliGasDeath||
    z.deathMode==="ash"||z.deathMode==="electrocute")return null;
  const slots=nativeRigSlots(z,pam);
  if(nativeRigSlotVa(slots,37)!=="0x8dcd1c")return null;
  const get=nativeRigSlotVa(slots,63),gate=nativeRigSlotVa(slots,66);
  if(get!=="0x8ddf64"&&get!=="0x12e4424")return null;
  const blend=gate==="0x5dba20"?.5:gate==="0xc0c788"?0:null;
  if(blend===null)return null;
  if(z._nativeDeathVariant?.pam===pam)return z._nativeDeathVariant;
  let base="die";
  if(get==="0x12e4424"){
    const u=Math.fround(Math.fround(nativeRandom32(board))*2**-32);
    if(u<Math.fround(.05))base="die_fart";
  }
  const choice=selectNativeRigVariant(board,pam,base,blend>0?2:3);
  if(!choice?.clip)return null;
  const snapshot={base,clip:choice.clip,index:choice.index,blend};
  const source=blend>0?nativeDeathSource(z,pam):null;
  if(source){snapshot.sourceRoots=source.roots;snapshot.sourceClip=source.clip;snapshot.sourceElapsed=source.time;}
  if(blend>0)z._ccSkipBlendOnce=false; // native PlayBlend supersedes preceding direct-Play marker
  Object.defineProperty(snapshot,"pam",{value:pam,enumerable:false});
  return z._nativeDeathVariant=snapshot;
}

// Explicit direct Play callers, verified inherited slots only. Other
// specialized transitions retain their old compatibility path until traced.
export function nativeRigTransition(entity,pam,clip){
  if(!entity||!pam||!clip)return null;
  const d=entity._nativeDeathVariant;
  if(d?.pam===pam&&String(d.clip).toLowerCase()===String(clip).toLowerCase())
    return {duration:d.blend,delay:0};
  const slots=nativeRigSlots(entity,pam);
  if(!slots)return null;
  const low=String(clip).toLowerCase();
  const matches=(base)=>nativeVariantNames(pam,base).some(k=>k.toLowerCase()===low);
  for(const [slot,va,base] of [[32,"0x8dc27c","idle"],[33,"0x8dc460","walk"],[34,"0x8dc7a8","walk_off"],[35,"0x8dca58","eat"],[36,"0x8dcb30","ranged"]]){
    const getSlot={32:58,33:59,34:60,35:61,36:62}[slot];
    const expected={32:"0x8ddea8",33:"0x8ddecc",34:"0x8ddef0",35:"0x8ddf1c",36:"0x8ddf3c"}[slot];
    if(nativeRigSlotVa(slots,slot)===va&&nativeRigSlotVa(slots,getSlot)===expected&&((slot===33||slot===34)?low===base:matches(base)))return {duration:0,delay:0};
  }
  // Base PlantAnimRig direct Play entry points; exact idle/cycling scheduler
  // sets the direct-play flag itself, even when a selected label repeats.
  const plantCalls=[[34,"0x5c5d50",56,"0x5c8df8","attack"],[35,"0x5c6270",57,"0x5c8e20","plantfood_on"],
    [36,"0x5c6558",58,"0x5c8e54","plantfood"],[37,"0x5c66d0",59,"0x5c8e84","plantfood_off"]];
  for(const [slot,va,get,gv,base] of plantCalls)
    if(nativeRigSlotVa(slots,slot)===va&&nativeRigSlotVa(slots,get)===gv&&low===base)return{duration:0,delay:0};
  return null;
}


// Base ZombieAnimRig v32/v35 calls 9dbfb0/9dbedc with variation mode3.
// Advance only actors with those actual inherited slots, and only when
// the native contiguous variant count exceeds one. Single-label rigs
// continue through the existing animation owner.
export function stepNativeZombieRestVariants(board){
  if(board?.mode!=="battle"||(board.battlePhase||"playing")!=="playing")return;
  for(const z of board.zombies||[]){
    const st=z?._nativeRestVariant;
    if(!z||z.hp<=0||z.bleedingOut||z._cppAnim||z.m_animRig?.m_authoritative||z._snowiePamPlayback){
      if(st)st.active=false;
      continue;
    }
    const role=z.eating?"eat":(z.cppState?.()===0||z.isStationaryActor&&!z.stationaryIdleClip?"idle":null);
    if(!role||z.riseTimer>0||z.stormKind||z.swingState||z.parachutePhase||z.flying||z._nativeFanPullOwner){
      if(st)st.active=false;
      continue;
    }
    const slots=nativeRigSlots(z,null);
    const actual=role==="eat"?nativeRigSlotVa(slots,35)==="0x8dca58"&&nativeRigSlotVa(slots,61)==="0x8ddf1c":
      nativeRigSlotVa(slots,32)==="0x8dc27c"&&nativeRigSlotVa(slots,58)==="0x8ddea8";
    if(!actual){if(st)st.active=false;continue;}
    const pam=board._getPam?.("zombie",z.assetId||z.id);
    if(nativeVariantNames(pam,role).length<2){if(st)st.active=false;continue;}
    if(z.freezeTimer>0||z.stunTimer>0||z.butterTimer>0)continue;
    const clock=role==="eat"?Number(z.eatAnimTime||0):Number(z.animClock||0);
    const same=st?.active&&st.role===role&&clock>=st.start;
    const dur=same?nativeRigStopSeconds(pam,st.clip):null;
    if(!same||(dur!==null&&clock-st.start+1e-7>=dur)){
      const next=selectNativeRigVariant(board,pam,role,3,same?st.index:null);
      if(next?.clip){
        z._nativeRestVariant={active:true,role,clip:next.clip,index:next.index,start:!same&&role==="eat"?0:clock};
        z._ccSkipBlendOnce=true;
      }
    }
  }
}

export function nativeZombieRestVariantPose(z,pam,requested){
  const s=z?._nativeRestVariant;
  if(!s?.active||String(requested||"").toLowerCase()!==s.role||!nativeClipName(pam,s.clip))return null;
  const clock=s.role==="eat"?Number(z.eatAnimTime||0):Number(z.animClock||0);
  return {clip:s.clip,t:Math.max(0,clock-s.start),forceOneShot:true,nativeWorkArea:true};
}
