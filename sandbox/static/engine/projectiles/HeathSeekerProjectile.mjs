/** Native HeathSeekerProjectile v40 ff7864, v41 ff7d34, v47 ff8074,
 * v48 ff77e0, v51 ff7eb0; raw finder ff8144 and comparator ff867c. */
import {installCppCores} from "../core/CppCores.mjs";
import {Projectile} from "./Projectile.mjs";
import {syncSharedViewport} from "../core/ViewportState.mjs";
import {gridToBoardX,gridToBoardY} from "../core/BoardCoordinates.mjs";
import {nativeRangedSort} from "../core/NativeRangedSort.mjs";
import {dartichokeWeakTargetAlive,steerNativeLeaf} from "./DartichokeLeaf.mjs";
const f=Math.fround,TAU=f(2*Math.PI);
export function isNativeHeathSeeker(pr){
 return pr?.projClassName==="HeathSeekerProjectile"||pr?.projObjClass==="HeathSeekerProjectileProps"||pr?.projSpecRef?.className==="HeathSeekerProjectile";
}
function props(pr){return pr.projFields??pr.rawProps??pr.projSpecRef?.obb?.objdata??{};}
function ensure(pr,b){
 if(!Array.isArray(pr.m_targetsAlreadyHit))pr.m_targetsAlreadyHit=[];
 pr.m_numberOfTargetsHit??=0;
 pr.m_createTime??=f(pr._snowieBornTime??b?.time??0);
 pr.m_maxTargets??=Math.trunc(Number(pr.maxPierceHits??props(pr).MaxTargetHits??3));
 pr.m_finalDamage??=Math.trunc(Number(pr.finalHitDamage??pr.dmg??pr.damage??0));
 pr.m_damage??=Number(pr.dmg??pr.damage??0);
 pr.m_deflected=Boolean(pr.m_deflected);
}
function pos(b,a,shot=false){
 const sy=syncSharedViewport().CELL_H/76;
 return {x:f(shot?b._screenToBoardX(a.x):Number(a.posX??a.boardX??(a.x!=null?b._screenToBoardX(a.x):gridToBoardX(a.col)))),
   y:f(shot?b._screenToBoardY(a.groundY??a.y):Number(a.posY??a.boardY??gridToBoardY(a.row))),
   z:f(shot?Number(a.zHeight??0)/sy:Number(a.posZ??a.zHeightBoard??0))};
}
function inLawn(b,a){
 const p=pos(b,a),col=Math.floor((p.x-200)/64),row=Math.floor((p.y-160)/76);
 const e=a.getGridExtents?.()??a.gridExtents??{mX:1,mY:1};
 const {COLS,ROWS}=syncSharedViewport();
 return col>=0&&col-Math.max(1,Number(e.mX||1))+1<COLS&&row>=0&&row-Math.max(1,Number(e.mY||1))+1<ROWS;
}
/** ff8144 uses native grid-rect query kind6, not a prefiltered zombie
 * list. Comparator pushes v78 rope actors last, prefers new targets,
 * zombies vs grids, then weighted physical XYZ score. */
