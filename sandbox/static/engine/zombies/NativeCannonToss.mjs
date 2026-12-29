/** Cannon native ZombieImp v206 → ZombieTosserSubSystem 0x69f640,
 * 0x69f8b4 (absolute throw with no instigator) and 0x6a0480 update.
 * Spawned cannon child has no toss resistance modifiers. */
import { syncSharedViewport } from "../core/ViewportState.mjs";
import { akeeRetargetTrajectory } from "../projectiles/AkeeProjectile.mjs";
import { zombieConditions } from "./ZombieConditionTracker.mjs";
import { getPlantTierProps } from "../core/UpdateCaches.mjs";
import { isTideRegionAtPoint } from "../board/BoardTerrain.mjs";
import { nativeSlotInfo } from "../core/NativeSlotDispatch.mjs";
import { nativeSnorkelDepthOffset } from "./NativeSnorkelDepthOffset.mjs";
import { nativeZombieVisualScale } from "./NativeZombieVisualScale.mjs";
const f=Math.fround;
const terrainGround=(b,p)=>f(Number(b.getTileElevationBu?.(Math.floor((p.x-200)/64),Math.floor((p.y-160)/76))??0));

/** 10b03c4 -> BoardRegionTideWater v16 80d9a8 -> RealObject
 * v32 10b0454. The native water plane is signed NEGATIVE board Z,
 * not visual draw depth. No use of last rendered _tideSeaEdgeX.
 */
export function nativeTossGround(b,z,p) {
 if(!isTideRegionAtPoint(b,p.x,p.y))return terrainGround(b,p);
 if(typeof z.usesWaterLine==="function"&&!z.usesWaterLine())return 0;
 const sheet=(b.catalog?.propertySheets??[]).find(e=>e?.id==="DefaultBoardProps")?.obb?.objdata??{};
 const drop=f(Number(sheet.MaxTideDropoffDistance??40));
 const cols=b.COLS??syncSharedViewport().COLS;
 const edge=Math.trunc(f(200+cols*64+f(-64*f(cols-b.tideCol))));
 let depth=-1;
 if(Math.abs(drop)>=f(.001)) {
  const u=f(f(p.x-edge)/drop);
  if(u<=0)return 0;
  if(u<1) {
   // mode5 7ca69c: separate f32 multiplies, then fadd.
   const a=f(f(f(u*-2)*u)*u),c=f(f(u*3)*u);
   depth=f(-f(a+c));
  }
 }
 const props=z.cppProps?.()??z.obb?.props?.objdata??{};
 if(props.IgnoreWaterLine===true)return 0;
 let pct=f(Number(props.MaxTideLoweredPercent??0));
 if(pct===0)pct=f(Number(sheet.ZombieTideMaxHeightPct??.4));
 const rect=b._getZombieCollisionRectBoard?.(z);
 if(!rect)return terrainGround(b,p);
 const slot=nativeSlotInfo(z.zombieClass??z.classChain?.[0]??"Zombie",32);
 // Snorkel v32 (acea94) passes its signed lerped offset to base
 // 10b0454, then multiplies by the condition visual scale at +90.
 const base=f(pct*Number(rect.mHeight));
 if(slot?.address===0xacea94){
  const offset=nativeSnorkelDepthOffset(z,b);
  return f(f(depth*f(base-offset))*nativeZombieVisualScale(b,z));
 }
 if(slot&&slot.address!==0x10b0454)return terrainGround(b,p);
 return f(depth*base);
}
function sx(b,x){const S=syncSharedViewport();return b._boardToScreenX?.(x)??S.LAWN_X+(x-200)*S.BOARD_TO_PX;}
function pos(b,z,p){
 z.x=sx(b,p.x);z.boardX=p.x;z.boardY=p.y;z.posY=p.y;z.zHeightBoard=p.z;
 z.visualRow=(p.y-222)/76;z.row=Math.floor((p.y-160)/76);z.launchLiftY=p.z*syncSharedViewport().CELL_H/76;
}
/** Raw Zombie v97/v98 body, including numbered constant overrides.
 * Default hydrated actors may not expose semantic v97/v98 methods. */
