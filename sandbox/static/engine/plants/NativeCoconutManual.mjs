/** Actual Solstice jackolantern is disabled PlantCoconutCannon, not
 * stock PlantJackOLantern. Its use_action is ordinary base v18
 * 0x7c9b74 -> Plant::fire indexed projectile 0x1276144.
 */
import { fireNativeIndexedPlantAction } from "../projectiles/NativeProjectileSpawn.mjs";
import { nativePlantGroundPoint } from "../projectiles/NativeLobLaunch.mjs";
const f=Math.fround;
export function isNativeJackCoconut(p){
 return String(p?.id??"").toLowerCase()==="jackolantern"||
   String(p?.popAnim??p?.obb?.type?.objdata?.PopAnim??"").toUpperCase()==="POPANIM_PLANT_JACKOLANTERN";
}
export function nativeJackCoconutTimeline(board,p,pf){
 if(!isNativeJackCoconut(p))return null;
 const pam=board._getPam?.("plant",p.id),api=globalThis.SolsticeAnimRig;
 const clip=pf?"plantfood":"attack";
 // Verified original user-supplied JACKOLANTERN.PAM: attack100
 // use_action120 STOP164; plantfood165 use_action192 STOP276.
 const duration=api?.getClipDuration?.(pam,clip,pam?NaN:(pf?111:64)/30,{oneShot:true})??(pf?111:64)/30;
 const eventTime=api?.getClipEventTime?.(pam,clip,["use_action"],pam?NaN:(pf?27:20)/30)??(pf?27:20)/30;
 if(!Number.isFinite(duration)||!Number.isFinite(eventTime)||eventTime<0||duration<eventTime)return null;
 return {clip,duration:f(duration),eventTime:f(eventTime),elapsed:0,fired:false,index:pf?1:0,pf};
}
export function stepNativeJackCoconut(board,p,dt,animationFactor=1){
 const state=p._nativeJackCoconutShot;
 if(state){
  const prev=state.elapsed;
  state.elapsed=f(prev+f(f(dt)*f(animationFactor)));
  if(!state.fired&&state.elapsed>=state.eventTime){
   state.fired=true;
   fireNativeIndexedPlantAction(board,p,state.index,nativePlantGroundPoint(board,p));
  }
  if(state.elapsed>=state.duration){
   if(!state.pf)p.attackAnimTimer=0;
   delete p._nativeJackCoconutShot;
  }
 }
}