export function nativeHeathTargets(b,pr){
 ensure(pr,b);
 const p=pos(b,pr,true),count=pr.m_numberOfTargetsHit,max=pr.m_maxTargets,last=count===max-1;
 const weight=f(.15+((max-count)*.4)/(max-1));
 const entries=[...(b.zombies??[]),...(b.gridItems??[])].filter(a=>a&&inLawn(b,a));
 function score(a){
  const q=pos(b,a),dx=f(q.x-p.x),dy=f(q.y-p.y),dz=f(q.z-p.z),edge=f(q.x-200);
  return f(f(f(f(dx*dx)+f(dy*dy))+f(dz*dz))+f(f(edge*edge)*weight));
 }
 nativeRangedSort(entries,(a,c)=>{
  if(b.zombies.includes(a)&&a.isSwingingOnRope?.())return false;
  if(b.zombies.includes(c)&&c.isSwingingOnRope?.())return true;
  const az=b.zombies.includes(a),cz=b.zombies.includes(c);
  if(last&&az!==cz)return az;
  const ah=pr.m_targetsAlreadyHit.includes(a),ch=pr.m_targetsAlreadyHit.includes(c);
  if(ah!==ch)return !ah;
  if(az!==cz)return az;
  return score(a)<score(c);
 });
 return entries;
}
function eligible(b,z){
 if(!z||(!b.zombies.includes(z)&&!b.gridItems.includes(z)))return false;
 if(b.zombies.includes(z)){
  const s=Number(z.cppState?.()??z.m_cppState??(z.bleedingOut?3:1));
  if(s>=3&&s<15&&((0x83f>>>(s-3))&1)||((s|1)===11&&!(z.hp>0)))return false;
  if(z.isZombieInBleedOutState?.()||z.hypnotized||(Number(z.cppTeamFlags?.()??z.m_teamFlags??2)&1)||(Number(z._cppFlags170??0)&0x2000000)||z.cppHasCondition?.(23))return false;
  return true;
 }
 return !(Number(z.teamFlags??z.m_teamFlags??2)&1)&&Boolean(z.isDestroyableObstacle?.()??true)&&Boolean(z.isCrushableOrActiveObstacle?.()??z.destructible);
}
function lock(pr,target){pr.m_homingTarget=pr.homingTarget=target;}
function acquire(pr,b){
 if(pr.m_numberOfTargetsHit>=pr.m_maxTargets){
  if(pr.m_numberOfTargetsHit===pr.m_maxTargets){lock(pr,null);pr._heathSeekerRetired=true;}
  return true;
 }
 lock(pr,nativeHeathTargets(b,pr).find(z=>eligible(b,z))??null);
 if(pr.m_numberOfTargetsHit===pr.m_maxTargets-1)pr.m_damage=pr.dmg=pr.m_finalDamage;
 return false;
}
export function nativeHeathPrepareHit(pr,b,target){
 ensure(pr,b);const pool=nativeHeathTargets(b,pr);
 // ff8074 invokes base hit only when finder returns a nonempty vector.
 if(!pool.length)return false;
 if(pool.length===1&&pool[0]===target){pr.m_damage=pr.dmg=pr.m_finalDamage;pr.m_numberOfTargetsHit=pr.m_maxTargets-1;}
 return true;
}
export function nativeHeathCompleteHit(pr,b,target){
 ensure(pr,b);pr.m_numberOfTargetsHit++;
 if(target&&!pr.m_targetsAlreadyHit.includes(target))pr.m_targetsAlreadyHit.push(target);
 return acquire(pr,b)||Boolean(pr.diesOnImpact);
}
export class HeathSeekerProjectile extends Projectile{
 static binaryMetadata=Object.freeze({sourceBinary:"libPVZ2.so",vtableAddress:"0x2443fc8",virtualSlotCount:53,rttiChain:["HeathSeekerProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],boundEntityIds:["HeathSeekerDefaultProjectile"]});
 constructor(spec,options={}){super(spec,{...options,classNameOverride:options.classNameOverride||"HeathSeekerProjectile"});}
 updateAngularRotation(dt=1/60,board=null){
  const b=board||this.m_board;if(!b)return 0;ensure(this,b);
  if(f(b.time)>f(f(this.m_createTime)+f(Number(props(this).Lifetime??this.projSpecRef?.lifetime??this.maxLifetime??5)))){this._expired=true;return 0;}
  this._nativeBaseMotion=true;this._homingSnapTo=null;
  let target=this.m_homingTarget??this.homingTarget;
  if(target&&!dartichokeWeakTargetAlive(b,target)){lock(this,null);target=null;}
  if(!target)return 1;
  steerNativeLeaf(this,b,target,dt,f(f(Number(props(this).MaxRotationsPerSecond??this.projSpecRef?.maxRotRps??2.75)*TAU)*f(dt)));
  this.m_rotation=this.f32_d8;this.rotationRad=this.f32_d8;
  if(!eligible(b,target))acquire(this,b);
  return 1;
 }
 onGroundOrTargetImpact(target=null,board=null){return nativeHeathCompleteHit(this,board||this.m_board,target)?1:0;}
 selectHomingTarget(target=null,board=null){nativeHeathPrepareHit(this,board||this.m_board,target);return this.dmg;}
 onSpawnedFromWeapon(){this.f32_d8=this.m_rotation=this.rotationRad=0;lock(this,null);this.m_deflected=true;return 1;}
 shouldCollideWithBoardEntity(candidate,b=null){
  const target=this.m_homingTarget??this.homingTarget,board=b||this.m_board;
  const allow=e=>!target||this.m_deflected||!dartichokeWeakTargetAlive(board,target)||e===target||e===target.gridItem||e?.m_parentShield||e?.classChain?.includes("GridItemProtectorShieldSegment");
  return Array.isArray(candidate)?candidate.filter(allow):Boolean(candidate&&allow(candidate));
 }
}
const install=()=>{const r=globalThis.PvZ2Apk?.RtClassRegistry;if(r)installCppCores(r,[{classes:{HeathSeekerProjectile}}]);};
if(globalThis.PvZ2Apk?.RtClassRegistry)install();
if(typeof queueMicrotask==="function")queueMicrotask(install);
