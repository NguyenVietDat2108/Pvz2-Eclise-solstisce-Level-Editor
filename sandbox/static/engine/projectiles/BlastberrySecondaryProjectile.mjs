/**
 * BlastberrySecondaryProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so BlastberrySecondaryProjectile.
 * RTTI Inheritance: BlastberrySecondaryProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2478ca8 (53 virtual slots)
 * Bound Solstice Entities: BlastberrySecondaryProjectile
 */
import { Projectile } from "./Projectile.mjs";
import { Projectile as BaseProjectile, resolveProjectileSpecFromRtid } from "./Projectile.mjs";

export class BlastberrySecondaryProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2478ca8",
    virtualSlotCount: 53,
    rttiChain: ["BlastberrySecondaryProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["BlastberrySecondaryProjectile"],
    referencedClipsAndEvents: ["POPANIM_EFFECTS_VINE_BLASTBERRY_PROJECTILE_GRENADE_EXPLOSION","seed_attack"],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "BlastberrySecondaryProjectile" });
  }
}
