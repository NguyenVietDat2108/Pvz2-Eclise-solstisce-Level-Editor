import {nativeZombieRestPlan,nativeZombieGetter} from "./NativeZombieRigGetter.mjs";
import { nativeIntRange, nativeRandom32 } from "../core/NativeRandom.mjs";
import { nativeRootFrame } from "../pam/NativeRootBlend.mjs";
import {advanceNativeLoopSamples,clearNativeRigSamples,nativeRigPlaybackStopped,nativeRigSnapshot} from "./NativeRigSamples.mjs";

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

// Native Play (1545378 -> 1544ea8) starts at the requested label, not a
// new work area. Update (1546b60, 1546d98) walks the main sprite through
// STOP frames, and wraps a nonterminal work area by subtracting wd+1.
// The label table is NOT a playback boundary.
const playPlanCache=new WeakMap(),timelineClipCache=new WeakMap();
// The binary PAM reader 1541224..1270 sign-extends the raw shorts and
// limits ws+wd to frameCount-1. 25 supplied files use [0,frameCount];
// this is a native-clamped work area, not malformed playback data.
export function nativePamWorkArea(pam){
  const wa=pam?.main?.workArea,n=Number(pam?.main?.frameCount??pam?.frames?.length??pam?.frameCount);
  if(!Array.isArray(wa)||wa.length!==2||!Number.isInteger(n)||n<=0)return null;
  const ws=(Number(wa[0])<<16)>>16,wd=(Number(wa[1])<<16)>>16;
  const end=Math.min(n-1,ws+wd);
  return ws>=0&&wd>=0&&end>=ws?{ws,wd:end-ws,end,n}:null;
}
function nativePlayPlan(pam,c){
  if(!c||!Array.isArray(pam?.stopFrames))return null;
  const start=Number(c.start), n=Number(pam.main?.frameCount??pam.frames?.length??pam.frameCount);
  if(!Number.isInteger(start)||start<0)return null;
  const stops=[...pam.stopFrames].filter(Number.isInteger).sort((a,b)=>a-b);
  const wa=pam.main?.workArea;
  // Older fixtures lack the raw work-area metadata. A known absolute
  // STOP can still be used, but never manufacture a wrap from clip.end.
  if(!Number.isInteger(n)||n<=0||!Array.isArray(wa)||wa.length!==2){
    const stop=stops.find(i=>i>=start);
    return stop===undefined?null:{start,end:stop,stopOffset:stop-start,loopStart:null};
  }
  const normalized=nativePamWorkArea(pam);
  const {ws,wd,end}=normalized||{};
  if(!normalized||start>end){
    // An invalid/extended work-area value does not hide a real STOP
    // encountered while still inside the authored frame array.
    const stop=stops.find(i=>i>=start&&i<n);
    return stop===undefined?null:{start,end:stop,stopOffset:stop-start,loopStart:null};
  }
  const next=stops.find(i=>i>=start&&i<=end);
  if(next!==undefined)return {start,end:next,stopOffset:next-start,loopStart:null};
  // Native checks the final frame's STOP bit, not a comparison between
  // the first and last pose. At an authored terminal work-area end it
  // clamps and fires completion even if STOP sits outside the work area.
  if(stops.includes(n-1))return {start,end,stopOffset:end-start,loopStart:null};
  const wrapped=stops.find(i=>i>=ws&&i<start);
  const prefix=end-start+1;
  if(wrapped!==undefined)return {start,end,stopOffset:prefix+wrapped-ws,loopStart:ws};
  return {start,end,stopOffset:null,loopStart:ws};
}
function cachedNativePlayPlan(pam,c){
  if(!pam||!c)return null;
  let m=playPlanCache.get(pam);
  if(!m)playPlanCache.set(pam,m=new WeakMap());
  if(!m.has(c))m.set(c,nativePlayPlan(pam,c));
  return m.get(c);
}
export function nativeRigFrameAt(plan,raw){
  const t=Math.max(0,Math.floor(raw));
  const u=plan.stopOffset===null?t:Math.min(t,plan.stopOffset);
  const prefix=plan.end-plan.start+1;
  if(u<prefix||plan.loopStart===null)return Math.min(plan.end,plan.start+u);
  const span=plan.end-plan.loopStart+1;
  return plan.loopStart+(u-prefix)%span;
}
export function nativeRigStopSeconds(pam,name){
  const key=nativeClipName(pam,name),c=key&&pam.clips[key];
  if(!c)return null;
  const fps=Number(c.fps||pam.mainSpriteFps||pam.fps||30);
  if(!(fps>0))return null;
  const plan=cachedNativePlayPlan(pam,c);
  if(plan)return plan.stopOffset===null?null:plan.stopOffset/fps;
  let end;
  if(typeof c.stopFrame==="number")end=c.stopFrame;
  else if(Array.isArray(pam.stopFrames))return null; // raw STOP unknown/unavailable
  if(end===undefined){
    const wa=pam.main?.workArea;
    if(Array.isArray(wa)&&wa.length===2)end=Number(wa[0])+Number(wa[1]);
    else if(Number.isFinite(Number(c.end)))end=Number(c.end);
    else if(Number.isFinite(Number(c.frameCount)))end=Number(c.start||0)+Number(c.frameCount)-1;
  }
  return Number.isFinite(end)?Math.max(1,end-Number(c.start||0))/fps:null;
}

