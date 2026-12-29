/**
 * GumnutPlantfoodProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so GumnutPlantfoodProjectile.
 * RTTI Inheritance: GumnutPlantfoodProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x247b9c8 (53 virtual slots)
 * Bound Solstice Entities: GumnutPlantfood
 */
import { Projectile } from "./Projectile.mjs";
import { applyNativeGum,canNativeGumTarget } from "../zombies/NativeGum.mjs";

// 0xfac528: the projectile's eligibility is stricter than the first
// target search. It is evaluated against the actor actually struck.
export function canGumnutProjectileHit(board,z) {
  return canNativeGumTarget(board,z);
}

export function applyGumnutProjectileImpact(board,pr,z) {
  if(!canGumnutProjectileHit(board,z))return false;
  // fac640 rejects the grounded tide region, not all positive Z.
  // The projectile's type/base/% and family resistance source are its
  // launch snapshot, not the current owner or intended target.
  if(pr.nativeGumPayload)applyNativeGum(board,z,pr.nativeGumPayload);
  return true;
}

export class GumnutPlantfoodProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x247b9c8",
    virtualSlotCount: 53,
    rttiChain: ["GumnutPlantfoodProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["GumnutPlantfood"],
    referencedClipsAndEvents: [],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "GumnutPlantfoodProjectile" });
  }
}
