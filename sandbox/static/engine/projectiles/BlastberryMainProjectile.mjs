/**
 * BlastberryMainProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so BlastberryMainProjectile.
 * RTTI Inheritance: BlastberryMainProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2478aa8 (53 virtual slots)
 * Bound Solstice Entities: BlastberryDefault, BlastberryPlantfoodDefault
 */
import { Projectile } from "./Projectile.mjs";
import { Projectile as BaseProjectile, resolveProjectileSpecFromRtid } from "./Projectile.mjs";

export class BlastberryMainProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2478aa8",
    virtualSlotCount: 53,
    rttiChain: ["BlastberryMainProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["BlastberryDefault","BlastberryPlantfoodDefault"],
    referencedClipsAndEvents: ["BlastberryMainProjectileProps","POPANIM_EFFECTS_VINE_BLASTBERRY_PROJECTILE_GRENADE_EXPLOSION"],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "BlastberryMainProjectile" });
  }
}
