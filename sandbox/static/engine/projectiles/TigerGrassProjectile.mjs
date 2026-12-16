/**
 * TigerGrassProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so TigerGrassProjectile.
 * RTTI Inheritance: TigerGrassProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2485748 (53 virtual slots)
 * Bound Solstice Entities: TigerDefault, TigerPounceBack
 */
import { Projectile } from "./Projectile.mjs";
import { Projectile as BaseProjectile, resolveProjectileSpecFromRtid } from "./Projectile.mjs";

export class TigerGrassProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2485748",
    virtualSlotCount: 53,
    rttiChain: ["TigerGrassProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["TigerDefault","TigerPounceBack"],
    referencedClipsAndEvents: ["PlantTigerGrass"],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "TigerGrassProjectile" });
  }
}
