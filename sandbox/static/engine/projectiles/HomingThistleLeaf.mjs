/**
 * HomingThistleLeaf.mjs
 * Pure ES6 implementation of libPVZ2.so HomingThistleLeaf.
 * RTTI Inheritance: HomingThistleLeaf -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x243e6c8 (53 virtual slots)
 * Bound Solstice Entities: HomingThistleDefault, HomingThistlePlantfood, ZombieBarrelSpawnerKiller, ThistleLeafPhase1, ThistleLeafPhase2, ZombieFastKiller
 */
import { Projectile } from "./Projectile.mjs";
import { Projectile as BaseProjectile, resolveProjectileSpecFromRtid } from "./Projectile.mjs";

export class HomingThistleLeaf extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x243e6c8",
    virtualSlotCount: 53,
    rttiChain: ["HomingThistleLeaf","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["HomingThistleDefault","HomingThistlePlantfood","ZombieBarrelSpawnerKiller","ThistleLeafPhase1","ThistleLeafPhase2","ZombieFastKiller"],
    referencedClipsAndEvents: [],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "HomingThistleLeaf" });
  }
}
