/**
 * ThreepeaterProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so ThreepeaterProjectile.
 * RTTI Inheritance: ThreepeaterProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x245dc68 (53 virtual slots)
 * Bound Solstice Entities: ThreepeaterPeaDefault
 */
import { Projectile } from "./Projectile.mjs";
import { Projectile as BaseProjectile, resolveProjectileSpecFromRtid } from "./Projectile.mjs";

// eb9d7c reduces lateral velocity BEFORE base c9f010 integration;
// the native 850 constants are 0x1bc2098 / 0x1bf32dc.
export function stepNativeThreepeaterVelocity(pr,dt,scaleY){
 const f=Math.fround;
 if(!pr.u8_171){
  const v=f(Number(pr.vy??0)/scaleY);
  const next=v<0?Math.min(0,f(v+f(f(dt)*850))):Math.max(0,f(v+f(f(dt)*-850)));
  pr.vy=next*scaleY;
 }
 // No root-to-lane snap, nor midstep trapezoid of old velocity.
 pr.targetLaneY=undefined;pr._threepeaterDecel=0;pr._nativeBaseMotion=true;
}
export class ThreepeaterProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x245dc68",
    virtualSlotCount: 53,
    rttiChain: ["ThreepeaterProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["ThreepeaterPeaDefault"],
    referencedClipsAndEvents: [],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "ThreepeaterProjectile" });
  }
}