// An explicit play may cross labels and even wrap before its next STOP.
// Relative event frames refer to the actual traversal, not a synthetic
// clip seam. A true unbounded work-area play carries a loop prefix.
export function nativeRigTimelineClip(pam,clip){
  if(!clip||!Array.isArray(pam?.frames)||!Array.isArray(pam.stopFrames))return clip;
  let cache=timelineClipCache.get(pam);
  if(!cache)timelineClipCache.set(pam,cache=new WeakMap());
  if(cache.has(clip))return cache.get(clip);
  const plan=cachedNativePlayPlan(pam,clip);
  if(!plan||plan.end>=pam.frames.length)return clip;
  const prefix=plan.end-plan.start+1;
  const length=plan.stopOffset!==null?plan.stopOffset+1:prefix+(plan.end-plan.loopStart+1);
  const fps=Number(clip.fps||pam.fps||30),events=[];
  const frameIndices=Array.from({length},(_,i)=>nativeRigFrameAt(plan,i));
  for(let i=0;i<frameIndices.length;i++){
    for(const [cmd,arg] of pam.frameCommands?.[String(frameIndices[i])]||[])events.push([i,i/fps,cmd,arg]);
  }
  const view={...clip,frames:undefined,start:plan.start,end:plan.end,stopFrame:plan.stopOffset===null?null:frameIndices.at(-1),
    hasStop:plan.stopOffset!==null,frameCount:length,events,_nativePlayPlan:plan,_nativeFrameIndices:frameIndices};
  cache.set(clip,view);
  return view;
}
// Native rig metadata is hydrated from the binary slot table, not inferred
// from an entity id or the appearance of a clip.
export function nativeRigSlots(entity,pam){
  const cls=entity?.animRigClass||entity?.popAnimRigClass||entity?.rigClass||entity?.catalogRecord?.animRigClass||entity?.plantCat?.animRigClass||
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
  const actual=nativeRigSnapshot(z,pam);
  if(actual){
    const roots=nativeRootFrame(pam,actual.absoluteFrame);
    if(roots)return {roots,clip:actual.clip,time:actual.time};
  }
  let clip,time;
  const ground=z._gsActive&&z._nativeGroundCursor;
  if(ground?.pam===pam){
    const roots=nativeRootFrame(pam,Math.trunc(ground.frame));
    if(roots)return {roots,clip:ground.clip,time:z.walkAnimTime};
  }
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

// LostCityBug v63, raw 1bcf8a0 int64 range [0,9]. Cache the
// getter choice per terminal actor, not by render/canvas call.
export function nativeLostCityBugDeathBase(board,entity,catastrophic){
  if(entity?._nativeBugDeathBase)return entity._nativeBugDeathBase;
  const alt=nativeIntRange(board,0,9)>=5;
  const name=(alt?"die_bug2":"die_bug")+(catastrophic?"_zombie":"");
  if(entity)entity._nativeBugDeathBase=name;
  return name;
}

// ZombieAnimRig v37 8dcd1c: v66 true -> .5s PlayBlend, variant mode2.
// v66 false (three constant-return overrides + ZCorp) uses direct mode3.
// TutorialBirthday v63 12e4424 selects die_fart with f32 probability .05,
// then the normal suffix selector; cache at the gameplay death transition
// so the CPP bridge and presentation cannot pick independently.
export function selectNativeZombieDeathVariant(board,z,pam){
  if(!z||!pam?.clips||z._isStandaloneBullRiderImp||z.zapDeath||z.ashDeath||z.mowedDown||z._cannonFinalBurst||z._chiliGasDeath||
    z.deathMode==="ash"||z.deathMode==="electrocute")return null;
  const slots=nativeRigSlots(z,pam);
  const entry=nativeRigSlotVa(slots,37),get=nativeRigSlotVa(slots,63),gate=nativeRigSlotVa(slots,66);
  if(!["0x8dcd1c","0xbaf798","0x70c678"].includes(entry))return null;
  let blend=gate==="0x5dba20"?.5:["0xc0c788","0xbff294","0xd7e334","0xc12400"].includes(gate)?0:null;
  if(blend===null)return null;
  if(z._nativeDeathVariant?.pam===pam)return z._nativeDeathVariant;
  let base,mode=blend>0?2:3;
  const literals={"0x8ddf64":"die","0xae63fc":"bull die","0xbf6444":"monkey_die",
    "0xbfd7d4":"STILT_ZOMBIE_DIE_STAGE2","0xbf0fd4":"chair_crash","0xd7da9c":"zombie die","0xbf1da0":"die"};
  if(entry==="0xbaf798"&&(z.m_animRig?.m_isHanging??(z._isHanging||z.isHangingPilot||(z.parachutePhase&&z.parachutePhase!=="cut"&&!z._parachuteLanded)))){
    // baf798: hanging branch v38 -> direct mode0, not base PlayBlend.
    base="HANG_DIE";blend=0;mode=0;
  }else if(entry==="0xbaf798"&&z._nativeRigState===4){
    base="HANG_DIE";blend=0;mode=0;
  }else if(get in literals)base=literals[get];
  else if(get==="0x12e4424"){
    const u=Math.fround(Math.fround(nativeRandom32(board))*2**-32);
    base=u<Math.fround(.05)?"die_fart":"die";
  }else if(get==="0xbbd228"){
    const has=z.m_animRig?.m_hasBalloon??z.balloonHasBalloon??!z.balloonPopped;
    base=has?"die_balloon_zombie":"die";
  }else if(get==="0xba38b0"){
    base=(z.m_animRig?.hasShovel??!z.shovelLost)?"die_shovel":"die";
  }else if(get==="0xad3ef0"){
    const rigState=z._surferRigState??z.m_animRig?._zombieState;
    const has=z.m_animRig?.m_hasSurfboard??(!z.droppedSurfboard&&!z.surfboardLost&&z.hasBoard!==false);
    // ad3ef0 checks rig state6 (surf) BEFORE testing the surfboard flag.
    // The explicit surf animation/state owner, never inferred from tide X.
    base=(rigState===6||(rigState===undefined&&z.cppIsSurfingState?.()))?"surf_die":has?"die_board":"die";
  }else if(get==="0xb9c714"){
    // 1bcf8a0 stores the inclusive int64 range [0,9].
    // The chosen getter's suffix can itself have variants in mode2.
    const catastrophic=z.m_animRig?.m_hasTakenCatastrophicDamage??z.m_hasTakenCatastrophicDamage??(z._bugOnlyKill===false);
    base=nativeLostCityBugDeathBase(board,z,catastrophic);
  }else return null;
  const choice=selectNativeRigVariant(board,pam,base,mode);
  if(!choice?.clip)return null;
  const snapshot={base,clip:choice.clip,index:choice.index,blend};
  const source=blend>0?nativeDeathSource(z,pam):null;
  if(source){snapshot.sourceRoots=source.roots;snapshot.sourceClip=source.clip;snapshot.sourceElapsed=source.time;}
  if(blend>0)z._ccSkipBlendOnce=false; // native PlayBlend supersedes preceding direct-Play marker
  Object.defineProperty(snapshot,"pam",{value:pam,enumerable:false});
  return z._nativeDeathVariant=snapshot;
}

// All four callback wrappers call the inherited v13 9dc50c which
// force-starts PopAnim::Play 1545378. The compiled binary slot table
// records literal arguments (including subclass virtual dispatch).
// Resolve ONLY literal plays in the actual class; conflicting PlayBlend
// or unresolved dynamic callsites remain unclassified.
const DIRECT_APIS=new Set(["0x9dbce4","0x9dbdb8","0x9dbedc","0x9dbfb0","0x9dc50c"]);
const directPolicyCache=new WeakMap();
function literalNativeDirectPolicy(slots,pam,low){
  if(nativeRigSlotVa(slots,13)!=="0x9dc50c")return null;
  let calls=directPolicyCache.get(slots);
  if(!calls){
    calls=[];
    for(const slot of slots)for(const c of slot?.apiCalls||[]){
      if(!DIRECT_APIS.has(c.api)&&c.api!=="0x9dc7d8")continue;
      const text=c.strings?.x1?.text;
      if(typeof text!=="string"||!text||c.args?.x0!=="this")continue;
      calls.push({low:text.toLowerCase(),mode:c.api==="0x9dc7d8"?c.args?.x3:c.args?.x2,blend:c.api==="0x9dc7d8"});
    }
    directPolicyCache.set(slots,calls);
  }
  let direct=false;
  for(const c of calls){
    const match=c.low===low||(c.mode>=1&&c.mode<=3&&nativeVariantNames(pam,c.low).some(n=>n.toLowerCase()===low));
    if(!match)continue;
    if(c.blend)return null;
    direct=true;
  }
  return direct?{duration:0,delay:0}:null;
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
  if(nativeRigSlotVa(slots,34)==="0x5c5d50"&&low==="attack")return {duration:0,delay:0};
  const plantCalls=[[35,"0x5c6270",57,"0x5c8e20","plantfood_on"],
    [36,"0x5c6558",58,"0x5c8e54","plantfood"],[37,"0x5c66d0",59,"0x5c8e84","plantfood_off"]];
  for(const [slot,va,get,gv,base] of plantCalls)
    if(nativeRigSlotVa(slots,slot)===va&&nativeRigSlotVa(slots,get)===gv&&low===base)return{duration:0,delay:0};
  const literal=literalNativeDirectPolicy(slots,pam,low);
  if(literal)return literal;
  // Full executable .text BL/B xref scan: only 8dcd9c calls
  // 9dc7d8; 15454e4 has only that wrapper and unreferenced 9dc95c.
  // No relocation pointers, no libSnowie constant address caller.
  // All 291 compiled stock rig v13 entries are 9dc50c direct Play.
  // Preserve the known selected v37 death snapshot above; for stock
  // loaded raw PAMs every other observed selector transition is a cut,
  // never an invented clip-duration-dependent .08-.16 second blend.
  // A missing death-state mapping remains diagnostic, not a guessed tween.
  if(pam.nativeSpritePlayback?.version===1&&nativeRigSlotVa(slots,13)==="0x9dc50c"){
    if(entity._isDyingZombie&&!entity._nativeDeathVariant&&
      ["0x8dcd1c","0xbaf798","0x70c678"].includes(nativeRigSlotVa(slots,37))&&
      nativeRigSlotVa(slots,66)==="0x5dba20"&&!entity.ashDeath&&!entity.zapDeath&&!entity.mowedDown)
      entity._nativeDeathBlendUnresolved=clip;
    return {duration:0,delay:0};
  }
  return null;
}


// Base ZombieAnimRig v32/v35 calls 9dbfb0/9dbedc with variation mode3.
// Advance only actors with those actual inherited slots, and only when
// the actual contiguous variant set exists. Single-label mode3
// repeats via STOP with no unnecessary RNG draw.
export function stepNativeZombieRestVariants(board){
  if(board?.mode!=="battle"||(board.battlePhase||"playing")!=="playing")return;
  for(const z of board.zombies||[]){
    const st=z?._nativeRestVariant;
    if(!z||z.hp<=0||z.bleedingOut||z._cppAnim||z.m_animRig?.m_authoritative||z._snowiePamPlayback){
      // Explicit CPP/Snowie plays published their own cursor earlier in
      // this Board::Update. A rest scheduler may retire ONLY its token,
      // never the current delegate's SpriteInst (which would reenable
      // renderer-driven audio and flattened poses at 8x).
      if(st){st.active=false;clearNativeRigSamples(z,st);}continue;
    }
    const role=z.eating?"eat":(!z._gsActive&&(z.cppState?.()===0||z.isStationaryActor&&!z.stationaryIdleClip)?"idle":null);
    if(!role||z.riseTimer>0||z.stormKind||z.swingState||z.parachutePhase||z.flying||z._nativeFanPullOwner){
      if(st){st.active=false;clearNativeRigSamples(z,st);}continue;
    }
    const slots=nativeRigSlots(z,null);
    const plan=nativeZombieRestPlan(z,nativeRigSlotVa(slots,role==="eat"?35:32),nativeRigSlotVa(slots,role==="eat"?61:58),role);
    if(!plan||z.smashTimer>0||z.rangedAttackTimer>0||z._newspaperEnraging||z._helpdeskThrowingLaptop||z._parrotPhase||z._jesterSpinState){
      if(st){st.active=false;clearNativeRigSamples(z,st);}continue;
    }
    const pam=board._getPam?.("zombie",z.assetId||z.id);
    if(!nativeClipName(pam,plan.base)){if(st){st.active=false;clearNativeRigSamples(z,st);}continue;}
    if(z.freezeTimer>0||z.stunTimer>0||z.butterTimer>0)continue;
    const clock=role==="eat"?Number(z.eatAnimTime||0):Number(z.animClock||0);
    const same=st?.active&&st.role===role&&st.base===plan.base&&clock>=st.start;
    const dur=same?nativeRigStopSeconds(pam,st.clip):null;
    if(same)advanceNativeLoopSamples(board,z,pam,st.clip,clock-st.start,st);
    if(!same||nativeRigPlaybackStopped(z,pam,st.clip,clock-st.start,dur)){
      const next=selectNativeRigVariant(board,pam,plan.base,plan.mode,same?st.index:null);
      if(next?.clip){
        z._nativeRestVariant={active:true,role,base:plan.base,clip:next.clip,index:next.index,start:!same&&role==="eat"&&(!st?.active||st.role!=="eat")?0:clock};
        z._ccSkipBlendOnce=true;
        if(role==="idle"&&z.soundOnIdle)board._playSfx?.(z.soundOnIdle,(Number(z.x||0)-Number(board.LAWN_X??457))/Number(board.CELL_W||98.304));
      }
    }
    const current=z._nativeRestVariant;
    if(current?.active)advanceNativeLoopSamples(board,z,pam,current.clip,clock-current.start,current);
  }
}

export function nativeZombieRestVariantPose(z,pam,requested){
  const s=z?._nativeRestVariant;
  if(!s?.active||!nativeClipName(pam,s.clip))return null;
  const low=String(requested||"").toLowerCase();
  if(low!==s.role&&low!==String(s.base||s.role).toLowerCase()&&
    !nativeVariantNames(pam,s.base||s.role).some(k=>k.toLowerCase()===low))return null;
  const clock=s.role==="eat"?Number(z.eatAnimTime||0):Number(z.animClock||0);
  return {clip:s.clip,t:Math.max(0,clock-s.start),forceOneShot:true,nativeWorkArea:true};
}

// Native ZombieAnimRig v33 inherited get59 is authoritative for
// mapped state-dependent normal walk labels. Special actions use
// their own play delegates, not this getter.
export function nativeZombieWalkBase(z,pam){
  const slots=nativeRigSlots(z,pam);
  if(nativeRigSlotVa(slots,33)!=="0x8dc460")return null;
  const va=nativeRigSlotVa(slots,59);
  // The base literal walk is already used by legacy ordinary cases;
  // only dynamic/overridden getters need to supersede name guesses.
  if(va==="0x8ddecc")return null;
  return nativeClipName(pam,nativeZombieGetter(z,va));
}
