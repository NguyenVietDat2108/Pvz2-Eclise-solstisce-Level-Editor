/**
 * AppeasemintProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so AppeasemintProjectile.
 * RTTI Inheritance: AppeasemintProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24759d8 (53 virtual slots)
 * Bound Solstice Entities: AppeasemintProjectileDefault
 */
import { Projectile } from "./Projectile.mjs";
import { spawnNativeProjectileFromSheet } from "./NativeProjectileSpawn.mjs";
import {nativeLinearFloatRange} from "../core/NativeRandom.mjs";
import {syncSharedViewport} from "../core/ViewportState.mjs";
const f=Math.fround,TAU=f(2*Math.PI),PI=f(Math.PI);
export function isNativeAppeasemintParent(pr){
 return pr?.projClassName==="AppeasemintProjectile"||pr?.projSpecRef?.className==="AppeasemintProjectile";
}
export function spawnNativeAppeasemintChildren(b,pr,target){
 // f75650 global plant type 'appeasemint' -> default property sheet
 // c6cd8c(-1,-1,0), not the source plant's tier or current life.
 const entry=b.plantMap?.get("appeasemint"),prof=entry&&b._h2_resolvePlantTierProfile?.(entry,1);
 const props=prof?.tierProps??entry?.obb?.props?.objdata;
 const action=prof?.actions?.[1]??props?.Actions?.[1];
 const alias=action?._projAlias||b._h2_parseRtidAlias?.(String(action?.Projectile??""))||pr._appeaseChildSpec?.projAlias;
 const spec=alias?b._h2_buildProjectileSpec?.(alias)??pr._appeaseChildSpec:null;
 // Native draws before reading child count, even zero.
 let angle=nativeLinearFloatRange(b,0,f(Math.PI/2));
 const count=Math.trunc(Number(props?.NumberOfChildProjectiles??pr._appeaseChildCount??6));
 if(!spec||count<=0)return [];
 const rect=pr.collisionRectBoard??pr.collisionRect??pr.projSpecRef?.collisionRect;
 if(!rect)return [];
 // ca2070 integer rect at (X,Y-Z); signed half extents truncated.
 const x=Math.trunc(f(b._screenToBoardX(pr.x)+Number(rect.mX)));
 const y=Math.trunc(f(b._screenToBoardY(pr.lob?pr.y-(pr.zHeight||0):pr.y)+Number(rect.mY)));
 const at={x:x+Math.trunc(Math.trunc(rect.mWidth)/2),y:y+Math.trunc(Math.trunc(rect.mHeight)/2),z:0};
 const {BOARD_TO_PX,CELL_H}=syncSharedViewport(),sy=CELL_H/76;
 const vx=f((pr.vx||0)/BOARD_TO_PX),vy=f((pr.vy||0)/sy),vz=f((pr.vz||0)/sy);
 const speed=f(Math.sqrt(f(f(f(vx*vx)+f(vy*vy))+f(vz*vz))));
 const delta=f(TAU/f(count)),owner=b.plants?.includes(pr.ownerPlant)?pr.ownerPlant:b.zombies?.includes(pr.instigator)?pr.instigator:null;
 const out=[];
 for(let i=0;i<count;i++){
  const amount=Math.trunc(Number(action?.Damage??0));
  const q=spawnNativeProjectileFromSheet(b,alias,at,owner,{spec,amount:amount!==0?amount:undefined});
  if(q){
   const rot=Math.abs(angle)>PI?f(angle-Math.sign(angle)*TAU):angle;
   q.f32_d8=rot;q.rot=-rot;
   q.vx=f(f(Math.cos(angle))*speed)*BOARD_TO_PX;q.vy=f(-f(Math.sin(angle))*speed)*sy;q.vz=0;
   q._nativeAppeaseExcluded=target;out.push(q);
  }
  angle=f(angle+delta);
 }
 return out;
}

export class AppeasemintProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24759d8",
    virtualSlotCount: 53,
    rttiChain: ["AppeasemintProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["AppeasemintProjectileDefault"],
    referencedClipsAndEvents: ["appeasemint","AppeasemintProps","AppeasemintChildProjectile"],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "AppeasemintProjectile" });
  }
}
