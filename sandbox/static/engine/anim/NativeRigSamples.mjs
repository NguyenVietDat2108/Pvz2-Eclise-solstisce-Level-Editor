import {NativeSpritePlayback} from "../pam/NativeSpritePlayback.mjs";
import {nativeClipName,nativeRigTimelineClip} from "./NativeRigVariants.mjs";

// 1545d94 runs frame commands on frame entry; 15452b0 runs the start
// frame immediately on Play, and 1546d98 runs changed-frame commands
// before the actual STOP delegate. Explicit simulation-owned native
// plays must not wait for a canvas frame (especially at 8x).
const managed=new WeakMap();
export function clearNativeRigSamples(entity){
  if(entity)managed.delete(entity);
}
export function nativeRigSamplesOwned(entity,pam,clip){
  const old=entity&&managed.get(entity);
  return !!old&&old.pam===pam&&old.clip===nativeClipName(pam,clip);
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
export function nativeRigPlaybackStopped(entity,pam,clip,elapsed,knownStop){
  const native=nativeRigPlayback(entity,pam,clip);
  return native?native.done:knownStop!==null&&Number(elapsed)+1e-7>=knownStop;
}
export function advanceNativeRigSamples(board,entity,pam,clip,elapsed,token,frameDelta){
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
    if(String(cmd).toLowerCase()!=="playsample"||!arg)return;
    const pos=Number.isFinite(entity.x)?entity.x:Number(entity.worldX);
    board?._playSfx?.(String(arg),Number.isFinite(pos)?(pos-left)/cellW:4);
  };
  if(!st||st.token!==token||st.clip!==key||st.pam!==pam||t<st.lastTime){
    st={pam,clip:key,token,last:-1,lastTime:0};
    if(pam.nativeSpritePlayback?.version===1&&Number.isInteger(c.start)){
      st.clock=new NativeSpritePlayback(pam,c.start,dispatch);
    }
    managed.set(entity,st);
  }
  if(st.clock){
    const dt=t-st.lastTime;
    if(frameDelta!==undefined)st.clock.advanceFrames(frameDelta);
    else if(dt>0)st.clock.advanceSeconds(dt);
    st.lastTime=t;st.last=through;
    return;
  }
  st.lastTime=t;
  const prefix=plan?plan.end-plan.start+1:0;
  const events=c.events||[];
  for(let i=st.last+1;i<=through;i++){
    const f=plan&&stop===null&&i>=prefix?prefix+(i-prefix)%(frames-prefix):i;
    for(const e of events){
      if(Number(e[0])===f&&String(e[2]).toLowerCase()==="playsample"&&e[3])
        dispatch(e[2],e[3]);
    }
  }
  st.last=through;
}
