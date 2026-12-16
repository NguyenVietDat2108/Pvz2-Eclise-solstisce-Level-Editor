/**
 * SapflingProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so SapflingProjectile.
 * RTTI Inheritance: SapflingProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2464e28 (53 virtual slots)
 * Bound Solstice Entities: SapflingDefault, SapflingPlantFood
 */
import { Projectile } from "./Projectile.mjs";
import { Projectile as BaseProjectile, resolveProjectileSpecFromRtid } from "./Projectile.mjs";

export class SapflingProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2464e28",
    virtualSlotCount: 53,
    rttiChain: ["SapflingProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["SapflingDefault","SapflingPlantFood"],
    referencedClipsAndEvents: ["SapflingProjectileProps","GridItemSap"],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "SapflingProjectile" });
  }


  onLobbedGroundImpact(board) {
    const col = Math.max(0, Math.min(8, Math.round((this.boardX - 232) / 64)));
    board.spawnGridItem("sap", col, this.row);
  }
}
