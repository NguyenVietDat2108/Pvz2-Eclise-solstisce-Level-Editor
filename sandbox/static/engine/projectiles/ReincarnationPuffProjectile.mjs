/**
 * ReincarnationPuffProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so ReincarnationPuffProjectile.
 * RTTI Inheritance: ReincarnationPuffProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2477d18 (53 virtual slots; 1 own override)
 */
import { Projectile, RtClassRegistry } from "../core/SexyRtObject.mjs";

export class ReincarnationPuffProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2477d18",
    virtualSlotCount: 53,
    rttiChain: [
      "ReincarnationPuffProjectile",
      "Projectile",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [],
    referencedClipsAndEvents: [],
  });

  constructor(...args) {
    super(...args);
  }

  // vfunc_35 @ 0xf87ef4
  onTargetImpact(arg1 = null, arg2 = null) {
    const isBoardFirst = Boolean(arg1 && Array.isArray(arg1.zombies) && arg2);
    const target = isBoardFirst ? arg2 : arg1;
    const board = isBoardFirst ? arg1 : arg2;

    if (target) {
      const isZombie = typeof target.getZombieRtClass === "function"
        ? Boolean(target.getZombieRtClass())
        : Boolean(target.isKindOf?.("Zombie") || target.isZombie || target.hp !== undefined);
      if (isZombie) {
        return super.onTargetImpact(target, board);
      }
    }
    return false;
  }
}

RtClassRegistry.registerOopClass(
  "ReincarnationPuffProjectile",
  ReincarnationPuffProjectile,
  "Projectile",
  ReincarnationPuffProjectile.binaryMetadata
);
export default ReincarnationPuffProjectile;
