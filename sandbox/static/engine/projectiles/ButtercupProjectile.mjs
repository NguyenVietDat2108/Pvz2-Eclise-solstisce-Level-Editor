/**
 * ButtercupProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so ButtercupProjectile.
 * RTTI Inheritance: ButtercupProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2486788 (53 virtual slots)
 * Bound Solstice Entities: ButtercupDefaultProjectile, ButtercupPFProjectile
 */
import { Projectile } from "./Projectile.mjs";
import { Projectile as BaseProjectile, resolveProjectileSpecFromRtid } from "./Projectile.mjs";

export class ButtercupProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2486788",
    virtualSlotCount: 53,
    rttiChain: ["ButtercupProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["ButtercupDefaultProjectile","ButtercupPFProjectile"],
    referencedClipsAndEvents: ["ButtercupProjectileProps","GridItemButter","buttercup"],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "ButtercupProjectile" });
  }


  onLobbedGroundImpact(board) {
    const col = Math.max(0, Math.min(8, Math.round((this.boardX - 232) / 64)));
    board.spawnGridItem("butter", col, this.row);
  }
}
