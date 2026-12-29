/**
 * ZombieZombossMech_Dark.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieZombossMech_Dark.
 * RTTI Inheritance: ZombieZombossMech_Dark -> ZombieZombossMech -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23ce618 (256 virtual slots)
 * Bound Solstice Entities: zombossmech_dark, zombossmech_dark2, zombossmech_dark_battlez, zombossmech_dark_rift, zombossmech_modern_dark
 */
import { ZombieZombossMech } from "./ZombieZombossMech.mjs";
import { ZOMBIE_STATE, stateTableForChain } from "../core/CppCores.mjs";

const DARK_MAGNET_STUN_EXCLUDED_STATES = new Set([20, 22, 23, 24, 25, 26]);

export class ZombieZombossMech_Dark extends ZombieZombossMech {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23ce618",
    virtualSlotCount: 256,
    rttiChain: ["ZombieZombossMech_Dark","ZombieZombossMech","ZombieWithActions","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["zombossmech_dark","zombossmech_dark2","zombossmech_dark_battlez","zombossmech_dark_rift","zombossmech_modern_dark"],
    referencedClipsAndEvents: ["magnetshroom","intro_roar","hit_ground","intro_flyover","back_columns_flamed","onMagnetStunAnimDone","onMagnetStunEndAnimDone","summoning"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieZombossMech_Dark" });
  }

  // sub_af41d0 (0xaf41d0): resolve active ZombossStage entry for current stage index (+0x488),
  // supporting UnlimitedStages (+0x2b8, +0x2d8..0x2e0) and fixed Stages (+0x2a0..0x2a8).
  cppResolveDarkStage(propsArg = null) {
    const props = propsArg || (typeof this.cppProps === "function" ? this.cppProps() : null) || this.rawProps || {};
    const stages = Array.isArray(props.Stages) ? props.Stages : (Array.isArray(this.zombossStages) ? this.zombossStages : []);
    if (!stages.length) return null;
    let idx = Math.max(0, Math.trunc(Number(this.i32_488 ?? this.zombossStageIdx ?? 0)));
    const unlim = props.UnlimitedStages;
    if (unlim && unlim.UseUnlimitedStages && Array.isArray(unlim.StagesPerCycle) && unlim.StagesPerCycle.length > 0) {
      let rem = idx;
      for (let i = 0; i < unlim.StagesPerCycle.length; i++) {
        rem -= Math.trunc(Number(unlim.StagesPerCycle[i] || 0));
        if (rem < 0) return stages[Math.min(i, stages.length - 1)];
      }
      return stages[stages.length - 1];
    }
    return stages[Math.min(idx, stages.length - 1)] || stages[0];
  }

  // ZombieZombossMech_Dark::vfunc_29 @ 0xb05f74
  updateObject(dt = 1 / 60) {
    // 0xb05f74..0xb0624c (182 instructions): checks Magnet-shroom Plant Food pull, then runs base mech update (0xaded1c).
    const board = this.m_board || null;
    const curState = typeof this.cppState === "function" ? this.cppState() : ZOMBIE_STATE.WALK;
    const curHandler = this.m_cppHandler || null;

    // sub_b0624c (0xb0624c): eligible when not in excluded Zomboss states (0x1bcf9d0) and not running ZombossJumpActionHandler (0x6fd1a8).
    const isJumpHandler = Boolean(curHandler && curHandler.handlerClass === "ZombossJumpActionHandler");
    const inStageStun = Number(this.stunTimer || 0) > 0;
    const canEnterMagnetStun = !DARK_MAGNET_STUN_EXCLUDED_STATES.has(curState) && !isJumpHandler && !inStageStun;

    if (canEnterMagnetStun && board && Array.isArray(board.plants)) {
      // sub_9bc6e4 (0x9bc6e4): query live plants with TypeName === "magnetshroom".
      // sub_1271f48 (0x1271f48): check whether Magnet-shroom Plant Food ability is active.
      for (let i = 0; i < board.plants.length; i++) {
        const p = board.plants[i];
        if (!p || !(p.hp > 0)) continue;
        if (String(p.id || "").toLowerCase() !== "magnetshroom") continue;
        if (Boolean(p.pfActive || Number(p.pfTimer || 0) > 0)) {
          // sub_c3d428 (0xc3d428): transition into state 26 ("ZombossDarkMagnetStun").
          if (typeof this.cppSetState === "function") {
            this.cppSetState(26);
          }
          break;
        }
      }
    }

    // Delegated base update at 0xaded1c & stage retreat dispatch (0xb3bcf0): advance mech clock (+0x508),
    // check half-health stage damage (+0x511), and dispatch RetreatAction via selectZombossPhaseAction(21).
    const stepDt = Number.isFinite(Number(dt)) && Number(dt) > 0 ? Number(dt) : 1 / 60;
    this.f32_508 = Number(this.f32_508 || 0) + stepDt;
    if (!this.u8_511 && Number(this.hp || 0) < Number(this.maxHp || 1) * 0.5) {
      this.u8_511 = 1;
    }
    if (this.u8_510 && !inStageStun) {
      const hasButter = Number(this.butterTimer || 0) > 0 || (typeof this.cppHasCondition === "function" && this.cppHasCondition(2));
      if (!hasButter) {
        this.u8_510 = 0;
        this.selectZombossPhaseAction(21);
      }
    }
    return 1;
  }

  // ZombieZombossMech_Dark::vfunc_170 @ 0xb06394
  onPopAnimEvent(arg1 = "", arg2 = "", arg3 = 0) {
    // 0xb06394..0xb065b4 (136 instructions): handles PopAnim frame events on POPANIM_ZOMBIE_ZOMBIE_DARK_ZOMBOSS.
    const eventName = typeof arg1 === "string" ? arg1 : (typeof arg2 === "string" ? arg2 : "");
    const frameIndex = Number(arg3 || 0);
    const board = this.m_board || null;

    if (eventName === "intro_roar" || eventName === "hit_ground" || eventName === "intro_flyover") {
      // 0xb06424..0xb06580: each event calls ShakeBoard (sub_abb580) with its own x, y, duration
      this.m_introShakeCount = Number(this.m_introShakeCount || 0) + 1;
      this.m_lastShakeFrame = frameIndex;
      if (eventName === "intro_roar") board?._shakeBoard?.(6, 3, 0.5);
      else if (eventName === "hit_ground") board?._shakeBoard?.(5, -5, 0.2);
      else board?._shakeBoard?.(10, -5, 2.0);
      return 1;
    }

    if (eventName === "back_columns_flamed") {
      // 0xb0644c..0xb06560: spawn permanent (3.4028235e+38f) GridSquareCoveringFlame (0x11d7814 / 0x11d8804)
      // on column (boardCols - 2) with flame type 2 (POPANIM_EFFECTS_SCORCHED_EARTH_EDGE, clip "animation2")
      // and column (boardCols - 1) with flame type 1 (POPANIM_EFFECTS_SCORCHED_EARTH, clip "animation2").
      const boardCols = Math.max(2, Math.trunc(Number((board && board.COLS) || 9)));
      const boardRows = Math.max(1, Math.trunc(Number((board && board.ROWS) || 5)));
      const lawnX = Number((board && board.LAWN_X) ?? 457.0);
      const lawnY = Number((board && board.LAWN_Y) ?? 107.36);
      const cellW = Number((board && board.CELL_W) ?? 98.304);
      const cellH = Number((board && board.CELL_H) ?? 116.736);
      const edgeCol = boardCols - 2;
      const backCol = boardCols - 1;
      let scorchedCount = 0;

      for (let row = 0; row < boardRows; row++) {
        scorchedCount += 1;
        if (board && Array.isArray(board.splats)) {
          board.splats.push({
            pam: "POPANIM_EFFECTS_SCORCHED_EARTH_EDGE",
            clip: "animation2",
            x: lawnX + (edgeCol + 0.5) * cellW,
            y: lawnY + (row + 0.5) * cellH,
            scale: 1.0,
            elapsed: 0,
            dur: 1.5,
            renderOrder: 300100 + row,
          });
        }
      }
      for (let row = 0; row < boardRows; row++) {
        scorchedCount += 1;
        if (board && Array.isArray(board.splats)) {
          board.splats.push({
            pam: "POPANIM_EFFECTS_SCORCHED_EARTH",
            clip: "animation2",
            x: lawnX + (backCol + 0.5) * cellW,
            y: lawnY + (row + 0.5) * cellH,
            scale: 1.0,
            elapsed: 0,
            dur: 1.5,
            renderOrder: 300100 + row,
          });
        }
      }
      this.m_scorchedBackColumns = scorchedCount;
      return scorchedCount;
    }

    return 0;
  }

  // ZombieZombossMech_Dark::vfunc_219 @ 0xb05df8
  selectZombossPhaseAction(nextState = 21) {
    // 0xb05df8..0xb05f74 (95 instructions): queues ZombossDarkWalkActionHandler (0xb049c4) for stage RetreatAction (+32),
    // computes target grid cell (0x114e98c for death state 24, else 0xaddecc), stores pending state (+0x448 via 0x107bd00),
    // and enters action-dispatch state 16 (0xc3d428).
    const board = this.m_board || null;
    const props = (typeof this.cppProps === "function" ? this.cppProps() : null) || this.rawProps || {};
    const stage = this.cppResolveDarkStage(props);
    const retreatActionRef = (stage && stage.RetreatAction) || "RTID(ZombossDarkWalk1@ZombieActions)";

    const boardCols = Math.max(2, Math.trunc(Number((board && board.COLS) || 9)));
    const boardRows = Math.max(2, Math.trunc(Number((board && board.ROWS) || 5)));
    const lawnX = Number((board && board.LAWN_X) ?? 457.0);
    const cellW = Number((board && board.CELL_W) ?? 98.304);
    const minCol = Math.max(0, Math.trunc(Number(props.MinColumn ?? 1)));
    const maxCol = Math.min(boardCols - 1, Math.trunc(Number(props.MaxColumn ?? 7)));
    const rowSpan = Math.max(1, Math.trunc(Number((props.GridExtents && props.GridExtents.mY) ?? this.zombossRowSpan ?? 2)));
    const maxTopRow = Math.max(0, boardRows - rowSpan);

    let targetCol = maxCol;
    let targetRow = Math.min(3, maxTopRow);
    if (Number(nextState) === 24) {
      // sub_114e98c (0x114e98c): ZombossBattleModule death cell coordinates.
      targetCol = Math.min(maxCol, Math.max(minCol, boardCols - 2));
      targetRow = Math.min(2, maxTopRow);
    } else {
      // sub_addecc (0xaddecc) & sub_b5c9e0 (0xb5c9e0): retreat column clamped to [MinColumn..MaxColumn], row 3.
      targetCol = Math.max(minCol, maxCol);
      targetRow = Math.min(3, maxTopRow);
    }

    const startX = Number(this.x || (lawnX + (maxCol + 0.5) * cellW));
    const targetX = lawnX + (targetCol + 0.5) * cellW;
    const zombieRef = this;

    // sub_b049c4 (0xb049c4) & sub_6fb5e0 (0x6fb5e0): create ZombossDarkWalkActionHandler with target {col, row}.
    const darkWalkHandler = {
      handlerClass: "ZombossDarkWalkActionHandler",
      retreatActionRef,
      targetCol,
      targetRow,
      elapsed: 0,
      duration: 0.45,
      done: false,
      cppStart() {
        this.elapsed = 0;
        this.done = false;
      },
      cppUpdate() {
        this.elapsed += 1 / 60;
        const u = Math.min(1.0, this.elapsed / Math.max(0.05, this.duration));
        zombieRef.x = startX + (targetX - startX) * u;
        if (u >= 1.0) {
          zombieRef.x = targetX;
          zombieRef.row = targetRow;
          zombieRef.visualRow = targetRow;
          this.done = true;
        }
      },
      cppEnd() {
        zombieRef.x = targetX;
        zombieRef.row = targetRow;
        zombieRef.visualRow = targetRow;
      },
      cppIsDone() {
        return this.done;
      },
    };

    const queue = this.m_cppActionQueue || (this.m_cppActionQueue = []);
    queue.push(darkWalkHandler);
    this.m_retreatWalkCount = Number(this.m_retreatWalkCount || 0) + 1;

    // sub_107bd00 (0x107bd00): store post-action state (+0x448). Fall back to WALK when base ZombossIdle slot is absent.
    const desiredState = Number(nextState);
    this.m_cppPendingState = (desiredState === 21 && typeof this.enterStateZombossIdle !== "function")
      ? ZOMBIE_STATE.WALK
      : desiredState;

    // sub_c3d428 (0xc3d428): enter ZombieWithActions dispatch state 16.
    if (typeof this.cppSetState === "function") {
      this.cppSetState(16);
    }
    return 1;
  }

  // ZombieZombossMech_Dark::vfunc_228 @ 0xb070e4
  canZombossCrushPlant(_plantTypeName = "") {
    // 0xb070e4..0xb070ec (2 instructions): mov w0, #1; ret.
    return 1;
  }

  // ZombieZombossMech_Dark::vfunc_253 @ 0xb065b4
  enterStateZombossDarkMagnetStun(_prevState = 0) {
    // 0xb065b4..0xb067cc (134 instructions): enter state 26 ("ZombossDarkMagnetStun").
    this.u8_564 = 1;
    this.u8_565 = 0;
    this.m_magnetStunCondition29 = true;

    // sub_af41d0 (0xaf41d0) & sub_c4859c (0xc4859c): apply stage StunDamageMultiplier (+0x2c) to zombie (+0x190).
    const props = (typeof this.cppProps === "function" ? this.cppProps() : null) || this.rawProps || {};
    const stage = this.cppResolveDarkStage(props);
    const stunDamageMul = Number((stage && stage.StunDamageMultiplier) ?? this.zombossStunDamageScale ?? 1.25);
    this.damageScale = Number.isFinite(stunDamageMul) && stunDamageMul > 0 ? stunDamageMul : 1.25;

    // Clear active charge/movement (base slot 230 @ 0xb5d954) & start stun flash curve (sub_adf940 @ 0xadf940).
    if (typeof this.resetZombossMovementAndProjectiles === "function") {
      this.resetZombossMovementAndProjectiles();
    } else {
      this.zombossChargeState = null;
    }
    this.hitFlashTimer = 0.2;

    // sub_b067cc (0xb067cc): play "vulnerable" once with callback "onMagnetStunAnimDone" -> loop "vulnerable_loop".
    if (typeof this.cppPlayAnim === "function") {
      this.cppPlayAnim("vulnerable", "once", () => {
        this.u8_564 = 0;
        if (this.cppState() === 26 && !this.u8_565) {
          this.cppPlayAnim("vulnerable_loop", "loop", null);
        }
      });
    } else {
      this.u8_564 = 0;
    }
    return 1;
  }

  // ZombieZombossMech_Dark::vfunc_254 @ 0xb06b54
  updateStateZombossDarkMagnetStun() {
    // 0xb06b54..0xb06d98 (145 instructions): holds magnet stun until state elapsed > MagnetStunDuration (+0x2f8),
    // then plays "vulnerable_end" (0xb06eac) with callback "onMagnetStunEndAnimDone".
    if (this.u8_564 === 0 && this.u8_565 === 0) {
      const props = (typeof this.cppProps === "function" ? this.cppProps() : null) || this.rawProps || {};
      // sub_b06d98 (0xb06d98): ZombieZombossMechDarkProps.MagnetStunDuration (+0x2f8, default 2.0s).
      const magnetStunDuration = Number(props.MagnetStunDuration ?? 2.0);
      const stateElapsed = Number(this.m_cppStateTime || 0);
      if (stateElapsed > magnetStunDuration) {
        this.u8_565 = 1;
        this.m_magnetStunCondition29 = false;
        // sub_b06eac (0xb06eac): play "vulnerable_end" once -> "onMagnetStunEndAnimDone".
        if (typeof this.cppPlayAnim === "function") {
          this.cppPlayAnim("vulnerable_end", "once", () => {
            this.cppStopAnim();
            const returnState = typeof this.enterStateZombossIdle === "function" ? 21 : ZOMBIE_STATE.WALK;
            this.cppSetState(returnState);
          });
        }
      }
    }
    return 1;
  }

  // ZombieZombossMech_Dark::vfunc_255 @ 0xb070ac
  exitStateZombossDarkMagnetStun(_nextState = 0) {
    // 0xb070ac..0xb070e4 (14 instructions): clear condition 29 (0xc420d0), reset rig tint (0x9e06f8),
    // and restore incoming damage multiplier to 1.0f (0xc4859c).
    this.m_magnetStunCondition29 = false;
    this.hitFlashTimer = 0;
    this.damageScale = 1.0;
    this.u8_564 = 0;
    this.u8_565 = 0;
    return 1;
  }

  // C++ core frame driver (?engine=cpp): registers state 26 (0xb056a8) and drives Dark Zomboss C++ lifecycle.
  cppStep(dt, spdFactor, board) {
    if (board && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
    }
    if (!board) return false;

    const table = stateTableForChain(this.cppChain());
    if (!table.has(26)) {
      // sub_b056a8 (0xb056a8): register state 26 "ZombossDarkMagnetStun" (enter=253, update=254, exit=255).
      table.set(26, { id: 26, name: "ZombossDarkMagnetStun", enter: 253, update: 254, exit: 255 });
    }

    if (!this._cppDarkInited) {
      this._cppDarkInited = true;
      this.f32_508 = 0;
      this.i32_488 = Math.max(0, Math.trunc(Number(this.zombossStageIdx || 0)));
      this._cppLastStageIdx = this.i32_488;
      this.u8_510 = 0;
      this.u8_511 = 0;
      this.u8_564 = 0;
      this.u8_565 = 0;
      this.m_scorchedBackColumns = 0;
      this.m_introShakeCount = 0;
      this.m_retreatWalkCount = 0;
      Object.defineProperty(this, "_cppKnownMinions", {
        value: new WeakSet(),
        writable: true,
        enumerable: false,
        configurable: true,
      });
      if (Array.isArray(board.zombies)) {
        for (let i = 0; i < board.zombies.length; i++) {
          if (board.zombies[i]) this._cppKnownMinions.add(board.zombies[i]);
        }
      }
      // Enter ZombossIntro (state 20, 0xadf320): invincible during "intro" clip, firing 0xb06394 frame events.
      this.m_cppState = 20;
      this.m_cppStateTime = 0;
      this.invincible = true;
      this.cppPlayAnim("intro", "once", () => {
        this.invincible = false;
        this.cppStopAnim();
        this.m_cppState = typeof this.enterStateZombossIdle === "function" ? 21 : ZOMBIE_STATE.WALK;
        this.m_cppStateTime = 0;
      });
    }

    if (!(this.hp > 0) || this.bleedingOut || this.dyingHeadless) {
      if (this.cppState() >= ZOMBIE_STATE.FIRST_CLASS_STATE) this.cppSetState(ZOMBIE_STATE.WALK);
      if (this._cppAnim) this.cppStopAnim();
      return false;
    }

    this.i32_488 = Math.max(0, Math.trunc(Number(this.zombossStageIdx || 0)));

    // Stage transition (0xb3bcf0) or butter contact (0xb5bc0c) schedules RetreatAction (selectZombossPhaseAction @ 0xb05df8).
    if (this.i32_488 > Number(this._cppLastStageIdx || 0)) {
      this._cppLastStageIdx = this.i32_488;
      this.u8_510 = 1;
      if (this._cppAnim && this.cppState() === ZOMBIE_STATE.WALK) {
        this.cppStopAnim();
      }
    }
    if (Number(this.butterTimer || 0) > 0 || (typeof this.cppHasCondition === "function" && this.cppHasCondition(2))) {
      this.u8_510 = 1;
    }

    // Check footprint plants against slot 228 (canZombossCrushPlant @ 0xb070e4, called from 0xb5b7e0).
    if (Array.isArray(board.plants) && board.plants.length > 0) {
      const lawnX = Number(board.LAWN_X ?? 457.0);
      const cellW = Number(board.CELL_W ?? 98.304);
      const zCol = cellW > 0 ? Math.floor((Number(this.x || lawnX) - lawnX) / cellW) : 6;
      const colSpan = Math.max(1, Math.trunc(Number(this.zombossColSpan || 3)));
      const rowSpan = Math.max(1, Math.trunc(Number(this.zombossRowSpan || 2)));
      const topRow = Math.trunc(Number(this.row || 0));
      for (let i = 0; i < board.plants.length; i++) {
        const p = board.plants[i];
        if (!p || !(p.hp > 0)) continue;
        if (p.col >= zCol - 1 && p.col < zCol - 1 + colSpan && p.row >= topRow && p.row < topRow + rowSpan) {
          this.canZombossCrushPlant(String(p.id || ""));
        }
      }
    }

    const sdt = dt * spdFactor;
    this.m_cppStateTime = Number(this.m_cppStateTime || 0) + sdt;
    this.updateObject(sdt);
    this.cppAdvanceAnim(sdt);

    const curEntry = table.get(this.cppState());
    if (curEntry && curEntry.update != null) {
      this.cppCall(curEntry.update);
    }

    // Play ZombieAnimRig_ZombossMech_Dark summon clip ("summoning" @ 0xc01950) when Dark Ages minions spawn.
    if (this.cppState() === ZOMBIE_STATE.WALK && !this._cppAnim && Number(this.stunTimer || 0) <= 0 && Array.isArray(board.zombies)) {
      let sawNewMinion = false;
      for (let i = 0; i < board.zombies.length; i++) {
        const oz = board.zombies[i];
        if (!oz || oz === this || this._cppKnownMinions.has(oz)) continue;
        this._cppKnownMinions.add(oz);
        sawNewMinion = true;
      }
      if (sawNewMinion) {
        this.cppPlayAnim("summoning", "once", () => {
          this.cppStopAnim();
        });
      }
    }

    return this.cppOwnsFrame();
  }
}
