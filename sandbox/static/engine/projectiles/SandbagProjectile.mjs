/**
 * SandbagProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so SandbagProjectile.
 * RTTI Inheritance: SandbagProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x239e3d8 (53 virtual slots)
 * Bound Solstice Entities: LostCitySandbagProjectile, MagnifyingGrassNAE13, InstantTrapTriggerProj
 */
import { Projectile } from "./Projectile.mjs";
import { Projectile as BaseProjectile, resolveProjectileSpecFromRtid } from "./Projectile.mjs";

export class SandbagProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x239e3d8",
    virtualSlotCount: 53,
    rttiChain: ["SandbagProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["LostCitySandbagProjectile","MagnifyingGrassNAE13","InstantTrapTriggerProj"],
    referencedClipsAndEvents: ["SandbagProjectileProps"],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "SandbagProjectile" });
  }
}
