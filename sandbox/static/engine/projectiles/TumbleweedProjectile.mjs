/**
 * TumbleweedProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so TumbleweedProjectile.
 * RTTI Inheritance: TumbleweedProjectile -> BouncingAndRollingProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x247c448 (54 virtual slots)
 * Bound Solstice Entities: TumbleweedDefault, TumbleweedOnFire, MiniTumbleweedDefault, MiniTumbleweedOnFire, IZPBuffDefault, SunUrchinDefault, BlackUrchinDefault
 */
import { BouncingAndRollingProjectile } from "./BouncingAndRollingProjectile.mjs";
import { Projectile as BaseProjectile, resolveProjectileSpecFromRtid } from "./Projectile.mjs";

export class TumbleweedProjectile extends BouncingAndRollingProjectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x247c448",
    virtualSlotCount: 54,
    rttiChain: ["TumbleweedProjectile","BouncingAndRollingProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["TumbleweedDefault","TumbleweedOnFire","MiniTumbleweedDefault","MiniTumbleweedOnFire","IZPBuffDefault","SunUrchinDefault","BlackUrchinDefault"],
    referencedClipsAndEvents: [],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "TumbleweedProjectile" });
  }
}
