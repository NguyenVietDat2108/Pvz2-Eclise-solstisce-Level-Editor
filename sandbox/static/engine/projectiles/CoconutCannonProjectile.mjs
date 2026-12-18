/**
 * CoconutCannonProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so CoconutCannonProjectile.
 * RTTI Inheritance: CoconutCannonProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x245d278 (53 virtual slots)
 * Bound Solstice Entities: PlantfoodCannonballDefault, JackOLanternPFDefault
 */
import { Projectile } from "./Projectile.mjs";
import { Projectile as BaseProjectile, resolveProjectileSpecFromRtid } from "./Projectile.mjs";

export class CoconutCannonProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x245d278",
    virtualSlotCount: 53,
    rttiChain: ["CoconutCannonProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["PlantfoodCannonballDefault","JackOLanternPFDefault"],
    referencedClipsAndEvents: ["Play_Bonk","EffectAnimRig_CoconutCannonball","coconut_projectile_plantfood_fuse","doExplosion"],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "CoconutCannonProjectile" });
  }
}
