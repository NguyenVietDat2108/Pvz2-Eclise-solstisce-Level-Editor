/** PlantAnimRig_CoconutCannon delegates use_action to eb5e9c,
 * bound by eb5df4 -> 5c70e8. Both stock and Solstice Jack use it.
 */
import { spawnNativeProjectileFromSheet } from "../projectiles/NativeProjectileSpawn.mjs";
import {nativeClipName,nativeRigTimelineClip,nativeRigStopSeconds} from "../anim/NativeRigVariants.mjs";
import { nativePlantGroundPoint } from "../projectiles/NativeLobLaunch.mjs";
const f=Math.fround;
export function isNativeJackCoconut(p){
 return ["jackolantern","goldleaf"].includes(String(p?.id??"").toLowerCase())||
   String(p?.popAnim??p?.obb?.type?.objdata?.PopAnim??"").toUpperCase()==="POPANIM_PLANT_JACKOLANTERN";
}
export function nativeCoconutTimeline(board,p,pf){
 const pam=board._getPam?.("plant",p.id);
 const clip=pf?"plantfood":"attack";
 // Supplied Coconut PAM: attack 121/133/160, PF 161/183/210.
 // Jack PAM: attack 100/120/164, PF 165/192/276.
 const id=String(p?.id??"").toLowerCase(),jack=isNativeJackCoconut(p);
 const defaults=jack?{duration:(pf?111:64)/30,event:(pf?27:20)/30}:id==="coconutcannon"?{duration:(pf?49:39)/30,event:(pf?22:12)/30}:null;
 let duration=defaults?.duration,events=defaults?[defaults.event]:[];
 if(pam?.clips){
  const key=nativeClipName(pam,clip);if(!key)return null;
  duration=nativeRigStopSeconds(pam,key);
  const view=nativeRigTimelineClip(pam,pam.clips[key]),fps=Number(view.fps??pam.fps??30);
  events=(view.events||[]).flatMap(e=>{
   const cmd=String(e.length>=4?e[2]:e[1]).toLowerCase();
   if(cmd!=="use_action"&&cmd!=="use_special")return [];
   return [e.length>=4?Number(e[1]??e[0]/fps):Number(e[0])];
  }).filter(t=>Number.isFinite(t)&&t>=0&&t<=duration);
 }
 if(!Number.isFinite(duration))return null;
 events=events.map(f).sort((a,b)=>a-b);
 return {clip,duration,eventTime:events[0]??null,eventTimes:events,nextEvent:0,elapsed:0,index:pf?1:0,pf};
}
export const nativeJackCoconutTimeline=nativeCoconutTimeline;
/** eb5e9c..eb6400: fixed scaled origin, integer action damage
 * replacement, XYZ magnitude override, and PF payload. No generic indexed
 * action's authored SpawnOffset, splash/stun override or condition multiplier. */
export function launchNativeCoconutManual(board,p,index,remainingFrameTime=undefined){
 const a=p.actions?.[index],alias=a?._projAlias??board._h2_parseRtidAlias?.(String(a?.Projectile??""));
 const spec=alias?board._h2_buildProjectileSpec?.(alias):null;
 p._nativeActionIndex=index;
 if(!a||!spec)return null;
 const at=nativePlantGroundPoint(board,p),scale=f(Number(p.baseScale??1)),damage=Math.trunc(Number(a.Damage??0));
 const pr=spawnNativeProjectileFromSheet(board,alias,{x:f(at.x+f(15*scale)),y:f(at.y),z:f(35*scale)},p,{
  spec,amount:damage!==0?damage:undefined,velocityMagnitude:a.XVelocityOverride??0
 });
 if(!pr)return null;
 pr.boardRowHeight=p.m_framework?.u8_10?2:1; // eb607c: ctor +10 defaults 0, distinct from +11=1
 if(Number.isFinite(remainingFrameTime))pr._nativeStepOverride=f(remainingFrameTime);
 if(index===1){
  if(!pr.damageFlags.includes("plantfood_effect"))pr.damageFlags.push("plantfood_effect");
  const props=board._h4_getPlantTierProps?.(p)??{};
  if(pr.projClassName==="CoconutCannonProjectile"||spec.className==="CoconutCannonProjectile"){
   // eb638c writes actual reflected fields +174,+178,+17c.
   pr._nativeCoconutExplosionX=f(Number(props.ExplodeAtXPosition??750));
   pr._nativeCoconutMinScale=f(Number(props.MinimumSpeedScaleWhilePushing??.3));
   pr._nativeCoconutMinCount=Math.trunc(f(Number(props.NumPushedZombiesForMinSpeed??5)));
   pr.clipName="coconut_projectile_plantfood";
  }
 }
 board._playSfx?.("Play_Coconut_Cannon_Fire",p.col);
 return pr;
}
export function stepNativeJackCoconut(board,p,dt,animationFactor=1){
 const state=p._nativeJackCoconutShot;
 if(state){
  const prev=state.elapsed;
  state.elapsed=f(prev+f(f(dt)*f(animationFactor)));
  while(state.nextEvent<state.eventTimes.length&&state.elapsed>=state.eventTimes[state.nextEvent]){
   const marker=state.eventTimes[state.nextEvent++];
   launchNativeCoconutManual(board,p,state.index,animationFactor>0?f(Math.max(0,state.elapsed-marker)/animationFactor):0);
  }
  if(state.elapsed>=state.duration){
   if(!state.pf)p.attackAnimTimer=0;
   delete p._nativeJackCoconutShot;
  }
 }
}
