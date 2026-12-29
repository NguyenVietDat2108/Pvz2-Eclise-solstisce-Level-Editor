/**
 * PlantHeathSeeker.mjs
 * Pure ES6 implementation of libPVZ2.so PlantHeathSeeker.
 * RTTI Inheritance: PlantHeathSeeker -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2443bf0 (121 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import {fireNativeIndexedPlantAction} from "../projectiles/NativeProjectileSpawn.mjs";
import {nativePlantGroundPoint} from "../projectiles/NativeLobLaunch.mjs";
import {nativeShuffle} from "../core/NativeRandom.mjs";
import {syncSharedViewport} from "../core/ViewportState.mjs";
import {removePlantDirect} from "./NativePlantRemoval.mjs";
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantHeathSeeker extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2443bf0",
    virtualSlotCount: 121,
    rttiChain: ["PlantHeathSeeker","PlantFramework","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["attack_start","attack_loop","onAnimStoppedCallback","attack_end"],
  });

  constructor(plantEntity, className = "PlantHeathSeeker") {
    super(plantEntity, className);
  }
}

const f=Math.fround;
export function rotateNativeLeafLaunch(pr,degrees){
 const {BOARD_TO_PX,CELL_H}=syncSharedViewport(),sy=CELL_H/76;
 const x=f(pr.vx/BOARD_TO_PX),y=f(pr.vy/sy),z=f(Number(pr.vz??0)/sy);
 const speed=f(Math.sqrt(f(f(f(x*x)+f(y*y))+f(z*z))));
 const heading=f(f(f(Math.trunc(degrees))*f(Math.PI))/180);
 pr.f32_d8=heading;pr.homingAngle=pr.rot=-heading;
 pr.vx=f(f(Math.cos(heading))*speed)*BOARD_TO_PX;
 pr.vy=f(-f(Math.sin(heading))*speed)*sy;pr.vz=0;
 return pr;
}
export function launchNativeHeathDart(board,p,props,index,targets){
 const old=p._nativeActionIndex;
 const pr=fireNativeIndexedPlantAction(board,p,0,nativePlantGroundPoint(board,p));
 p._nativeActionIndex=old;
 if(!pr)return null;
 rotateNativeLeafLaunch(pr,Math.trunc(props.DartStartOffset??40)+Math.trunc(props.DartSlotDegree??25)*index);
 let target=targets.length?targets[index%targets.length]:null;
 // ff5cdc rejects weak-invalid/dead/rope actors; no replacement at launch.
 if(!target||!board.zombies.includes(target)||target.hp<=0||target.hypnotized||target.isSwingingOnRope?.())target=null;
 pr.m_homingTarget=pr.homingTarget=target;
 pr.m_damage=pr.dmg=Math.trunc(Number(props.PiercingDamage??0));
 pr.m_finalDamage=pr.finalHitDamage=Math.trunc(Number(props.FinalDamage??0));
 pr.m_maxTargets=pr.maxPierceHits=Math.trunc(Number(props.MaxTargets??0));
 pr.m_numberOfTargetsHit=0;pr.m_targetsAlreadyHit=[];
 pr.pierce=true;pr.isHomingLeaf=true;pr.m_createTime=f(board.time);
 return pr;
}
// ff53b4 collects/shuffles once on placement, ff54a8 plays state10
// attack_start; ff6420 STOP arms state11 attack_loop. ff5894 emits at
// most one dart per update when now >= deadline, then state12 attack_end.
// Actual HEATHSEEKER.PAM (30fps): start60..80; loop81..87; end88..109.
export function stepNativeHeathSeeker(board,p,props,dt){
 const now=f(board.time),pam=board._getPam?.("plant",p.id),rig=globalThis.SolsticeAnimRig;
 const duration=(clip,fallback)=>rig?.getClipDuration?.(pam,clip,fallback,{oneShot:true})??fallback;
 function phase(s,phase,clip,seconds){
  s.phase=phase;s.elapsed=0;s.duration=duration(clip,seconds);
  p._nativeHeathState=phase;p.m_cppState=phase;
  p.attackClipKey=clip;p.attackAnimDuration=s.duration;p.attackAnimDur=s.duration;p.attackAnimTimer=s.duration;
 }
 let s=p._nativeHeathLaunch;
 if(!s){
  const targets=nativeShuffle(board,board.zombies.filter(z=>z&&z.hp>0&&!z.hypnotized&&!z.bleedingOut&&!z.mowedDown));
  s=p._nativeHeathLaunch={targets,index:0,next:now};
  phase(s,10,"attack_start",20/30);
  p.instantFuse=0;
  board._playSfx?.("Play_Plant_HeatSeeker_Attack",p.col);
  return true;
 }
 s.elapsed=f(s.elapsed+f(dt));p.attackAnimTimer=Math.max(0,s.duration-s.elapsed);
 if(s.phase===10&&s.elapsed>=s.duration){
  phase(s,11,"attack_loop",6/30);s.next=now;
 }
 if(s.phase===11){
  p.attackAnimTimer=s.duration-(s.elapsed%s.duration);
  const count=Math.trunc(Number(props.DartCount??0));
  if(now>=s.next&&s.index<count){
   s.next=f(now+f(Number(props.DartsDiffTime??0)));
   launchNativeHeathDart(board,p,props,s.index++,s.targets);
   if(s.index===count)phase(s,12,"attack_end",21/30);
  }
 }else if(s.phase===12&&s.elapsed>=s.duration){
  removePlantDirect(board,p,{flags:0x800000000});
 }
 return true;
}
