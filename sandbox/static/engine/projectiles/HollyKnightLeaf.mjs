/**
 * HollyKnightLeaf.mjs
 * Pure ES6 implementation of libPVZ2.so HollyKnightLeaf.
 * RTTI Inheritance: HollyKnightLeaf -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2440958 (53 virtual slots)
 * Bound Solstice Entities: HollyKnightDefault, HollyKnightPlantfood
 */
import { Projectile } from "./Projectile.mjs";
import { Projectile as BaseProjectile, resolveProjectileSpecFromRtid } from "./Projectile.mjs";

export class HollyKnightLeaf extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2440958",
    virtualSlotCount: 53,
    rttiChain: ["HollyKnightLeaf","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["HollyKnightDefault","HollyKnightPlantfood"],
    referencedClipsAndEvents: ["HollyKnightLeafProps","HollyBarrierLeaf"],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "HollyKnightLeaf" });
  }
}
