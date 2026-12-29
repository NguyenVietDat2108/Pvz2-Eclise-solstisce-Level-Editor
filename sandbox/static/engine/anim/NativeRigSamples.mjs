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
export function advanceNativeRigSamples(board,entity,pam,clip,elapsed,token){
  if(!entity||!pam?.clips||typeof board?._playSfx!=="function")return;
  const key=nativeClipName(pam,clip);
  if(!key)return;
  const c=nativeRigTimelineClip(pam,pam.clips[key]);
  const fps=Number(c.fps||pam.fps||30);
  const frames=Number(c.frameCount??c.frames?.length??(c.end-c.start+1));
  if(!(fps>0)||!(frames>0))return;
  const plan=c._nativePlayPlan;
  const stop=plan?plan.stopOffset:frames-1;
  const raw=Math.max(0,Math.floor(Number(elapsed||0)*fps+1e-6));
  const through=stop===null?raw:Math.min(raw,stop);
  let st=managed.get(entity);
  if(!st||st.token!==token||st.clip!==key||st.pam!==pam||through<st.last){
    st={pam,clip:key,token,last:-1};
    managed.set(entity,st);
  }
  const prefix=plan?plan.end-plan.start+1:0;
  const events=c.events||[];
  const pan=Number.isFinite(entity.x)?entity.x:Number(entity.worldX);
  const cellW=Number(board.CELL_W||98.304),left=Number(board.LAWN_X??457);
  for(let i=st.last+1;i<=through;i++){
    const f=plan&&stop===null&&i>=prefix?prefix+(i-prefix)%(frames-prefix):i;
    for(const e of events){
      if(Number(e[0])===f&&String(e[2]).toLowerCase()==="playsample"&&e[3])
        board._playSfx(String(e[3]),Number.isFinite(pan)?(pan-left)/cellW:4);
    }
  }
  st.last=through;
}
