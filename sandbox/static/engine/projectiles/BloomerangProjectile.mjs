/**
 * BloomerangProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so BloomerangProjectile.
 * RTTI Inheritance: BloomerangProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x244cee8 (53 virtual slots)
 * Bound Solstice Entities: BloomerangDefault, IZBloomerangDefault
 */
import { Projectile } from "./Projectile.mjs";
import { Projectile as BaseProjectile, resolveProjectileSpecFromRtid } from "./Projectile.mjs";

import {nativeLinearFloatRange} from "../core/NativeRandom.mjs";
import {nativeProjectileAxisStep} from "./NativeProjectileInit.mjs";
import {syncSharedViewport} from "../core/ViewportState.mjs";
export function nativeBloomerangImpactClip(board,returning){
 // e2724c..e27444: one MT32 float draw, strict <.5 test.
 const low=nativeLinearFloatRange(board,0,1)<.5;
 return returning?(low?"animation3":"animation4"):(low?"animation":"animation2");
}
export function nativeBloomerangSlowFactor(distance,radius,minimum){
 // e27c3c..e27ca8 curve 1 (linear), then max(ratio, lerp).
 const f=Math.fround,r=f(radius),d=f(distance),ratio=d>r?1:f(d/r);
 const u=f(1-ratio),lo=f(minimum);
 const floor=u<=0?1:u>=1?lo:f(1+f(u*f(lo-1)));
 return Math.max(ratio,floor);
}
const f=Math.fround;
function len(x,y,z=0){return f(Math.sqrt(f(f(f(x*x)+f(y*y))+f(z*z))));}
function dot(x,y,a,b){return f(f(x*a)+f(y*b));}
// RealObject::m_teamFlags (+0x24) is i32_24 on grid items: traps such as the hat stands are 3 (0x12a2fc0), on both teams,
// so the turn query (0xe27954..0xe27a38) counts one ahead as a target not hit yet and the boomerang flies on.
const team=(actor,isZombie=false)=>Number(actor.cppTeamFlags?.()??actor.m_teamFlags??actor.teamFlags??actor.i32_24??(isZombie?(actor.hypnotized?1:2):1));
function opposite(a,b){return Boolean(a&1&&b&2||a&2&&b&1);}
const rectHits=(r,q)=>q&&r.mX+r.mWidth>q.mX&&r.mX<q.mX+q.mWidth&&r.mY+r.mHeight>q.mY&&r.mY<q.mY+q.mHeight;
export function initializeNativeBloomerang(board,pr,origin,maxTarget,base,props,chosen=null,cap=undefined){
 pr._nativeBloom={origin,maxTarget,base,chosen,cap:cap??Math.trunc(Number(props.BoomerangHitCount??0)),returning:false,history:new Set(pr.hitSet??[]),count:pr.hitSet?.size??0,radius:f(Number(props.BoomerangSlowdownRadius??0)),minimum:f(Number(props.BoomerangMinSpeedPercentage??0))};
 pr.bloomStunsZombies=Boolean(props.BoomerangStunsZombies);pr.bloomStunDur=f(Number(props.BoomerangPauseDuration??0));
 pr.bloomerang=true;pr.pierce=true;pr.diesOnImpact=false;pr.bloomPhase=0;pr.bloomIgnoredSet??=new Set();pr._nativeBaseMotion=true;
}
export function nativeBloomerangStep(board,pr,dt,gridRects=[]){
 const s=pr._nativeBloom;if(!s)return;
 const {BOARD_TO_PX,CELL_H}=syncSharedViewport(),sy=CELL_H/76;
 const x=f(board._screenToBoardX(pr.x)),y=f(board._screenToBoardY(pr.groundY)),z=f(Number(pr.zHeight??0)/sy);
 if(!s.chosen){
  const mag=len(s.base.x,s.base.y,s.base.z),ux=mag?f(s.base.x/mag):s.base.x,uy=mag?f(s.base.y/mag):s.base.y;
  const dx=f(ux*s.radius),dy=f(uy*s.radius),tx=f(f(x-s.maxTarget.x)+dx),ty=f(f(y-s.maxTarget.y)+dy);
  if(len(tx,ty)<=1||dot(f(x-s.origin.x),f(y-s.origin.y),tx,ty)>=0)s.chosen=s.maxTarget;
  else if(s.count>=1){
   // e278f4..27930: integer rect beginning at projected actor point,
   // width maxTurnX-currentX, height 10, query mask 6 (zombies+grid).
   const r={mX:Math.trunc(x),mY:Math.trunc(f(y-z)),mWidth:Math.trunc(f(s.maxTarget.x-x)),mHeight:10};
   const targets=[];
   if(r.mWidth>0)for(const e of [...board.zombies.map(e=>({entity:e,rect:board._getZombieCollisionRectBoard?.(e),zombie:true})),...gridRects]){
    if(e.entity&&rectHits(r,e.rect))targets.push(e);
   }
   if(s.count>=s.cap){
    for(const e of targets)if(!s.history.has(e.entity))pr.bloomIgnoredSet.add(e.entity);
    s.chosen={x:f(x+dx),y:f(y+dy)};
   }else if(!targets.some(e=>!s.history.has(e.entity)&&opposite(team(pr),team(e.entity,e.zombie)))){
    s.chosen={x:f(x+dx),y:f(y+dy)};
   }
  }
 }
 let sign=1,scale=1;
 if(s.chosen){
  const dx=f(x-s.chosen.x),dy=f(y-s.chosen.y),dist=len(dx,dy);
  if(!s.returning&&(dist<=1||dot(dx,dy,f(x-s.origin.x),f(y-s.origin.y))>=0)){
   s.returning=true;s.cap=0;s.count=0;s.history.clear();pr.hitSet?.clear();pr.bloomPhase=2;pr._bloomUncappedReturn=true;
  }
  if(s.returning)sign=-1;
  scale=s.radius>0?nativeBloomerangSlowFactor(dist,s.radius,s.minimum):1;
 }
 // v29 writes velocity, inherited v40 c9f010 integrates.
 const vx=f(f(sign*s.base.x)*scale),vy=f(f(sign*s.base.y)*scale),vz=f(f(sign*s.base.z)*scale);
 const a=nativeProjectileAxisStep(x,vx,pr.velScaleX??1,Number(pr.ax??0)/BOARD_TO_PX,dt);
 const b=nativeProjectileAxisStep(y,vy,pr.velScaleY??1,Number(pr.ay??0)/sy,dt);
 const c=nativeProjectileAxisStep(z,vz,pr.velScaleZ??1,Number(pr.az??0)/sy,dt);
 pr.x=board._boardToScreenX(a.position);pr.groundY=board._boardToScreenY(b.position);pr.zHeight=c.position*sy;pr.zHeightPx=pr.zHeight;pr.y=pr.groundY-pr.zHeight;
 pr.vx=a.velocity*BOARD_TO_PX;pr.vy=b.velocity*sy;pr.vz=c.velocity*sy;
 pr.row=Math.floor((b.position-160)/76);
}
// e26d28 has two class-private weak vectors, independent of generic
// Projectile bookkeeping reset by Juggler. Keep the current hit count
// and weak identity even through reflection; v48 only sets +1e5.
export function nativeBloomerangHistory(pr){
 return pr._nativeBloom??(pr._nativeBloom={cap:0,history:new Set(pr.hitSet??[]),count:pr.hitSet?.size??0,returning:false});
}
export function nativeBloomerangCanHit(pr,key){
 const s=nativeBloomerangHistory(pr);
 return !(s.cap>0&&s.count>=s.cap)&&!s.history.has(key)&&!pr.bloomIgnoredSet?.has(key);
}
export function nativeBloomerangRecordHit(pr,key){
 const s=nativeBloomerangHistory(pr);
 if(!nativeBloomerangCanHit(pr,key))return false;
 s.history.add(key);s.count++;return true;
}
export class BloomerangProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x244cee8",
    virtualSlotCount: 53,
    rttiChain: ["BloomerangProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["BloomerangDefault","IZBloomerangDefault"],
    referencedClipsAndEvents: ["PlantBloomerang","Play_Plant_Bloomerange_Impact","POPANIM_EFFECTS_T_BLOOMERANG_PROJECTILE_HIT","animation4","animation3","animation2","animation"],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "BloomerangProjectile" });
  }
}
