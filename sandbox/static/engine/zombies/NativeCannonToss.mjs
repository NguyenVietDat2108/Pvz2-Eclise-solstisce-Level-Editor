/** Cannon native ZombieImp v206 → ZombieTosserSubSystem 0x69f640,
 * 0x69f8b4 (absolute throw with no instigator) and 0x6a0480 update.
 * Spawned cannon child has no toss resistance modifiers. */
import { syncSharedViewport } from "../core/ViewportState.mjs";
import { akeeRetargetTrajectory } from "../projectiles/AkeeProjectile.mjs";
import { zombieConditions } from "./ZombieConditionTracker.mjs";
import { getPlantTierProps } from "../core/UpdateCaches.mjs";
const f=Math.fround;
const ground=(b,p)=>f(Number(b.getTileElevationBu?.(Math.floor((p.x-200)/64),Math.floor((p.y-160)/76))??0));
function sx(b,x){const S=syncSharedViewport();return b._boardToScreenX?.(x)??S.LAWN_X+(x-200)*S.BOARD_TO_PX;}
function pos(b,z,p){
 z.x=sx(b,p.x);z.boardX=p.x;z.boardY=p.y;z.posY=p.y;z.zHeightBoard=p.z;
 z.visualRow=(p.y-222)/76;z.row=Math.floor((p.y-160)/76);z.launchLiftY=p.z*syncSharedViewport().CELL_H/76;
}
export function beginNativeCannonToss(b,z,start,dest,height,duration){
 if(!z||!(duration>0))return false;
 const p={x:f(start.x),y:f(start.y),z:f(start.z)},target={x:f(dest.x),y:f(dest.y),z:ground(b,dest)};
 const v=akeeRetargetTrajectory(p,target,f(height),f(duration));
 if(![v.vx,v.vy,v.vz,v.az].every(Number.isFinite))return false;
 pos(b,z,p);
 z.launchArc={nativeCannonToss:true,p,target,v,startX:sx(b,p.x),endX:sx(b,target.x),startRow:(p.y-222)/76,endRow:Math.floor((target.y-160)/76),startZBoard:p.z,endZBoard:target.z,dur:f(duration),elapsed:0,noTallBlock:true};
 // 69fa24 applies condition11 FLT_MAX; v206 starts flying immediately.
 b._applyZombieCondition?.(z,11,3.4028234663852886e38);
 z.launchThrownImpArc?.(target.x,target.y,target.z,false,duration,height,b);
 return true;
}
/** ca0438 -> 69f640/69f8b4: non-cannon knockback, with ordinary
 * instigator family condition resistance. The signed apex is preserved;
 * e.g. Tumbleweed's authored -5 immediately crosses ground downward.
 */
export function beginNativeProjectileToss(b,z,distance,height,duration,owner=null){
 if(!z||!(duration>0)||!(distance>0))return false;
 const p={x:f(z.posX??b._screenToBoardX(z.x)),y:f(z.posY??222+76*(z.visualRow??z.row)),z:f(z.posZ??z.zHeightBoard??0)};
 // Native 6a0ba4 uses stage's board offset +776; ordinary stage origin
 // is zero. A supplied native board offset can preserve that descriptor.
 const far=f(776+Number(b.nativeStageBoardOffsetX??0));
 const destX=f(Math.min(f(p.x+f(distance)),far));
 if(!(destX>p.x))return false;
 const tags=owner?.families??[];
 let factor=1;
 for(const r of z.cppMatchingFamilyResistances?.(tags)??[])factor=f(factor*f(Number(r.ConditionResistance??1)));
 factor=f(Math.min(1,Math.max(0,f(factor+f(owner?.masteryResistancePiercing??owner?.props?.MasteryResistancePiercing??(b.plants?.includes(owner)?getPlantTierProps(b,owner)?.MasteryResistancePiercing:undefined)??0)))));
 if(!(factor>0))return false;
 const dest={x:destX,y:p.y,z:0};
 dest.z=ground(b,dest);
 // 69f9d4..69fa08 scales all displacement axes and signed apex,
 // but does not scale flight duration.
 const target={x:f(p.x+f(f(dest.x-p.x)*factor)),y:f(p.y+f(f(dest.y-p.y)*factor)),z:f(p.z+f(f(dest.z-p.z)*factor))};
 const v=akeeRetargetTrajectory(p,target,f(f(height)*factor),f(duration));
 if(![v.vx,v.vy,v.vz,v.az].every(Number.isFinite))return false;
 const priorAirborne=Boolean(z.cppZombieFlag?.(6));
 z.onWindBlown?.(owner);
 z.onAirborneChanged?.(1);z.isSuspendedInParachute?.();
 z._cppFlags170=(Number(z._cppFlags170)||0)|0x440;
 z.eating=false;
 pos(b,z,p);
 z.launchArc={nativeCannonToss:true,nativeProjectileToss:true,p,target,v,startX:sx(b,p.x),endX:sx(b,target.x),
  startRow:(p.y-222)/76,endRow:Math.floor((target.y-160)/76),startZBoard:p.z,endZBoard:target.z,dur:f(duration),elapsed:0,noTallBlock:true,
  onLand:()=>{
   const tracker=zombieConditions(b,z);
   if(tracker){tracker.remove(2);tracker.remove(11);tracker.publish();}
   else{
    for(const id of [2,11]){
     const key=b._h3_ensureZombieEngineIndex?.().condValueToName.get(id)??(id===2?"stun":"tossed");
     b._h3_writeActiveCondValue?.(z.activeConditions,key,0);z.onConditionRemoved?.(id,b);
    }
    z.stunTimer=0;b._h3_snapshotCondSync?.(z);
   }
   z.onAirborneChanged?.(priorAirborne?1:0);
   z._cppFlags170=((Number(z._cppFlags170)||0)&~0x440)|(priorAirborne?0x40:0);
  }};
 b._applyZombieCondition?.(z,11,3.4028234663852886e38);
 b._applyZombieCondition?.(z,2,3.4028234663852886e38);
 return true;
}

export function advanceNativeCannonToss(b,z,dt){
 const arc=z.launchArc,p=arc.p,v=arc.v,t=f(dt),halfT2=f(f(t*t)*.5);
 p.x=f(p.x+f(v.vx*t));p.y=f(p.y+f(v.vy*t));
 p.z=f(f(p.z+f(v.vz*t))+f(halfT2*v.az));v.vz=f(v.vz+f(t*v.az));
 // Raw 6a056c/78: below current ground AND downward, both strict;
 // this is not a duration timer. Snap to the originally stored target.
 const landed=p.z<ground(b,p)&&v.vz<0;
 pos(b,z,landed?arc.target:p);
 return landed;
}
export function removeNativeCannonTossCondition(b,z){
 const tracker=zombieConditions(b,z);
 if(tracker?.has(11)){tracker.remove(11);tracker.publish();return;}
 const key=b._h3_ensureZombieEngineIndex?.().condValueToName.get(11)??"tossed";
 b._h3_writeActiveCondValue?.(z.activeConditions,key,0);
 z.onConditionRemoved?.(11,b);
}
