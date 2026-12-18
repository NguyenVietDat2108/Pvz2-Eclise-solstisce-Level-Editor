/**
 * TombraiserProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so TombraiserProjectile.
 * RTTI Inheritance: TombraiserProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23ea168 (53 virtual slots)
 * Bound Solstice Entities: ZombieBoneDefault
 */
import { Projectile } from "./Projectile.mjs";
import { Projectile as BaseProjectile, resolveProjectileSpecFromRtid } from "./Projectile.mjs";

export class TombraiserProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23ea168",
    virtualSlotCount: 53,
    rttiChain: ["TombraiserProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["ZombieBoneDefault"],
    referencedClipsAndEvents: ["gravestone_egypt","POPANIM_EFFECTS_ZOMBIE_EGYPT_TOMBRAISER_BONE_HIT","animation","Play_Zomb_Egypt_TombRaiser_Grave_Rise"],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "TombraiserProjectile" });
  }


  onLobbedGroundImpact(board) {
    const col = Math.max(0, Math.min(8, Math.round((this.boardX - 232) / 64)));
    board.spawnGridItem("gravestone_egypt", col, this.row);
  }
}
