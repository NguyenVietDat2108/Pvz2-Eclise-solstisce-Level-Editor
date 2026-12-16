/**
 * PepperpultPlantfoodProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so PepperpultPlantfoodProjectile.
 * RTTI Inheritance: PepperpultPlantfoodProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2456808 (53 virtual slots)
 * Bound Solstice Entities: PepperpultPlantfoodDefault
 */
import { Projectile } from "./Projectile.mjs";
import { Projectile as BaseProjectile, resolveProjectileSpecFromRtid } from "./Projectile.mjs";

export class PepperpultPlantfoodProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2456808",
    virtualSlotCount: 53,
    rttiChain: ["PepperpultPlantfoodProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["PepperpultPlantfoodDefault"],
    referencedClipsAndEvents: [],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "PepperpultPlantfoodProjectile" });
  }


  onLobbedGroundImpact(board) {
    const dirs = [[1, -0.5], [1, 0.5], [-1, -0.5], [-1, 0.5]];
    for (const [dx, dy] of dirs) {
      const shrapnel = new Projectile(this.spec, {
        col: this.col,
        row: this.row,
        boardX: this.boardX,
        boardY: this.boardY,
        boardZ: 18,
        damageOverride: 100,
        fromPlantFood: true,
        ownerEntity: this.ownerEntity,
      });
      shrapnel.trajectoryKind = "straight";
      shrapnel.vx = dx * 280;
      shrapnel.vy = dy * 180;
      board.projectiles.push(shrapnel);
    }
  }
}
