/**
 * BoulderProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so BoulderProjectile.
 * RTTI Inheritance: BoulderProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24b3480 (53 virtual slots)
 * Bound Solstice Entities: BoulderOne, BoulderTwo, BoulderFallingForward
 */
import { Projectile } from "./Projectile.mjs";
import { Projectile as BaseProjectile, resolveProjectileSpecFromRtid } from "./Projectile.mjs";

export class BoulderProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24b3480",
    virtualSlotCount: 53,
    rttiChain: ["BoulderProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["BoulderOne","BoulderTwo","BoulderFallingForward"],
    referencedClipsAndEvents: ["Play_LostCity_Trap_Boulder_Rolling_Stop","Play_Zomb_Future_Football_Mvmt_Fling","BoulderProjectileProps","Play_LostCity_Trap_Boulder_Rolling_Bounce","Play_LostCity_Trap_Boulder_Start"],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "BoulderProjectile" });
  }
}
