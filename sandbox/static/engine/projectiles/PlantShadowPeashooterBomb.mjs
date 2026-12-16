/**
 * PlantShadowPeashooterBomb.mjs
 * Pure ES6 implementation of libPVZ2.so PlantShadowPeashooterBomb.
 * RTTI Inheritance: PlantShadowPeashooterBomb -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24742d8 (53 virtual slots)
 * Bound Solstice Entities: ShadowPeashooterBombDefault, ShadowPeashooterBombTier2, ShadowPeashooterBombTier3
 */
import { Projectile } from "./Projectile.mjs";
import { Projectile as BaseProjectile, resolveProjectileSpecFromRtid } from "./Projectile.mjs";

export class PlantShadowPeashooterBomb extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24742d8",
    virtualSlotCount: 53,
    rttiChain: ["PlantShadowPeashooterBomb","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["ShadowPeashooterBombDefault","ShadowPeashooterBombTier2","ShadowPeashooterBombTier3"],
    referencedClipsAndEvents: [],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "PlantShadowPeashooterBomb" });
  }
}
