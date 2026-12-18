/**
 * GuacodileProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so GuacodileProjectile.
 * RTTI Inheritance: GuacodileProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2446d18 (53 virtual slots)
 * Bound Solstice Entities: PlantfoodGuacodileDefault, FirefliesProjectile, JackOLanternDefault
 */
import { Projectile } from "./Projectile.mjs";
import { Projectile as BaseProjectile, resolveProjectileSpecFromRtid } from "./Projectile.mjs";

export class GuacodileProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2446d18",
    virtualSlotCount: 53,
    rttiChain: ["GuacodileProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["PlantfoodGuacodileDefault","FirefliesProjectile","JackOLanternDefault"],
    referencedClipsAndEvents: ["special2_projectile"],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "GuacodileProjectile" });
  }
}
