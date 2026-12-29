/**
 * AppeasemintChildProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so AppeasemintChildProjectile.
 * RTTI Inheritance: AppeasemintChildProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2475bd8 (53 virtual slots)
 * Bound Solstice Entities: AppeasemintProjectileChildDefault
 */
import { Projectile } from "./Projectile.mjs";
export function nativeAppeasemintChildIgnores(pr,target){
 // f75fdc compares target weak ObjectId to +178; all other actors
 // go through base v35 c9f50c, including grids.
 return (pr?.projClassName==="AppeasemintChildProjectile"||pr?.projSpecRef?.className==="AppeasemintChildProjectile")&&pr._nativeAppeaseExcluded===target;
}

export class AppeasemintChildProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2475bd8",
    virtualSlotCount: 53,
    rttiChain: ["AppeasemintChildProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["AppeasemintProjectileChildDefault"],
    referencedClipsAndEvents: [],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "AppeasemintChildProjectile" });
  }
}
