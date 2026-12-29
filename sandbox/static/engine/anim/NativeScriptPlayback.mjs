// Snowie explicit play_anim/loop_anim calls af8f8 -> PVZ2
// 9dbce4/9dbedc, inherited direct Play 9dc50c. The same
// native SpriteInst Update and STOP delegate govern these plays.
// No label-length completion or render-dependent command sampling.
import {NativeSpritePlayback} from "../pam/NativeSpritePlayback.mjs";
import {adoptNativeRigPlayback,nativePamSampleCommandAllowed} from "./NativeRigSamples.mjs";

export function hasNativeScriptPlayback(pam,clip,api=globalThis.SolsticeAnimRig){
  if(pam?.nativeSpritePlayback?.version!==1||!api?.hasClip?.(pam,clip))return false;
  return Number.isInteger(api.resolveClip(pam,clip)?.start);
}
export function stepNativeScriptPlayback(board,owner,play,pam,dt,{current,dispatch,position,onDone,initialOnly=false}){
  if(play.done||play._creatingNativeScript||!current())return;
  const c=globalThis.SolsticeAnimRig.resolveClip(pam,play.clip);
  let cursor=play._nativeScript;
  const create=()=>{
    cursor=null;position(0);play._creatingNativeScript=true;
    let next;
    try{
      next=new NativeSpritePlayback(pam,c.start,(cmd,arg,sprite,frame)=>{
        if(!current())return false;
        position(cursor?.relativeSeconds??0);
        if(nativePamSampleCommandAllowed(owner,cmd)){
          const x=Number(owner.x??owner.worldX);
          if(arg)board?._playSfx?.(String(arg),cmd==="play_sound"&&Number.isFinite(owner.col)?owner.col:(Number.isFinite(x)?(x-Number(board.LAWN_X??457))/Number(board.CELL_W||98.304):4));
        }else dispatch(cmd,arg,cursor?Math.max(0,cursor.absoluteFrame-c.start):0);
        return current();
      },{board});
    }finally{play._creatingNativeScript=false;}
    cursor=next;
    Object.defineProperty(play,"_nativeScript",{value:next,writable:true,configurable:true,enumerable:false});
    return !!next&&!next.cancelled&&current();
  };
  const publish=()=>{if(current())adoptNativeRigPlayback(owner,pam,play.clip,cursor,play.time,play);};
  if(!cursor||cursor.pam!==pam||cursor.start!==c.start){
    if(!create())return;
  }
  if(initialOnly){publish();return;}
  const push=part=>{
    const old=cursor;let early=false,restarted=false;
    const finish=()=>{
      position(old.relativeSeconds);
      if(play.loop){restarted=create();return false;}
      early=true;play.done=true;publish();onDone?.();return current();
    };
    old.advanceStep(part,finish);
    if(!current()||old.cancelled)return false;
    if(restarted)return true;
    if(early)return false;
    position(cursor.relativeSeconds);
    if(cursor.done){
      if(play.loop){if(!create())return false;}
      else{play.done=true;publish();onDone?.();return false;}
    }
    return true;
  };
  const f=Math.fround,scaled=f(f(Number(dt))*f(Number(pam.fps||c.fps||30)));
  if(!Number.isFinite(scaled)||scaled<0)return;
  const whole=Math.floor(scaled),rem=f(scaled-whole);
  for(let i=0;i<whole;i++)if(!push(1))return;
  if(!push(rem))return;
  publish();
}
