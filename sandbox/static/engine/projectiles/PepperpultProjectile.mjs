/**
 * PepperpultProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so PepperpultProjectile.
 * RTTI Inheritance: PepperpultProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2456608 (53 virtual slots)
 * Bound Solstice Entities: PepperpultDefault, PepperpultPlantfoodSecondary, PepperShotPhase1, PepperScatterShotPhase1, PepperShotPhase2, PepperScatterShotPhase2
 */
import { Projectile } from "./Projectile.mjs";
import { Projectile as BaseProjectile, resolveProjectileSpecFromRtid } from "./Projectile.mjs";

export class PepperpultProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2456608",
    virtualSlotCount: 53,
    rttiChain: ["PepperpultProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["PepperpultDefault","PepperpultPlantfoodSecondary","PepperShotPhase1","PepperScatterShotPhase1","PepperShotPhase2","PepperScatterShotPhase2"],
    referencedClipsAndEvents: [],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "PepperpultProjectile" });
  }
}
