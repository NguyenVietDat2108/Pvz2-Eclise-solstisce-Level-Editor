/**
 * InfernoProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so InfernoProjectile.
 * RTTI Inheritance: InfernoProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2483488 (61 virtual slots)
 * Bound Solstice Entities: InfernoProjectileDefault
 */
import { Projectile } from "./Projectile.mjs";
import { Projectile as BaseProjectile, resolveProjectileSpecFromRtid } from "./Projectile.mjs";

export class InfernoProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2483488",
    virtualSlotCount: 61,
    rttiChain: ["InfernoProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["InfernoProjectileDefault"],
    referencedClipsAndEvents: ["InfernoProjectileProps","linkedEffect","animation3","POPANIM_EFFECTS_INFERNO_PROJECTILE_BACK","animation"],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "InfernoProjectile" });
  }
}
