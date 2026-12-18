/**
 * BoulderProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so BoulderProjectile.
 * RTTI Inheritance: BoulderProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24b3480 (53 virtual slots)
 * Bound Solstice Entities: BoulderOne, BoulderTwo, BoulderFallingForward
 */
import { Projectile, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";

const PERSISTENT_FLING_CONDITIONS = new Set([14, 15, 16, 17, 18, 19, 27, 44]);

export class BoulderProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24b3480",
    virtualSlotCount: 53,
    rttiChain: [
      "BoulderProjectile",
      "Projectile",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["BoulderOne", "BoulderTwo", "BoulderFallingForward"],
    referencedClipsAndEvents: [
      "Play_LostCity_Trap_Boulder_Rolling_Stop",
      "Play_Zomb_Future_Football_Mvmt_Fling",
      "BoulderProjectileProps",
      "Play_LostCity_Trap_Boulder_Rolling_Bounce",
      "Play_LostCity_Trap_Boulder_Start",
    ],
  });

  constructor(...args) {
    super(...args);
    if (this.i32_174 === undefined) this.i32_174 = 0;
    if (this.i32_b4 === undefined) this.i32_b4 = typeof this.row === "number" ? this.row : 0;
  }

  // sub_628734 @ 0x628734
  _isTargetInBoulderRow(target, boulderRow) {
    if (!target) return false;
    if (typeof target.row === "number") {
      const rowSpan = Math.max(1, Math.trunc(Number(target.rowSpan ?? 1)));
      return boulderRow >= target.row && boulderRow < target.row + rowSpan;
    }
    const { LAWN_Y = 160, CELL_H = 76 } = getApkShared() || {};
    const targetY = Number(target.f32_1c ?? target.y ?? LAWN_Y);
    const computedRow = Math.floor((targetY - LAWN_Y) / CELL_H);
    const span = Math.max(1, Math.trunc(Number(target.i32_rowSpan ?? 1)));
    return boulderRow >= computedRow && boulderRow < computedRow + span;
  }

  // sub_ca2070 @ 0xca2070
  _computeProjectileGroundCollisionRect(zOffset = 0.0) {
    const props = this.getProjectileProps?.() || this.props || {};
    const rectCfg = props.CollisionRect || props.m_collisionRect || {};
    const offX = Number(rectCfg.mX ?? props.CollisionRectX ?? -24.0);
    const offY = Number(rectCfg.mY ?? props.CollisionRectY ?? -24.0);
    const width = Number(rectCfg.mWidth ?? props.CollisionRectWidth ?? 48.0);
    const height = Number(rectCfg.mHeight ?? props.CollisionRectHeight ?? 48.0);
    const px = Number(this.f32_18 ?? this.x ?? 0.0);
    const py = Number(this.f32_1c ?? this.y ?? 0.0);
    const pz = Number(this.f32_20 ?? this.z ?? 0.0) + Number(zOffset || 0.0);
    return {
      mX: px + offX,
      mY: py - pz + offY,
      mWidth: width,
      mHeight: height,
    };
  }

  // sub_c52bfc @ 0xc52bfc
  _flingImpactedZombie(zombie, targetPos, horizontalSpeed, gravityAccel, board) {
    if (!zombie) return false;
    if (Array.isArray(zombie.conditions)) {
      for (let i = zombie.conditions.length - 1; i >= 0; i--) {
        const cond = zombie.conditions[i];
        const condId = typeof cond === "object" ? cond.id : cond;
        if (!PERSISTENT_FLING_CONDITIONS.has(condId)) {
          zombie.conditions.splice(i, 1);
        }
      }
    }
    const startX = Number(zombie.f32_18 ?? zombie.x ?? 0.0);
    const startY = Number(zombie.f32_1c ?? zombie.y ?? 0.0);
    const destX = Number(targetPos?.x ?? startX + 192.0);
    const destY = Number(targetPos?.y ?? startY);
    const dist = Math.hypot(destX - startX, destY - startY);
    const speed = Math.max(1.0, Number(horizontalSpeed || 400.0));
    const flightDuration = Math.max(0.05, dist / speed);
    const grav = Number(gravityAccel || -1120.0);
    const initVelZ = -0.5 * grav * flightDuration;

    zombie.flingState = 8;
    zombie.flingStartX = startX;
    zombie.flingStartY = startY;
    zombie.flingTargetX = destX;
    zombie.flingTargetY = destY;
    zombie.flingDuration = flightDuration;
    zombie.flingElapsed = 0.0;
    zombie.velZ = initVelZ;
    zombie.gravityZ = grav;
    if (typeof zombie.enterState === "function") {
      zombie.enterState(8, board);
    }
    return true;
  }

  // sub_13388a8 @ 0x13388a8
  _canFlingPlantGroup(plantGroup, filterEntity) {
    if (!plantGroup || plantGroup === filterEntity) return false;
    if (plantGroup.u8_148 || plantGroup.isAirborne || plantGroup.invulnerable || plantGroup.isMint) {
      return false;
    }
    const plants = Array.isArray(plantGroup.plants) ? plantGroup.plants : [plantGroup];
    return plants.some((p) => p && (Number(p.hp ?? p.f32_health ?? 1) > 0) && !p.u8_148);
  }

  // sub_9e83f4 @ 0x9e83f4
  _initPlantFlingContext(instigator, soundEvent) {
    return {
      instigator: instigator || null,
      soundEvent: String(soundEvent || ""),
      flungCount: 0,
    };
  }

  // sub_9e8f44 @ 0x9e8f44
  _executePlantGroupFling(flingCtx, plantGroup, dirSign, board) {
    if (!plantGroup || !flingCtx) return false;
    if (flingCtx.soundEvent) {
      this.playSoundEvent(flingCtx.soundEvent, 0.0);
    }
    const stepRow = dirSign >= 0 ? 1 : -1;
    const { ROWS = 5, CELL_H = 76, LAWN_Y = 160 } = getApkShared() || {};
    const curRow = typeof plantGroup.row === "number" ? plantGroup.row : this.i32_b4;
    const nextRow = curRow + stepRow;
    if (nextRow >= 0 && nextRow < ROWS) {
      const occupied =
        board &&
        Array.isArray(board.plants) &&
        board.plants.some((p) => p && p !== plantGroup && p.hp > 0 && p.col === plantGroup.col && p.row === nextRow);
      if (!occupied) {
        plantGroup.row = nextRow;
        plantGroup.y = LAWN_Y + (nextRow + 0.5) * CELL_H;
        plantGroup.f32_1c = plantGroup.y;
        flingCtx.flungCount += 1;
        return true;
      }
    }
    if (board && typeof board._damagePlantFromEat === "function") {
      board._damagePlantFromEat(null, plantGroup, Number(plantGroup.maxHp || plantGroup.hp || 9999));
    } else if (typeof plantGroup.hp === "number") {
      plantGroup.hp = 0;
    }
    return false;
  }

  // sub_c9f570 @ 0xc9f570
  _playImpactSoundFromProps(target) {
    const props = this.getProjectileProps?.() || this.props || {};
    const impactSfx = props.ImpactSoundEvent || props.m_impactSoundEvent || "";
    if (impactSfx) {
      this.playSoundEvent(impactSfx, 0.0);
      return true;
    }
    return Boolean(target);
  }

  // vfunc_35 @ 0x1235d3c
  onTargetImpact(target, board) {
    if (!target) return false;
    const bouncedCount = Math.trunc(Number(this.i32_174 ?? 0));
    const boulderRow = Math.trunc(Number(this.i32_b4 ?? this.row ?? 0));
    if (bouncedCount < 1 || !this._isTargetInBoulderRow(target, boulderRow)) {
      return false;
    }

    const zombieRt = this.getZombieRtClass?.() || target.getZombieRtClass?.() || "Zombie";
    const isMech = Boolean(target.isKindOf?.("ZombieZombossMech"));
    const isZombie = Boolean(target.isKindOf?.("Zombie") || target.isZombie || zombieRt === "Zombie" && target.isKindOf?.(zombieRt));
    const isPlantGroup = Boolean(target.isKindOf?.("PlantGroup") || target.isPlant);
    const projRect = this._computeProjectileGroundCollisionRect(0.0);
    const projCenterY = projRect.mY + projRect.mHeight * 0.5;

    if (isZombie && !isMech && !target.cannotBeFlung) {
      const targetY = Number(target.f32_1c ?? target.y ?? projCenterY);
      const rowOffset = targetY >= projCenterY ? 76.0 : -76.0;
      const vx = Number(this.velX ?? this.f32_90 ?? 160.0);
      const pushX = (vx >= 0 ? 1 : -1) * 160.0;
      const destPos = {
        x: Number(target.f32_18 ?? target.x ?? 0.0) + pushX,
        y: targetY + rowOffset,
      };
      this._flingImpactedZombie(target, destPos, 400.0, -1120.0, board);
    } else if (isPlantGroup && this._canFlingPlantGroup(target, null)) {
      const instigator = this.getInstigatorEntity?.() || null;
      const flingCtx = this._initPlantFlingContext(instigator, "Play_Zomb_Future_Football_Mvmt_Fling");
      const targetY = Number(target.f32_1c ?? target.y ?? projCenterY);
      const dirSign = targetY >= projCenterY ? 1 : -1;
      this._executePlantGroupFling(flingCtx, target, dirSign, board);
    } else if (!isMech) {
      this.selectHomingTarget?.(target, board);
    }

    this._playImpactSoundFromProps(target);
    return Boolean(this.onGroundOrTargetImpact?.(target, board) ?? true);
  }

  // vfunc_36 @ 0x12361c8
  onFlightComplete(board) {
    const rawProps = this.getProjectileProps?.() || this.props || {};
    const props = rawProps.className === "BoulderProjectileProps" ? rawProps : rawProps;
    const minBounceVelZ = Number(props.MinBounceVelZ ?? props.f32_290 ?? 25.0);
    const bounceDamping = Number(props.BounceDamping ?? props.f32_28c ?? 0.55);
    const rollBoostX = Number(props.RollingVelBoostX ?? props.f32_280 ?? 180.0);
    const rollBoostY = Number(props.RollingVelBoostY ?? props.f32_284 ?? 0.0);
    const rollBoostZ = Number(props.RollingVelBoostZ ?? props.f32_288 ?? 0.0);

    let curVelZ = Number(this.f32_98 ?? this.velZ ?? 0.0);
    if (Math.abs(curVelZ) <= minBounceVelZ) {
      curVelZ = 0.0;
      this.f32_98 = 0.0;
      this.velZ = 0.0;
      this.f32_a0 = 0.0;
      this.gravityZ = 0.0;
    }

    if (Math.trunc(Number(this.i32_174 ?? 0)) <= 0) {
      this.i32_174 = 1;
      this.playSoundEvent("Play_LostCity_Trap_Boulder_Rolling_Bounce", 0.0);
      this.f32_90 = Number(this.f32_90 ?? this.velX ?? 0.0) + rollBoostX;
      this.velX = this.f32_90;
      this.f32_94 = Number(this.f32_94 ?? this.velY ?? 0.0) + rollBoostY;
      this.velY = this.f32_94;
      curVelZ += rollBoostZ;
    }

    const dampedVelZ = -(curVelZ * bounceDamping);
    this.f32_98 = dampedVelZ;
    this.velZ = dampedVelZ;
    return Boolean(super.onFlightComplete(board));
  }

  // vfunc_39 @ 0x1235c8c
  onPostImpact(board) {
    this.i32_174 = 0;
    this.playSoundEvent("Play_LostCity_Trap_Boulder_Start", 0.0);
    return Boolean(board || true);
  }
}

RtClassRegistry.registerOopClass(
  "BoulderProjectile",
  BoulderProjectile,
  "Projectile",
  BoulderProjectile.binaryMetadata
);
export default BoulderProjectile;
