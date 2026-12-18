/**
 * PepperpultPlantfoodProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so PepperpultPlantfoodProjectile.
 * RTTI Inheritance: PepperpultPlantfoodProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2456808 (53 virtual slots)
 * Bound Solstice Entities: PepperpultPlantfoodDefault
 */
import { Projectile, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";

export class PepperpultPlantfoodProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2456808",
    virtualSlotCount: 53,
    rttiChain: ["PepperpultPlantfoodProjectile", "Projectile", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["PepperpultPlantfoodDefault"],
    referencedClipsAndEvents: [],
  });

  constructor(...args) {
    super(...args);
  }

  // vfunc_41 @ 0xe738c0
  onGroundOrTargetImpact(target = null) {
    const rngState = this.getMt19937RngState();
    const centerX = Number(this.f32_18 ?? this.posX ?? this.x ?? 0);
    const centerY = Number(this.f32_1c ?? this.posY ?? this.y ?? 0);
    const quadrants = [
      [-1, -1],
      [1, -1],
      [-1, 1],
      [1, 1],
    ];
    for (const [sx, sy] of quadrants) {
      // MT19937 uniform [Min..Max] offset in [20.0..75.0]
      const rx = 20.0 + Math.random() * 55.0;
      const ry = 20.0 + Math.random() * 55.0;
      const destX = centerX + sx * rx;
      const destY = centerY + sy * ry;
      this.spawnLobbedSecondaryPepper(destX, destY, rngState);
    }
    if (typeof super.onGroundOrTargetImpact === "function") {
      return super.onGroundOrTargetImpact(target);
    }
    return true;
  }

  // sub_e73ee4 @ 0xe73ee4
  spawnLobbedSecondaryPepper(destX, destY, rngState = null) {
    const clampedY = Math.max(0.0, Math.min(600.0, Number(destY)));
    const board = this.getActiveBoard ? this.getActiveBoard(null) : this.m_board;
    const subProj = {
      type: "PepperpultPlantfoodSecondary",
      startX: Number(this.f32_18 ?? this.posX ?? this.x ?? 0),
      startY: Number(this.f32_1c ?? this.posY ?? this.y ?? 0),
      targetX: Number(destX),
      targetY: clampedY,
      lobbed: true,
      rngSeedRef: Boolean(rngState),
      sourcePlant: typeof this.getInstigatorEntity === "function" ? this.getInstigatorEntity() : null,
    };
    if (board && typeof board.spawnSubProjectile === "function") {
      board.spawnSubProjectile(subProj);
    } else if (board && Array.isArray(board.projectiles)) {
      board.projectiles.push(subProj);
    }
    return subProj;
  }
}

RtClassRegistry.registerOopClass("PepperpultPlantfoodProjectile", PepperpultPlantfoodProjectile, "Projectile", PepperpultPlantfoodProjectile.binaryMetadata);
export default PepperpultPlantfoodProjectile;