export function nativePlantTossEligible(z,kind,start=false){
 if(!z)return false;
 const slot=nativeSlotInfo(z.zombieClass??z.classChain?.[0]??"Zombie",97);
 if(slot?.kind==="int"&&!slot.value)return false;
 const st=Number(z.cppState?.()??z.m_cppState??0)|0;
 if(start){
  if(z.cppHasCondition?.(40)||z.cppZombieFlag?.(10)||(st|1)===11)return false;
  const own=nativeSlotInfo(z.zombieClass??z.classChain?.[0]??"Zombie",98);
  if(own?.address===0xbfc9a4&&(z.cppHasStilts?.()??!z.stiltsLost))return false;
 }
 if(typeof z.canBePlantTossed==="function")return Boolean(z.canBePlantTossed(kind));
 if(slot?.address===0xbce9a8&&(st===17||st===18))return false;
 if(slot?.address===0xbd3b44&&kind===1&&(z.isSwingingOnRope?.()??z.m_swinging))return false;
 if(slot?.address===0xbfc9e8&&(z.cppHasStilts?.()??!z.stiltsLost))return false;
 if([31,34,58,60].some(c=>z.cppHasCondition?.(c))||(st|1)===11)return false;
 const key=kind===0?"CanBePlantTossedStrong":kind===1?"CanBePlantTossedWeak":null;
 return !key||Boolean(z.cppProp?.(key,true)??z.cppProps?.()?.[key]??z.obb?.props?.objdata?.[key]??true);
}

function enterNativeToss(b,z,owner){
 const priorAirborne=Boolean(z.cppZombieFlag?.(6));
 z.onWindBlown?.(owner);z.onAirborneChanged?.(1);z.isSuspendedInParachute?.();
 z._cppFlags170=(Number(z._cppFlags170)||0)|0x440;z.eating=false;
 return priorAirborne;
}
function finishNativeToss(b,z,arc){
 if(arc.nativeConditionsCleared||arc.priorAirborne===undefined)return;
 arc.nativeConditionsCleared=true;
 const tracker=zombieConditions(b,z);
 if(tracker){tracker.remove(2);tracker.remove(11);tracker.publish();}
 else{
  for(const id of [2,11]){
   if(!b._r4_hasZombieConditionEnum?.(z,id))continue;
   const key=b._h3_ensureZombieEngineIndex?.().condValueToName.get(id)??(id===2?"stun":"tossed");
   b._h3_writeActiveCondValue?.(z.activeConditions,key,0);z.onConditionRemoved?.(id,b);
  }
  z.stunTimer=0;b._h3_snapshotCondSync?.(z);
 }
 z.onAirborneChanged?.(arc.priorAirborne?1:0);
 z._cppFlags170=((Number(z._cppFlags170)||0)&~0x440)|(arc.priorAirborne?0x40:0);
}
export function beginNativeCannonToss(b,z,start,dest,height,duration){
 if(!z||!(duration>0))return false;
 const p={x:f(start.x),y:f(start.y),z:f(start.z)},target={x:f(dest.x),y:f(dest.y),z:nativeTossGround(b,z,dest)};
 const v=akeeRetargetTrajectory(p,target,f(height),f(duration));
 if(![v.vx,v.vy,v.vz,v.az].every(Number.isFinite))return false;
 const slot=nativeSlotInfo(z.zombieClass??z.classChain?.[0]??"Zombie",206)?.address;
 if(slot===0xbc0298){
  if(!z._superfanSpawnInited)z.onSpawned?.();
  if(p.x<=((z.m_triggerColumn<<6)+232))return false;
 }
 const priorAirborne=enterNativeToss(b,z,null);
 pos(b,z,p);
 z.launchArc={nativeCannonToss:true,p,target,v,startX:sx(b,p.x),endX:sx(b,target.x),startRow:(p.y-222)/76,endRow:Math.floor((target.y-160)/76),startZBoard:p.z,endZBoard:target.z,dur:f(duration),elapsed:0,noTallBlock:true,priorAirborne};
 // 69fa24 applies condition11 FLT_MAX; v206 starts flying immediately.
 b._applyZombieCondition?.(z,11,3.4028234663852886e38);
 if(slot===0xbc0298)z.launchNativeCannonArc?.(target.x,target.y,target.z,false,duration,height,b);
 else if(slot===0xb564c8&&typeof z.launchThrownImpArc==="function")z.launchThrownImpArc(target.x,target.y,target.z,false,duration,height,b);
 else z.launchArc.onLand=()=>{}; // Nonstock non-Imp actors have no Imp landing callback.
 return true;
}
/** ca0438 -> 69f640/69f8b4: non-cannon knockback, with ordinary
 * instigator family condition resistance. The signed apex is preserved;
 * e.g. Tumbleweed's authored -5 immediately crosses ground downward.
 */
