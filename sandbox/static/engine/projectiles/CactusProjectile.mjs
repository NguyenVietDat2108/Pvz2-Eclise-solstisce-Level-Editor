/**
 * CactusProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so CactusProjectile.
 * RTTI Inheritance: CactusProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2467778 (53 virtual slots)
 * Bound Solstice Entities: FreezingPeaDefault, SnowPeaPFDefault, BowlingMega, StingerDefault, CactusDefault, CactusPlantfood, FireStinger, UltraFireStinger, IZItemSpawnProjectile, CrystallMagniDefault
 */
import { Projectile } from "./Projectile.mjs";
import { Projectile as BaseProjectile, resolveProjectileSpecFromRtid } from "./Projectile.mjs";

export class CactusProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2467778",
    virtualSlotCount: 53,
    rttiChain: ["CactusProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["FreezingPeaDefault","SnowPeaPFDefault","BowlingMega","StingerDefault","CactusDefault","CactusPlantfood","FireStinger","UltraFireStinger","IZItemSpawnProjectile","CrystallMagniDefault","CrystallDefault","CrystallPlantfood","IZPlantSpawnProjectile","PepperPiercingShotPhase2","OverclockedPlasmaBall"],
    referencedClipsAndEvents: [],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "CactusProjectile" });
  }
}
