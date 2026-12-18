/**
 * StrawburstProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so StrawburstProjectile.
 * RTTI Inheritance: StrawburstProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2467028 (53 virtual slots)
 * Bound Solstice Entities: StrawburstProjectileMedium, StrawburstProjectileLarge
 */
import { Projectile, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";

export class StrawburstProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2467028",
    virtualSlotCount: 53,
    rttiChain: ["StrawburstProjectile", "Projectile", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["StrawburstProjectileMedium", "StrawburstProjectileLarge"],
    referencedClipsAndEvents: [],
  });

  constructor(...args) {
    super(...args);
  }

  // vfunc_35 @ 0x101d1b8
  onTargetImpact() {
    return false;
  }

  // vfunc_36 @ 0xf04fdc
  onFlightComplete() {
    this.m_flightCompleted = true;
    if (typeof this.onGroundOrTargetImpact === "function") {
      return this.onGroundOrTargetImpact(null);
    }
    return Boolean(this.m_flightCompleted);
  }
}

RtClassRegistry.registerOopClass("StrawburstProjectile", StrawburstProjectile, "Projectile", StrawburstProjectile.binaryMetadata);
export default StrawburstProjectile;
