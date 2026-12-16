/**
 * InfernoPFProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so InfernoPFProjectile.
 * RTTI Inheritance: InfernoPFProjectile -> InfernoProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24836c8 (61 virtual slots)
 * Bound Solstice Entities: InfernoProjectilePlantfood
 */
import { InfernoProjectile } from "./InfernoProjectile.mjs";
import { Projectile as BaseProjectile, resolveProjectileSpecFromRtid } from "./Projectile.mjs";

export class InfernoPFProjectile extends InfernoProjectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24836c8",
    virtualSlotCount: 61,
    rttiChain: ["InfernoPFProjectile","InfernoProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["InfernoProjectilePlantfood"],
    referencedClipsAndEvents: ["InfernoSubsystem","linkedEffect","animation4","POPANIM_EFFECTS_INFERNO_PROJECTILE_BACK","animation2"],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "InfernoPFProjectile" });
  }
}
