/**
 * ElectricPeaPlantfoodProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so ElectricPeaPlantfoodProjectile.
 * RTTI Inheritance: ElectricPeaPlantfoodProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x246ec78 (53 virtual slots)
 * Bound Solstice Entities: ElectricPeaPlantfoodDefault
 */
import { Projectile } from "./Projectile.mjs";
import { Projectile as BaseProjectile, resolveProjectileSpecFromRtid } from "./Projectile.mjs";

import {nativeFloatRange} from "../core/NativeRandom.mjs";
import {spawnNativeProjectileFromSheet} from "./NativeProjectileSpawn.mjs";
import {nativeElectricPoint} from "./ElectricPeaProjectile.mjs";
import {syncSharedViewport} from "../core/ViewportState.mjs";
const f=Math.fround;
export function spawnNativeElectricSubProjectiles(board,pr,primary){
  // f4f708 random base angle even when count<=0; then N independent
  // constructors. Spawn from projectile v20 rect centre at Z0, not
  // zombie position. Native f4f884..f4f8dc overwrites velocity using
  // magnitude of the PARENT projectile's XYZ and radial angle.
  let angle=nativeFloatRange(board,0,f(Math.PI/2));
  const n=Math.trunc(Number(pr._pfSubCount));
  const alias=pr._nativeElectricSubAlias;
  const spec=pr._nativeElectricSubSpec??(alias?board._h2_buildProjectileSpec?.(alias):null);
  const amount=Number(pr._pfSubDamage),subSpeed=Number(pr._pfSubSpeedBu);
  if(!(n>0)||!spec||!Number.isFinite(amount)||!Number.isFinite(subSpeed))return [];
  const p=nativeElectricPoint(board,pr,true),{BOARD_TO_PX,CELL_H}=syncSharedViewport(),sy=CELL_H/76;
  const r=pr.collisionRect??pr.projFields?.CollisionRect;
  if(!r)return [];
  const start={x:Math.trunc(f(p.x+Number(r.mX)))+Math.trunc(Number(r.mWidth)/2),
    y:Math.trunc(f(f(p.y-p.z)+Number(r.mY)))+Math.trunc(Number(r.mHeight)/2),z:0};
  const vx=f(Number(pr.vxBoard??Number(pr.vx??0)/BOARD_TO_PX)),vy=f(Number(pr.vyBoard??Number(pr.vy??0)/sy)),vz=f(Number(pr.vzBoard??Number(pr.vz??0)/sy));
  const mag=f(Math.sqrt(f(f(f(vx*vx)+f(vy*vy))+f(vz*vz)))),step=f(f(2*Math.PI)/f(n));
  const out=[];
  for(let i=0;i<n;i++){
    const child=spawnNativeProjectileFromSheet(board,alias,start,pr.ownerPlant??pr.instigator??null,{spec,amount});
    if(child){
      const x=f(f(Math.cos(angle))*mag),y=f(-f(Math.sin(angle))*mag);
      const raw=spec.obb?.objdata??{},factor=f(Number(raw.SlowDownPercentage??spec.slowDownPercentage??0)),duration=f(Number(raw.SlowDownTime??spec.slowDownTime??0));
      // f4f874 base orientation follows the odd raw signed-angle
      // normalization from stored sub speed and angle, then base v40.
      child.baseRot=f(Math.abs(subSpeed)>f(Math.PI)?f(subSpeed-(angle<0?-f(2*Math.PI):f(2*Math.PI))):angle);
      child.vx=x*BOARD_TO_PX;child.vy=y*sy;child.vz=0;
      child._nativeElectricSubMotion={start:[x,y,0],end:[f(x*factor),f(y*factor),0],elapsed:0,duration};
      child._ignorePrimaryZombie=primary;
      child.electricArc=false;child.pierce=false;child.diesOnImpact=true;child.multiRowDiag=true;
      out.push(child);
    }
    angle=f(angle+step);
  }
  return out;
}
export function stepNativeElectricSubVelocity(pr,dt){
  const m=pr._nativeElectricSubMotion;
  if(!m||!(m.elapsed<m.duration))return;
  const {BOARD_TO_PX,CELL_H}=syncSharedViewport(),sy=CELL_H/76;
  m.elapsed=f(Math.min(m.duration,f(m.elapsed+f(dt))));
  const u=f(m.elapsed/m.duration);
  const v=m.start.map((a,i)=>f(a+f(u*f(m.end[i]-a))));
  pr.vx=v[0]*BOARD_TO_PX;pr.vy=v[1]*sy;pr.vz=v[2]*sy;
}

export class ElectricPeaPlantfoodProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x246ec78",
    virtualSlotCount: 53,
    rttiChain: ["ElectricPeaPlantfoodProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["ElectricPeaPlantfoodDefault"],
    referencedClipsAndEvents: ["ElectricPeaPlantfoodSubProjectile"],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "ElectricPeaPlantfoodProjectile" });
  }
}
