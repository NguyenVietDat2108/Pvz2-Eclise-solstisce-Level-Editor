/**
 * PennyPerkShockwaveProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so PennyPerkShockwaveProjectile.
 * RTTI Inheritance: PennyPerkShockwaveProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x237c148 (53 virtual slots; 2 own overrides)
 * Bound Solstice Entities: ShockwavePerkProjectileDefault
 */
import { Projectile, RtClassRegistry } from "../core/SexyRtObject.mjs";

const ZOMBIE_SHOCKWAVE_TOSS_FLAG = 1 << 27;

export class PennyPerkShockwaveProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x237c148",
    virtualSlotCount: 53,
    rttiChain: [
      "PennyPerkShockwaveProjectile",
      "Projectile",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["ShockwavePerkProjectileDefault"],
    referencedClipsAndEvents: ["ZombieTosserSubSystem"],
  });

  constructor(...args) {
    super(...args);
    // +0x174: shockwave knockback distance in 600p board units
    this.m_knockbackDistance = 96.0;
  }

  // vfunc_35 @ 0x5fd4c8
  onTargetImpact(arg1 = null, arg2 = null) {
    const isBoardFirst = Boolean(arg1 && Array.isArray(arg1.zombies) && arg2);
    const target = isBoardFirst ? arg2 : arg1;
    const board = isBoardFirst ? arg1 : arg2;

    if (target) {
      const isZombie = typeof target.getZombieRtClass === "function"
        ? Boolean(target.getZombieRtClass())
        : Boolean(target.isKindOf?.("Zombie") || target.isZombie || target.hp !== undefined);
      if (isZombie) {
        const activeBoard = typeof this.getActiveBoard === "function" ? this.getActiveBoard(board) : board;
        const tosserSubsystem = typeof activeBoard?.getSubsystem === "function"
          ? activeBoard.getSubsystem("ZombieTosserSubSystem")
          : null;
        if (!this._isZombieAlreadyBeingTossed(tosserSubsystem, target)) {
          const canBeTossed = typeof target.canBePlantTossed === "function"
            ? Boolean(target.canBePlantTossed(0))
            : (typeof target.vfunc_97 === "function"
              ? Boolean(target.vfunc_97(0))
              : (!(target.isStiltwalker && !target.stiltsLost) && !target.isZombossMech));
          if (canBeTossed) {
            this._setZombieShockwaveTossFlag(target, true);
            const dist = Number(this.m_knockbackDistance ?? this.f32_174 ?? 96.0);
            this._launchShockwaveZombieToss(target, dist, 0.5, 1.0, tosserSubsystem, activeBoard);
          }
        }
      }
    }
    return super.onTargetImpact(target, board);
  }

  // vfunc_41 @ 0x5fd974
  onGroundOrTargetImpact() {
    return true;
  }

  // sub_6a0088 @ 0x6a0088
  _isZombieAlreadyBeingTossed(tosserSubsystem = null, zombie = null) {
    if (!zombie) return true;
    if (tosserSubsystem && typeof tosserSubsystem.isZombieBeingTossed === "function") {
      return Boolean(tosserSubsystem.isZombieBeingTossed(zombie));
    }
    if (tosserSubsystem && Array.isArray(tosserSubsystem.m_activeTosses)) {
      return tosserSubsystem.m_activeTosses.some((entry) => entry && entry.zombie === zombie);
    }
    return Boolean(zombie.m_isBeingShockwaveTossed);
  }

  // sub_c4c8dc @ 0xc4c8dc
  _setZombieShockwaveTossFlag(zombie = null, enabled = true) {
    if (!zombie) return;
    const prevFlags = Number(zombie.m_zombieStateFlags ?? zombie.i32_170 ?? 0) | 0;
    zombie.m_zombieStateFlags = enabled
      ? (prevFlags | ZOMBIE_SHOCKWAVE_TOSS_FLAG)
      : (prevFlags & ~ZOMBIE_SHOCKWAVE_TOSS_FLAG);
    zombie.m_isBeingShockwaveTossed = Boolean(enabled);
  }

  // sub_ca0438 @ 0xca0438
  _launchShockwaveZombieToss(zombie, distance = 96.0, tossHeightScale = 0.5, tossDurationScale = 1.0, tosserSubsystem = null, board = null) {
    if (!zombie) return false;
    const curX = Number(zombie.m_x ?? zombie.x ?? 0.0);
    const curY = Number(zombie.m_y ?? zombie.y ?? 0.0);
    const rightMarginOffset = Number(board?.m_levelRightOffset ?? 0.0);
    const maxBoardX = rightMarginOffset + 776.0;
    const clampedDestX = Math.min(curX + Number(distance || 0.0), maxBoardX);

    if (clampedDestX <= curX) {
      return false;
    }

    const instigator = typeof this.getInstigatorEntity === "function"
      ? this.getInstigatorEntity()
      : (typeof this.resolveWeakPtr === "function" ? this.resolveWeakPtr(this.m_instigator) : null);

    if (tosserSubsystem && typeof tosserSubsystem.tossZombieTo === "function") {
      return Boolean(
        tosserSubsystem.tossZombieTo(
          zombie,
          { x: clampedDestX, y: curY, z: 0.0 },
          instigator,
          tossDurationScale,
          tossHeightScale
        )
      );
    }

    if ("x" in zombie) zombie.x = clampedDestX;
    if ("m_x" in zombie) zombie.m_x = clampedDestX;
    this._setZombieShockwaveTossFlag(zombie, false);
    return true;
  }
}

RtClassRegistry.registerOopClass(
  "PennyPerkShockwaveProjectile",
  PennyPerkShockwaveProjectile,
  "Projectile",
  PennyPerkShockwaveProjectile.binaryMetadata
);
export default PennyPerkShockwaveProjectile;
