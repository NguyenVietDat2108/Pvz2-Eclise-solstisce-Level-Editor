// ZombieBeachFastSwimmer.mjs
// Pure ES6 implementation of libPVZ2.so ZombieBeachFastSwimmer (204 virtual slots).
// RTTI Inheritance: ZombieBeachFastSwimmer -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Bound Solstice Entities: beach_fastswimmer

import { Zombie } from "./Zombie.mjs";
import { ZOMBIE_STATE } from "../core/CppCores.mjs";

export class ZombieBeachFastSwimmer extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23d8718",
    virtualSlotCount: 204,
    rttiChain: ["ZombieBeachFastSwimmer", "Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["beach_fastswimmer"],
    referencedClipsAndEvents: ["idle", "walk", "eat", "die"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieBeachFastSwimmer" });
    this.m_activeSwimScale = 1.0;
    this.m_effectiveWalkSpeed = 0.18;
    this._fastSwimmerRigSpeed = 0.18;
    this._fastSwimmerInWalk = false;
  }

  // ZombieBeachFastSwimmer::vfunc_118 @ 0xac5780
  computeSwimSpeedModifier(board = null) {
    // 0xac5780: loads base speed f32_198 (+0x198 = 0.18); when sub_c4f7a0(this) (0xc4f7a0) returns 1 (in water,
    // grounded m_position.z <= 0, and not standing on a platform +0x170 & 0x40 == 0), resolves ZombieBeachFastSwimmerProps
    // via sub_ac57cc (0xac57cc -> sub_db273c @ 0xdb273c) and multiplies by SwimSpeedMultiplier (+0x234 = 5.0)
    const b = board || this.m_board;
    if (b && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: b, writable: true, enumerable: false, configurable: true });
    }
    const props = this.cppResolveFastSwimmerProps(b);
    const baseSpd = Number(this.baseSpeed ?? this.speed ?? props.Speed ?? 0.18);
    const inWater = this.cppIsInWater(b);
    const swimMult = inWater
      ? Math.max(1.0, Number(props.SwimSpeedMultiplier ?? this.swimSpeedMultiplier ?? 5.0))
      : 1.0;
    this.m_activeSwimScale = swimMult;
    this.m_effectiveWalkSpeed = baseSpd * swimMult;
    return this.m_effectiveWalkSpeed;
  }

  // ZombieBeachFastSwimmer::vfunc_124 @ 0xac58e0
  updateStateWalk(board = null) {
    // 0xac58e0: resolves ZombieAnimRig (0x6de754), calls computeSwimSpeedModifier (0xac5780), updates rig walk speed
    // via sub_8ddaa4 (0x8ddaa4), then tail-calls Zombie::vfunc_124 (0xc506b4) to transition to ZS_Eat (2) on target
    // in AttackRect (0xc41910) or ZS_Idle (0) when gummed (+0x3a != 0)
    const b = board || this.m_board;
    if (b && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: b, writable: true, enumerable: false, configurable: true });
    }
    this._fastSwimmerInWalk = true;
    const effSpeed = this.computeSwimSpeedModifier(b);
    this.cppSyncRigWalkSpeed(effSpeed, false);
    const cppOn = Boolean(typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.cppCoresOn);
    if (cppOn) {
      const hasEatTarget = Boolean(this.eating || (typeof this.cppEatTarget === "function" && this.cppEatTarget()));
      if (hasEatTarget) {
        return this.cppSetState(ZOMBIE_STATE.EAT, false);
      }
      if ((this.gumHp || 0) > 0) {
        return this.cppSetState(ZOMBIE_STATE.IDLE, false);
      }
    }
    return effSpeed;
  }

  // ZombieBeachFastSwimmer::vfunc_125 @ 0xac5920
  exitStateWalk(nextState = 0, board = null) {
    // 0xac5920: resolves ZombieAnimRig (0x6de754), resets rig speed (+0x26c) back to base f32_198 via sub_8ddaa4
    // (0x8ddaa4) so eat/idle/die animations play at 1.0x rate, then tail-calls Zombie::vfunc_125 (0xc50714)
    const b = board || this.m_board;
    const props = this.cppResolveFastSwimmerProps(b);
    const baseSpd = Number(this.baseSpeed ?? this.speed ?? props.Speed ?? 0.18);
    this.m_activeSwimScale = 1.0;
    this.m_effectiveWalkSpeed = baseSpd;
    this._fastSwimmerInWalk = false;
    this.cppSyncRigWalkSpeed(baseSpd, true);
    void nextState;
  }

  // sub_ac57cc @ 0xac57cc -> sub_db273c @ 0xdb273c: resolve ZombieBeachFastSwimmerProps (+1088)
  cppResolveFastSwimmerProps(board = null) {
    const p = typeof this.cppProps === "function" ? this.cppProps() : null;
    if (p && Object.keys(p).length > 0) return p;
    if (this.obb && this.obb.props && this.obb.props.objdata) return this.obb.props.objdata;
    const b = board || this.m_board;
    const zm = b && typeof b._h4_getZombieMeta === "function" ? b._h4_getZombieMeta(this) : null;
    return (zm && zm.props) || this.rawProps || {};
  }

  // sub_c4c770 @ 0xc4c770: check +0x170 bit 6 (0x40) platform support (Lily Pad at current cell)
  cppIsOnWaterPlatform(board = null) {
    const b = board || this.m_board;
    if (!b || !Array.isArray(b.plants)) return false;
    const shared = (typeof window !== "undefined" && window.PvZ2ApkShared) || {};
    const lawnX = Number.isFinite(Number(b.LAWN_X)) ? Number(b.LAWN_X) : Number(shared.LAWN_X || 457.0);
    const cellW = Math.max(1, Number.isFinite(Number(b.CELL_W)) ? Number(b.CELL_W) : Number(shared.CELL_W || 84));
    const col = Math.floor(((Number(this.x) || 0) - lawnX) / cellW);
    const row = Math.round(typeof this.visualRow === "number" ? this.visualRow : Number(this.row || 0));
    if (typeof b._cellHasLilyPad === "function") {
      return Boolean(b._cellHasLilyPad(col, row));
    }
    return b.plants.some((p) => p && p.hp > 0 && p.isPad && p.col === col && p.row === row);
  }

  // sub_c4f7a0 @ 0xc4f7a0 -> sub_10b0428 @ 0x10b0428 -> sub_aade34 @ 0xaade34: grounded, not on platform, and in tide water
  cppIsInWater(board = null) {
    const b = board || this.m_board;
    if (!b) return false;
    if (Number(this.zHeightBoard || this.boardZ || this.zHeight || 0) > 0.0) return false;
    if (this.flying || this.isSpawnedFlying || this.launchArc || this._isAirborne) return false;
    if (this.cppIsOnWaterPlatform(b)) return false;
    const shared = (typeof window !== "undefined" && window.PvZ2ApkShared) || {};
    const cols = Number.isFinite(Number(b.COLS)) ? Number(b.COLS) : Number(shared.COLS || 9);
    const lawnX = Number.isFinite(Number(b.LAWN_X)) ? Number(b.LAWN_X) : Number(shared.LAWN_X || 457.0);
    const cellW = Math.max(1, Number.isFinite(Number(b.CELL_W)) ? Number(b.CELL_W) : Number(shared.CELL_W || 84));
    if (typeof b.tideCol !== "number" || !(b.tideCol < cols)) return false;
    return Number(this.x) >= lawnX + b.tideCol * cellW + 14;
  }

  // sub_8ddaa4 @ 0x8ddaa4: update ZombieAnimRig (+0x26c) walk playback speed
  cppSyncRigWalkSpeed(targetSpeed, resetToBase = false) {
    this._fastSwimmerRigSpeed = Number(targetSpeed || 0.18);
    const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : this.m_animRig;
    if (rig) {
      rig.m_walkSpeed = this._fastSwimmerRigSpeed;
      rig.m_animRateScale = resetToBase ? 1.0 : Number(this.m_activeSwimScale || 1.0);
    }
  }

  // C++ core step ensuring WALK -> EAT / IDLE transitions invoke exitStateWalk (slot 125) via cppSetState
  cppStep(dt, spdFactor, board) {
    if (board && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
    }
    if (this._cppInited && this.hp > 0 && !this.bleedingOut && !this.dyingHeadless) {
      const cur = this.cppState();
      if (cur === ZOMBIE_STATE.WALK && this.eating) {
        this.cppSetState(ZOMBIE_STATE.EAT, false);
      } else if (cur === ZOMBIE_STATE.WALK && (this.gumHp || 0) > 0) {
        this.cppSetState(ZOMBIE_STATE.IDLE, false);
      }
    }
    return super.cppStep(dt, spdFactor, board);
  }

  // Default & C++ runtime bridge returning the active swim speed multiplier (1.0 on land/LilyPad, SwimSpeedMultiplier in water)
  cppStepFastSwimmerWalk(board = null) {
    const b = board || this.m_board;
    const cppOn = Boolean(typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.cppCoresOn);
    if (!cppOn) {
      this.updateStateWalk(b);
    } else if (!this._fastSwimmerInWalk) {
      this.computeSwimSpeedModifier(b);
    }
    return Math.max(1.0, Number(this.m_activeSwimScale || 1.0));
  }
}
