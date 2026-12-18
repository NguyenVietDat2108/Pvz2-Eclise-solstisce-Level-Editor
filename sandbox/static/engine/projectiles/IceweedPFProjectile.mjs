/**
 * IceweedPFProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so IceweedPFProjectile.
 * RTTI Inheritance: IceweedPFProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x245ed88 (53 virtual slots)
 * Bound Solstice Entities: IceweedPlantfoodDefault
 */
import { Projectile } from "./Projectile.mjs";
import { Projectile as BaseProjectile, resolveProjectileSpecFromRtid } from "./Projectile.mjs";

export class IceweedPFProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x245ed88",
    virtualSlotCount: 53,
    rttiChain: ["IceweedPFProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["IceweedPlantfoodDefault"],
    referencedClipsAndEvents: ["Play_IcebergLettuce_Freeze","EffectAnimRig_Iceweed","onAnimComplete"],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "IceweedPFProjectile" });
  }
}
