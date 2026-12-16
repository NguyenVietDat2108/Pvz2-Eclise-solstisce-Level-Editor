/**
 * XShotProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so XShotProjectile.
 * RTTI Inheritance: XShotProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x249c8e0 (53 virtual slots)
 * Bound Solstice Entities: XShotShot, XShotGiantShot, XShotFire, XShotFire2, XShotFire3, XShotUltraFire
 */
import { Projectile } from "./Projectile.mjs";
import { Projectile as BaseProjectile, resolveProjectileSpecFromRtid } from "./Projectile.mjs";

export class XShotProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x249c8e0",
    virtualSlotCount: 53,
    rttiChain: ["XShotProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["XShotShot","XShotGiantShot","XShotFire","XShotFire2","XShotFire3","XShotUltraFire"],
    referencedClipsAndEvents: [],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "XShotProjectile" });
  }
}
