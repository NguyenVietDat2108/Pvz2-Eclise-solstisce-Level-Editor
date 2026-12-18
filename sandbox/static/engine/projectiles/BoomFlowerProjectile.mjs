/**
 * BoomFlowerProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so BoomFlowerProjectile.
 * RTTI Inheritance: BoomFlowerProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2482398 (53 virtual slots)
 * Bound Solstice Entities: BoomBalloonNormal
 */
import { Projectile } from "./Projectile.mjs";
import { Projectile as BaseProjectile, resolveProjectileSpecFromRtid } from "./Projectile.mjs";

export class BoomFlowerProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2482398",
    virtualSlotCount: 53,
    rttiChain: ["BoomFlowerProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["BoomBalloonNormal"],
    referencedClipsAndEvents: ["BoomFlowerProjectileProps"],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "BoomFlowerProjectile" });
  }
}
