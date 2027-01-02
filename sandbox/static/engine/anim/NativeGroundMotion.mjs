import {nativeClipName,nativeRigSlots,nativeRigSlotVa,nativePamWorkArea} from "./NativeRigVariants.mjs";
import {advanceNativeRigSamples,clearNativeRigSamples,nativeRigPlayback,nativeRigHeldByOther,advanceOwnedNativeRigFrame} from "./NativeRigSamples.mjs";

const f=Math.fround;
const velocityCache=new WeakMap();
function origin(rows,frame){
  const r=rows?.[Math.trunc(frame)];
  return r?f(f(f(r[1])*.5)+f(f(r[3])*.5)):null;
}

// 5ab7a0 queries label bounds (153ffe4), samples START and END-1
// independently of the STOP bit, uses the sprite's authored FPS,
// clamps negative travel to zero and stores a TRUNCATED integer.
export function nativeGroundTrackVelocity(pam,clip,rows){
  if(!rows||!Number.isInteger(clip?.start)||!Number.isInteger(clip.labelEnd))return null;
  let byClip=velocityCache.get(rows);
  if(!byClip)velocityCache.set(rows,byClip=new WeakMap());
  if(byClip.has(clip))return byClip.get(clip);
  const a=origin(rows,clip.start),b=origin(rows,clip.labelEnd-1);
  const fps=f(Number(pam.mainSpriteFps??pam.fps));
  const value=a===null||b===null||!(fps>0)?null:
    Math.trunc(f(f(Math.max(0,f(b-a))*fps)/f(clip.labelEnd-clip.start+1)));
  byClip.set(clip,value);
  return value;
}

function playOffset(state,frame=state.frame){
  return state.wrapCount>0?state.end-state.start+1+
    (state.wrapCount-1)*(state.end-state.ws+1)+frame-state.ws:frame-state.start;
}

