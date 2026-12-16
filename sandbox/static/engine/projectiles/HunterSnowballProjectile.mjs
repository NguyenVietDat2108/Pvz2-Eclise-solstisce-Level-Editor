/**
 * HunterSnowballProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so HunterSnowballProjectile.
 * RTTI Inheritance: HunterSnowballProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2402498 (53 virtual slots)
 * Bound Solstice Entities: HunterSnowballDefault
 */
import { Projectile } from "./Projectile.mjs";
import { Projectile as BaseProjectile, resolveProjectileSpecFromRtid } from "./Projectile.mjs";

export class HunterSnowballProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2402498",
    virtualSlotCount: 53,
    rttiChain: ["HunterSnowballProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["HunterSnowballDefault"],
    referencedClipsAndEvents: ["planttarget_iceblock"],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "HunterSnowballProjectile" });
  }


  onImpactPlant(plant, board) {
    plant.applyChillStack(board);
  }
}
