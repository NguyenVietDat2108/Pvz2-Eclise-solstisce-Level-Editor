import {nativeSlotInfo} from "../core/NativeSlotDispatch.mjs";
import {NativeSpritePlayback} from "../pam/NativeSpritePlayback.mjs";
import {nativeClipName,nativeRigTimelineClip} from "./NativeRigVariants.mjs";

// 1545d94 runs frame commands on frame entry; 15452b0 runs the start
// frame immediately on Play, and 1546d98 runs changed-frame commands
// before the actual STOP delegate. Explicit simulation-owned native
// plays must not wait for a canvas frame (especially at 8x).
const managed=new WeakMap();
export function clearNativeRigSamples(entity,token){
  if(entity&&(token===undefined||managed.get(entity)?.token===token))managed.delete(entity);
}
export function nativeRigSamplesOwned(entity,pam,clip){
  const old=entity&&managed.get(entity);
  return !!old&&old.pam===pam&&old.clip===nativeClipName(pam,clip);
}
// another player (a class's script animation) holds this entity's sprite for the clip
export function nativeRigHeldByOther(entity,pam,clip,token){
  const st=entity&&managed.get(entity);
  return !!st&&st.pam===pam&&st.clip===nativeClipName(pam,clip)&&st.token!==token;
}
export function nativeRigPlayback(entity,pam,clip,elapsed){
  const st=entity&&managed.get(entity);
  if(!st?.clock||st.pam!==pam||st.clip!==nativeClipName(pam,clip))return null;
  if(elapsed!==undefined&&Math.abs(Number(elapsed)-st.lastTime)>1/Number(pam.fps||30)+1e-6)return null;
  return st.clock;
}
// An explicit CPP animation owner (which has its own gameplay
// delegates) can publish the same actual cursor without delivering
// PlaySample twice through the simulation idle helper.
export function adoptNativeRigPlayback(entity,pam,clip,clock,elapsed,token){
  const key=nativeClipName(pam,clip);
  if(entity&&key&&clock)managed.set(entity,{pam,clip:key,clock,token,lastTime:elapsed,last:-1});
}
// For an exact simulation transition (e.g. native death PlayBlend)
// snapshot the currently owned actor clock, not the last canvas draw.
export function nativeRigSnapshot(entity,pam){
  const st=entity&&managed.get(entity);
  return st?.pam===pam&&st.clock?{clip:st.clip,time:st.lastTime,absoluteFrame:st.clock.absoluteFrame}:null;
}
// Ground-root motion already splits UpdateF's whole/fractional steps.
// Use the exact currently owned SpriteInst for each single step (a
// built-in delay can hold the clock). Do not rebase from wall time.
export function advanceOwnedNativeRigFrame(entity,pam,clip,token,delta,terminalBeforeEnter=null){
  const st=entity&&managed.get(entity);
  if(!st?.clock||st.pam!==pam||st.clip!==nativeClipName(pam,clip)||st.token!==token)return null;
  st.clock.advanceStep(delta,terminalBeforeEnter);st.lastTime=st.clock.relativeSeconds;
  return st.clock;
}
export function nativeRigPlaybackStopped(entity,pam,clip,elapsed,knownStop){
  const native=nativeRigPlayback(entity,pam,clip);
  return native?native.done:knownStop!==null&&Number(elapsed)+1e-7>=knownStop;
}
// Plant::onPopAnimCommand 1279c40 checks valid grid (-1 rejects),
// then framework v86; only if that callback rejects the exact
// command "play_sound" does 1279cdc play the supplied entity sample.
// Snapdragon ead590 accepts only use_action, base 7ca078 returns0.
export function nativePamSampleCommandAllowed(entity,cmd){
 if(String(cmd).toLowerCase()==="playsample")return true;
 if(cmd!=="play_sound"||!entity||entity.col===-1||entity.row===-1)return false;
 const fw=entity.frameworkChain?.[0]??entity.plantFramework;
 if(!fw)return false;
 const slot=nativeSlotInfo(fw,86);
 return slot?.address===0xead590||(slot?.kind==="int"&&slot.value===0);
}
export function advanceNativeLoopSamples(board,entity,pam,clip,elapsed,token,frameDelta){
  return advanceNativeRigSamples(board,entity,pam,clip,elapsed,token,frameDelta,true);
}
export function advanceNativeRigSamples(board,entity,pam,clip,elapsed,token,frameDelta,repeat=false){
  if(!entity||!pam?.clips)return;
  const key=nativeClipName(pam,clip);
  if(!key)return;
  const c=nativeRigTimelineClip(pam,pam.clips[key]);
  const fps=Number(c.fps||pam.fps||30);
  const frames=Number(c.frameCount??c.frames?.length??(c.end-c.start+1));
  if(!(fps>0)||!(frames>0))return;
  const plan=c._nativePlayPlan;
  const stop=plan?plan.stopOffset:frames-1;
  const t=Math.max(0,Number(elapsed||0));
  const raw=Math.max(0,Math.floor(t*fps+1e-6));
  const through=stop===null?raw:Math.min(raw,stop);
  let st=managed.get(entity);
  const cellW=Number(board?.CELL_W||98.304),left=Number(board?.LAWN_X??457);
  const dispatch=(cmd,arg)=>{
    if(!nativePamSampleCommandAllowed(entity,cmd)||!arg)return;
    const pos=Number.isFinite(entity.x)?entity.x:Number(entity.worldX);
    board?._playSfx?.(String(arg),cmd==="play_sound"&&Number.isFinite(entity.col)?entity.col:(Number.isFinite(pos)?(pos-left)/cellW:4));
  };
  if(!st||st.token!==token||st.clip!==key||st.pam!==pam||t<st.lastTime){
    st={pam,clip:key,token,last:-1,lastTime:0};
    if(pam.nativeSpritePlayback?.version===1&&Number.isInteger(c.start)){
      st.clock=new NativeSpritePlayback(pam,c.start,dispatch,{board});
    }
    managed.set(entity,st);
  }
  if(st.clock){
    const dt=t-st.lastTime;
    // Interior STOP commands run before its delegate; the terminal
    // work-area clamp calls a repeat delegate before entering old final
    // frame, so that command path belongs to the replacement Play.
    const beforeTerminal=repeat?()=>false:null;
    if(frameDelta!==undefined)st.clock.advanceFrames(frameDelta,beforeTerminal);
    else if(dt>0)st.clock.advanceSeconds(dt,beforeTerminal);
    st.lastTime=t;st.last=through;
    return;
  }
  st.lastTime=t;
  const prefix=plan?plan.end-plan.start+1:0;
  const events=c.events||[];
  for(let i=st.last+1;i<=through;i++){
    const f=plan&&stop===null&&i>=prefix?prefix+(i-prefix)%(frames-prefix):i;
    for(const e of events){
      if(Number(e[0])===f&&nativePamSampleCommandAllowed(entity,e[2])&&e[3])
        dispatch(e[2],e[3]);
    }
  }
  st.last=through;
}
