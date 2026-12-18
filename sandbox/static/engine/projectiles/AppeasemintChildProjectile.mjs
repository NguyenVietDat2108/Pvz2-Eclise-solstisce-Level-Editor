/**
 * AppeasemintChildProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so AppeasemintChildProjectile.
 * RTTI Inheritance: AppeasemintChildProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2475bd8 (53 virtual slots)
 * Bound Solstice Entities: AppeasemintProjectileChildDefault
 */
import { Projectile, RtClassRegistry } from "../core/SexyRtObject.mjs";

export class AppeasemintChildProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2475bd8",
    virtualSlotCount: 53,
    rttiChain: [
      "AppeasemintChildProjectile",
      "Projectile",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["AppeasemintProjectileChildDefault"],
    referencedClipsAndEvents: [],
  });

  constructor(...args) {
    super(...args);
    if (this.m_ignoredTarget === undefined) {
      this.m_ignoredTarget = null;
    }
  }

  // vfunc_35 @ 0xf75fdc
  onTargetImpact(target, board) {
    if (!target) {
      return false;
    }
    const ignored = this.m_ignoredTarget ?? this.ignoredTarget ?? null;
    if (ignored && this.areWeakPtrsEqual(target, ignored)) {
      return false;
    }
    return Boolean(super.onTargetImpact(target, board));
  }
}

RtClassRegistry.registerOopClass(
  "AppeasemintChildProjectile",
  AppeasemintChildProjectile,
  "Projectile",
  AppeasemintChildProjectile.binaryMetadata
);
export default AppeasemintChildProjectile;