// Base ZombieAnimRig::v33 is a direct mode0 Play with the calculated
// animation rate. UpdateF 7491d0 splits whole frame advances and the
// final fraction; 1546b60 / 1546d98 execute STOP and restart through
// the mode0 callback. 8dd084 observes the integer named position
// before/after the entire update, retaining reach if the frame went
// backward. c3da54..a90 applies that actual reach and translation
// multiplier to position -- not a continuously interpolated speed.
// rateClipName: the clip whose ground speed set the rig's rate, when clipName was started by a plain rig play that
// keeps the rate (ZombieDarkJuggler's "spin_walk" keeps the walk's).
export function stepNativeGroundMotion(sim,z,pam,clipName,targetPxPerSec,dt,rateClipName=clipName){
  const slots=nativeRigSlots(z,pam);
  if(nativeRigSlotVa(slots,33)!=="0x8dc460"||!pam?.nativeNamedPose?.origins)return false;
  const actual=nativeClipName(pam,clipName),c=actual&&pam.clips[actual];
  const rawTrack=z.groundTrackName??z.cppProps?.()?.GroundTrackName??"ground_swatch";
  const track=typeof rawTrack==="string"?rawTrack:rawTrack?.value??"ground_swatch";
  const rows=pam.nativeNamedPose.origins[track];
  const velocity=nativeGroundTrackVelocity(pam,rateClipName===clipName?c:pam.clips[nativeClipName(pam,rateClipName)],rows);
  const wa=nativePamWorkArea(pam);
  const {ws,wd,end,n}=wa||{},fps=f(Number(c?.fps??pam.fps));
  if(!(velocity>0)||!wa||!Array.isArray(pam.stopFrames)||!c||c.start>end||!(fps>0))return false;
  let st=z._nativeGroundCursor;
  const cellW=f(Number(sim.CELL_W??98.304)),buToPx=f(cellW/64);
  if(!(buToPx>0))return false;
  // The rig plays one clip at a time: when another one (a toss, a smash) took it over since the last step, the walk
  // starts again (vfunc_33 -> 9dc50c -> Play). Going on from the old frame would measure the new clock against it and
  // throw the zombie back by most of a stride.
  const taken=!!st?.owned&&!nativeRigPlayback(z,pam,actual);
  if(!z._gsActive||!st||taken||st.pam!==pam||st.clip!==actual||z.walkClipName!==actual){
    // v33 8dc580 -> 9dc50c -> 1545378: initial direct Play, no
    // Math.random clock stagger for an actual authored rig.
    st={pam,clip:actual,frame:f(c.start),start:c.start,ws,end,token:{},wrapCount:0};
    z._nativeGroundCursor=st;z._gsSeededOnce=true;
    z._gsActive=true;z.walkClipName=actual;
    z._ccSkipBlendOnce=true;
    advanceNativeRigSamples(sim,z,pam,actual,0,st.token);
    st.owned=!!nativeRigPlayback(z,pam,actual);
    if(z.soundOnWalk&&!z.m_animRig?.m_authoritative)
      sim._playSfx?.(z.soundOnWalk,(z.x-Number(sim.LAWN_X??457))/cellW);
  }
  // A class script can play this clip itself (the jester's spin_walk): leave its sprite alone and use the track
  const shared=rateClipName!==clipName&&nativeRigHeldByOther(z,pam,actual,st.token);
  const before=st.frame,clockBefore=shared?null:nativeRigPlayback(z,pam,actual);
  const old=clockBefore?clockBefore.namedOrigin(track)?.x??null:origin(rows,before);
  const rate=f(f(Number(targetPxPerSec)/buToPx)/f(velocity));
  const df=f(f(f(dt)*rate)*fps);
  if(!Number.isFinite(df)||df<0)return false;
  const steps=Math.max(0,Math.floor(df)),rem=f(df-steps);
  const stopSet=st.stopSet??(st.stopSet=new Set(pam.stopFrames));
  function once(step){
    const prev=st.frame;
    let early=false;
    const restart=()=>{
      st.frame=f(c.start);st.wrapCount=0;st.token={};
      advanceNativeRigSamples(sim,z,pam,actual,0,st.token);
      if(z.soundOnWalk&&!z.m_animRig?.m_authoritative)
        sim._playSfx?.(z.soundOnWalk,(z.x-Number(sim.LAWN_X??457))/cellW);
    };
    const dynamic=advanceOwnedNativeRigFrame(z,pam,actual,st.token,step,()=>{
      early=true;restart();return false;
    });
    if(dynamic){
      if(early)return;
      if(dynamic.done)restart();
      else{st.frame=dynamic.root.frame;st.wrapCount=dynamic.root.cycles;}
      return;
    }
    let next=prev,done=stopSet.has(Math.trunc(prev));
    if(!done){
      next=f(prev+step);
      if(Math.trunc(next)-Math.trunc(prev)>1)next=f(Math.trunc(prev)+f(1.9));
      if(stopSet.has(n-1)&&Math.trunc(next)>=end){next=f(end);done=true;}
      else if(!stopSet.has(n-1)&&Math.trunc(next)>end){next=f(next-(wd+1));st.wrapCount++;}
      done ||= stopSet.has(Math.trunc(next));
      if(!shared)advanceNativeRigSamples(sim,z,pam,actual,playOffset(st,next)/fps,st.token,step);
    }
    if(done){
      next=f(c.start);
      st.wrapCount=0;st.token={};
      if(!shared)advanceNativeRigSamples(sim,z,pam,actual,0,st.token);
      if(z.soundOnWalk&&!z.m_animRig?.m_authoritative)
        sim._playSfx?.(z.soundOnWalk,(z.x-Number(sim.LAWN_X??457))/cellW);
    }
    st.frame=next;
  }
  for(let i=0;i<steps;i++)once(1);
  // Native UpdateF performs the last fractional call, even if no whole
  // frames advanced. At zero elapsed a current STOP still calls the rig.
  once(rem);
  const after=st.frame;
  if(old===null)z._cppReach268=0;
  else if(after>=before){
    const clockAfter=shared?null:nativeRigPlayback(z,pam,actual);
    const next=clockAfter?clockAfter.namedOrigin(track)?.x??null:origin(rows,after);
    z._cppReach268=next===null?0:f(next-old);
  }
  const face=z.hypnotized||z.walkingRight?1:-1;
  const reach=f(Number(z._cppReach268||0)),mult=f(Number(z.m_translationMultiplier??1));
  z.x+=face*f(f(reach*mult)*buToPx);
  z.walkAnimTime=Math.max(0,playOffset(st)/fps);
  return true;
}

export function clearNativeGroundMotion(z){
  if(z?._nativeGroundCursor){const old=z._nativeGroundCursor;z._nativeGroundCursor=null;clearNativeRigSamples(z,old.token);}
}
