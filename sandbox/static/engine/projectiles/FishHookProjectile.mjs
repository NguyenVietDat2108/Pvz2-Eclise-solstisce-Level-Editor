/**
 * FishHookProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so FishHookProjectile.
 * RTTI Inheritance: FishHookProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x242cef8 (53 virtual slots)
 * Bound Solstice Entities: FishHookDefault
 */
import { Projectile } from "./Projectile.mjs";
import { Projectile as BaseProjectile, resolveProjectileSpecFromRtid } from "./Projectile.mjs";

export class FishHookProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x242cef8",
    virtualSlotCount: 53,
    rttiChain: ["FishHookProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["FishHookDefault"],
    referencedClipsAndEvents: ["Play_Zomb_Beach_Fisher_Hook_Impact"],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "FishHookProjectile" });
  }
}