export function beginNativeProjectileToss(b,z,distance,height,duration,owner=null,absoluteTarget=null){
 if(!z||!(duration>0)||(!absoluteTarget&&!(distance>0)))return false;
 const p={x:f(z.posX??b._screenToBoardX(z.x)),y:f(z.posY??222+76*(z.visualRow??z.row)),z:f(z.posZ??z.zHeightBoard??0)};
 // Board+3d8 is LevelDefinition; reflected +78 is
 // FlickPowerupRightEdgeOffset (int32), default zero.
 const def=b.state?.source?.objects?.find(o=>o?.objclass==="LevelDefinition")?.objdata;
 const far=f(776+(Number(def?.FlickPowerupRightEdgeOffset??b.nativeStageBoardOffsetX??0)|0));
 const destX=absoluteTarget?f(absoluteTarget.x):f(Math.min(f(p.x+f(distance)),far));
 if(!absoluteTarget&&!(destX>p.x))return false;
 const tags=owner?.families??[];
 let factor=1;
 for(const r of z.cppMatchingFamilyResistances?.(tags)??[])factor=f(factor*f(Number(r.ConditionResistance??1)));
 factor=f(Math.min(1,Math.max(0,f(factor+f(owner?.masteryResistancePiercing??owner?.props?.MasteryResistancePiercing??(b.plants?.includes(owner)?getPlantTierProps(b,owner)?.MasteryResistancePiercing:undefined)??0)))));
 if(!(factor>0))return false;
 const dest={x:destX,y:absoluteTarget?f(absoluteTarget.y):p.y,z:0};
 dest.z=nativeTossGround(b,z,dest);
 // 69f9d4..69fa08 scales all displacement axes and signed apex,
 // but does not scale flight duration.
 const target={x:f(p.x+f(f(dest.x-p.x)*factor)),y:f(p.y+f(f(dest.y-p.y)*factor)),z:f(p.z+f(f(dest.z-p.z)*factor))};
 const v=akeeRetargetTrajectory(p,target,f(f(height)*factor),f(duration));
 if(![v.vx,v.vy,v.vz,v.az].every(Number.isFinite))return false;
 const priorAirborne=enterNativeToss(b,z,owner);
 pos(b,z,p);
 z.launchArc={nativeCannonToss:true,nativeProjectileToss:true,p,target,v,startX:sx(b,p.x),endX:sx(b,target.x),
  startRow:(p.y-222)/76,endRow:Math.floor((target.y-160)/76),startZBoard:p.z,endZBoard:target.z,dur:f(duration),elapsed:0,noTallBlock:true,priorAirborne,
  onLand:()=>{}};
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
 const contactGround=nativeTossGround(b,z,p);
 const landed=p.z<contactGround&&v.vz<0;
 // 6a0584 overwrites the stored destination Z with contact plane
 // evaluated at the actual crossing, BEFORE SetPosition.
 if(landed)arc.target.z=contactGround;
 pos(b,z,landed?arc.target:p);
 if(landed)finishNativeToss(b,z,arc);
 return landed;
}
export function removeNativeCannonTossCondition(b,z){
 const tracker=zombieConditions(b,z);
 if(tracker?.has(11)){tracker.remove(11);tracker.publish();return;}
 if(!b._r4_hasZombieConditionEnum?.(z,11))return;
 const key=b._h3_ensureZombieEngineIndex?.().condValueToName.get(11)??"tossed";
 b._h3_writeActiveCondValue?.(z.activeConditions,key,0);
 z.onConditionRemoved?.(11,b);
}
