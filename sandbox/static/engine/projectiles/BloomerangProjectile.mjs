/**
 * BloomerangProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so BloomerangProjectile.
 * RTTI Inheritance: BloomerangProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x244cee8 (53 virtual slots)
 * Bound Solstice Entities: BloomerangDefault, IZBloomerangDefault
 */
import { Projectile } from "./Projectile.mjs";
import { Projectile as BaseProjectile, resolveProjectileSpecFromRtid } from "./Projectile.mjs";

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
