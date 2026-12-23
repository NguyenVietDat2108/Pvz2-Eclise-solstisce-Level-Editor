/**
 * ZombieZombossMech_Dino.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieZombossMech_Dino.
 * RTTI Inheritance: ZombieZombossMech_Dino -> ZombieZombossMech -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23cee58 (253 virtual slots)
 * Bound Solstice Entities: zombossmech_dino, zombossmech_dino2, zombossmech_dino_battlez, zombossmech_dino_rift, zombossmech_modern_dino
 */
import { ZombieZombossMech } from "./ZombieZombossMech.mjs";
import { removeLilyPadsAt } from "../boardEntities/PlantGroup.mjs";
import { ZOMBIE_STATE, stateTableForChain } from "../core/CppCores.mjs";

export class ZombieZombossMech_Dino extends ZombieZombossMech {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23cee58",
    virtualSlotCount: 253,
    rttiChain: ["ZombieZombossMech_Dino","ZombieZombossMech","ZombieWithActions","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["zombossmech_dino","zombossmech_dino2","zombossmech_dino_battlez","zombossmech_dino_rift","zombossmech_modern_dino"],
    referencedClipsAndEvents: ["hit_ground","Play_Zomb_Egypt_Zomboss_Attack_Projectile_Impact","summon_dinosaurs","rocket_buildup","rocket_launch"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieZombossMech_Dino" });
  }

  // sub_af41d0 (0xaf41d0): resolve active ZombossStage entry for current stage index (+0x488),
  // supporting UnlimitedStages (+0x2b8, +0x2d8..0x2e0) and fixed Stages (+0x2a0..0x2a8, stride 104).
  cppResolveDinoStage(propsArg = null) {
    const props = propsArg || (typeof this.cppProps === "function" ? this.cppProps() : null) || this.rawProps || {};
    const stages = Array.isArray(props.Stages) ? props.Stages : (Array.isArray(this.zombossStages) ? this.zombossStages : []);
    if (!stages.length) return null;
    const idx = Math.max(0, Math.trunc(Number(this.i32_488 ?? this.zombossStageIdx ?? 0)));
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

  // ZombieZombossMech_Dino::vfunc_29 @ 0xb13c84
  updateObject(dt = 1 / 60) {
    // 0xb13c84..0xb13c88 (1 instruction): tail-calls base mech update (0xaded1c), advancing mech clock (+0x508),
    // recording half-health stage damage (+0x511), and dispatching RetreatAction (21) when +0x510 is pending.
    const stepDt = Number.isFinite(Number(dt)) && Number(dt) > 0 ? Number(dt) : 1 / 60;
    this.f32_508 = Number(this.f32_508 || 0) + stepDt;
    if (!this.u8_511 && Number(this.hp || 0) < Number(this.maxHp || 1) * 0.5) {
      this.u8_511 = 1;
    }
    const inStageStun = Number(this.stunTimer || 0) > 0;
    if (this.u8_510 && !inStageStun) {
      const hasButter = Number(this.butterTimer || 0) > 0 || (typeof this.cppHasCondition === "function" && this.cppHasCondition(2));
      if (!hasButter) {
        this.u8_510 = 0;
        this.selectZombossPhaseAction(21);
      }
    }
    return 1;
  }

  // ZombieZombossMech_Dino::vfunc_44 @ 0xb13c5c
  getRenderOrder() {
    // 0xb13c5c..0xb13c70 (5 instructions): sub_abb938(407000, 5, 0) -> Board::MakeRenderOrder(407000, row=5, offset=0).
    // Renders Zombot Dinotronic Mechasaur in front of all 5 lawn rows (407000 + 5 * 10000 + 0 = 457000).
    return 407000 + 5 * 10000 + 0;
  }

  // ZombieZombossMech_Dino::vfunc_170 @ 0xb13c88
  onPopAnimEvent(arg1 = "", arg2 = "", arg3 = 0) {
    // 0xb13c88..0xb13cf8 (28 instructions): checks 10-byte PopAnim event string "hit_ground";
    // on match calls sub_abb580(board, 5, -5, 0.2f) to shake the board for 0.2s.
    const eventName = typeof arg1 === "string" && arg1.length > 0 ? arg1 : (typeof arg2 === "string" ? arg2 : "");
    if (eventName.length === 10 && eventName === "hit_ground") {
      this.m_hitGroundShakeCount = Number(this.m_hitGroundShakeCount || 0) + 1;
      this.m_lastHitGroundFrame = Number(arg3 || 0);
      const board = this.m_board || null;
      if (board) {
        board.shakeTimer = Math.max(Number(board.shakeTimer || 0), 0.2);
        board.shakeAmpX = 5;
        board.shakeAmpY = -5;
      }
      return 1;
    }
    return 0;
  }

  // ZombieZombossMech_Dino::vfunc_219 @ 0xb1367c
  selectZombossPhaseAction(nextState = 21) {
    // 0xb1367c..0xb137f8 (95 instructions): resolves active stage RetreatAction (+32 via sub_af41d0 @ 0xaf41d0),
    // creates ZombossDinoWalkActionHandler (sub_b12530 @ 0xb12530 -> sub_b12838 @ 0xb12838),
    // computes target grid cell (sub_114e98c @ 0x114e98c for state 24, else sub_addecc @ 0xaddecc & sub_b5c9e0 @ 0xb5c9e0),
    // assigns target (sub_6fb5e0 @ 0x6fb5e0), stores post-action state (sub_107bd00 @ 0x107bd00), and enters state 16 (sub_c3d428 @ 0xc3d428).
    const board = this.m_board || null;
    const props = (typeof this.cppProps === "function" ? this.cppProps() : null) || this.rawProps || {};
    const stage = this.cppResolveDinoStage(props);
    const retreatActionRef = (stage && stage.RetreatAction) || "RTID(ZombossDinoWalk1@ZombieActions)";

    const boardCols = Math.max(2, Math.trunc(Number((board && board.COLS) || 9)));
    const boardRows = Math.max(2, Math.trunc(Number((board && board.ROWS) || 5)));
    const lawnX = Number((board && board.LAWN_X) ?? 457.0);
    const cellW = Number((board && board.CELL_W) ?? 98.304);
    const minCol = Math.max(0, Math.trunc(Number(props.MinColumn ?? 6)));
    const maxCol = Math.min(boardCols - 1, Math.trunc(Number(props.MaxColumn ?? 6)));
    const rowSpan = Math.max(1, Math.trunc(Number((props.GridExtents && props.GridExtents.mY) ?? this.zombossRowSpan ?? 2)));
    const maxTopRow = Math.max(0, boardRows - rowSpan);

    let targetCol = maxCol;
    let targetRow = Math.min(3, maxTopRow);
    if (Number(nextState) === 24) {
      // sub_114e98c (0x114e98c): ZombossBattleModule death cell coordinates (+0x8c, +0x88).
      targetCol = Math.min(maxCol, Math.max(minCol, boardCols - 3));
      targetRow = Math.min(2, maxTopRow);
    } else {
      // sub_addecc (0xaddecc) & sub_b5c9e0 (0xb5c9e0): valid retreat cell clamped to [MinColumn..MaxColumn] ([6..6]), fallback row 3.
      targetCol = Math.max(minCol, maxCol);
      targetRow = Math.min(3, maxTopRow);
    }

    const startX = Number(this.x || (lawnX + (maxCol + 0.5) * cellW));
    const targetX = lawnX + (targetCol + 0.5) * cellW;
    const zombieRef = this;

    // sub_b12530 (0xb12530) & sub_6fb5e0 (0x6fb5e0): enqueue ZombossDinoWalkActionHandler with target {col, row}.
    const dinoWalkHandler = {
      handlerClass: "ZombossDinoWalkActionHandler",
      retreatActionRef,
      targetCol,
      targetRow,
      elapsed: 0,
      duration: 0.4,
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
    queue.push(dinoWalkHandler);
    this.m_dinoRetreatWalkCount = Number(this.m_dinoRetreatWalkCount || 0) + 1;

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

  // ZombieZombossMech_Dino::vfunc_222 @ 0xb137f8
  onZombossPhaseTransitionStart(targetSpec = null, boardArg = null) {
    // 0xb137f8..0xb13c5c (281 instructions): Zombot Dinotronic Mechasaur rocket/missile cell impact handler.
    const board = boardArg || this.m_board || null;
    if (!board) return 0;

    const lawnX = Number(board.LAWN_X ?? 457.0);
    const lawnY = Number(board.LAWN_Y ?? 107.36);
    const cellW = Number(board.CELL_W ?? 98.304);
    const cellH = Number(board.CELL_H ?? 116.736);

    // sub_a4db80 (0xa4db80): reads target grid coordinates {mX, mY} at arg1 + 144.
    let col = null;
    let row = null;
    if (targetSpec && typeof targetSpec === "object") {
      if (Number.isFinite(Number(targetSpec.col))) col = Math.trunc(Number(targetSpec.col));
      else if (Number.isFinite(Number(targetSpec.mX))) col = Math.trunc(Number(targetSpec.mX));
      else if (Number.isFinite(Number(targetSpec.x)) && cellW > 0) col = Math.floor((Number(targetSpec.x) - lawnX) / cellW);

      if (Number.isFinite(Number(targetSpec.row))) row = Math.trunc(Number(targetSpec.row));
      else if (Number.isFinite(Number(targetSpec.mY))) row = Math.trunc(Number(targetSpec.mY));
      else if (Number.isFinite(Number(targetSpec.y)) && cellH > 0) row = Math.floor((Number(targetSpec.y) - lawnY) / cellH);
    }

    // sub_9b9c18 (0x9b9c18) -> sub_1337020 (0x1337020) -> sub_127b810 (0x127b810):
    // Check plant group at (col, row), record indestructible flag (x23), and destroy non-indestructible plants at cell.
    let blockedByIndestructible = false;
    if (col !== null && row !== null && Array.isArray(board.plants)) {
      for (let i = board.plants.length - 1; i >= 0; i--) {
        const p = board.plants[i];
        if (!p || p.col !== col || p.row !== row) continue;
        if (p.indestructible || p.isIndestructible) {
          blockedByIndestructible = true;
          continue;
        }
        board.plants.splice(i, 1);
        removeLilyPadsAt(board, col, row);
      }
    }

    // sub_af41d0 (0xaf41d0): resolve ZombieZombossMechProps (+576 CrosshairPopAnim, +648 RocketExplosionAnimation).
    const props = (typeof this.cppProps === "function" ? this.cppProps() : null) || this.rawProps || {};
    const explosionPam = String(props.CrosshairPopAnim || "POPANIM_EFFECTS_ZOMBOSS_MISSILE_EXPLOSION_DARK");
    const explosionClip = String(props.RocketExplosionAnimation || "missile_explosion");

    // sub_a4e658 (0xa4e658): spawn Effect_PopAnim (0x1230edc) at cell center (0x9b1544) with render order 412001 (0xac46dc).
    const impactCol = col !== null ? col : 2;
    const impactRow = row !== null ? row : Math.trunc(Number(this.row || 2));
    const fxX = targetSpec && Number.isFinite(Number(targetSpec.x))
      ? Number(targetSpec.x)
      : lawnX + (impactCol + 0.5) * cellW;
    const fxY = targetSpec && Number.isFinite(Number(targetSpec.y))
      ? Number(targetSpec.y)
      : lawnY + (impactRow + 0.5) * cellH;
    if (Array.isArray(board.splats) && explosionPam) {
      board.splats.push({
        pam: explosionPam,
        clip: explosionClip,
        x: fxX,
        y: fxY,
        scale: 1.0,
        elapsed: 0,
        dur: 1.0,
        renderOrder: 412001,
      });
    }

    // sub_10b0608 (0x10b0608): play Wwise event "Play_Zomb_Egypt_Zomboss_Attack_Projectile_Impact".
    if (typeof board._playSfx === "function") {
      board._playSfx("Play_Zomb_Egypt_Zomboss_Attack_Projectile_Impact");
    }

    // 0xb13914..0xb13b60: when not blocked by an indestructible plant ((x23 & 1) == 0), resolve ZombieZombossMechDinoProps
    // via sub_b10744 (0xb10744 -> 0xb12ccc -> 0xb12e2c), apply SplashDamage (+0x2fc = 50) within SplashRadius (+0x2f8 = 2.2)
    // using sub_9b151c (0x9b151c) & sub_86fae0 (0x86fae0) with radius sqrt(SplashRadius) * 64.0f board units,
    // and trigger board shake sub_abb580(board, 3, -4, 0.25f) (0xabb580).
    if (!blockedByIndestructible) {
      const splashDamage = Number(props.SplashDamage ?? 50);
      const splashRadius = Number(props.SplashRadius ?? 2.2);
      if (splashDamage > 0 && splashRadius > 0) {
        const truncRadius = splashRadius >= 0 ? Math.trunc(splashRadius) : Math.trunc(splashRadius) + 1;
        const halfRowSpan = truncRadius >> 1;
        const minRow = impactRow - halfRowSpan;
        const maxRow = impactRow + halfRowSpan;
        const radiusBoardUnits = Math.sqrt(splashRadius) * 64.0;
        // sub_9b151c (0x9b151c): cell rect origin (col*64 + 200, row*76 + 160), size (64, 76) -> center (+32, +38).
        const centerBoardX = impactCol * 64.0 + 200.0 + 32.0;
        const centerBoardY = impactRow * 76.0 + 160.0 + 62.0;

        if (Array.isArray(board.plants)) {
          for (let i = board.plants.length - 1; i >= 0; i--) {
            const p = board.plants[i];
            if (!p || !(p.hp > 0)) continue;
            if (p.col === impactCol && p.row === impactRow) continue;
            if (p.row < minRow || p.row > maxRow) continue;
            if (p.indestructible || p.isIndestructible) continue;
            const pBoardX = p.col * 64.0 + 200.0 + 32.0;
            const pBoardY = p.row * 76.0 + 160.0 + 62.0;
            const distBoard = Math.hypot(pBoardX - centerBoardX, pBoardY - centerBoardY);
            if (distBoard <= radiusBoardUnits + 32.0) {
              if (typeof board._damagePlantFromEat === "function") {
                board._damagePlantFromEat(this, p, splashDamage);
              } else {
                p.hp = Math.max(0, Number(p.hp || 0) - splashDamage);
                if (p.hp <= 0) board.plants.splice(i, 1);
              }
            }
          }
        }

        board.shakeTimer = Math.max(Number(board.shakeTimer || 0), 0.25);
        board.shakeAmpX = 3;
        board.shakeAmpY = -4;
      }
    }

    this.m_dinoRocketImpactCount = Number(this.m_dinoRocketImpactCount || 0) + 1;
    return 1;
  }

  // ZombieZombossMech_Dino::vfunc_228 @ 0xb13cf8
  canZombossCrushPlant(_plantTypeName = "") {
    // 0xb13cf8..0xb13d00 (2 instructions): mov w0, #1; ret.
    return 1;
  }

  // C++ core frame driver (?engine=cpp): coordinates Dino Zomboss intro, anim rig clips (0xc027c4, 0xb15654, 0xb15660),
  // rocket impact callback (0xb137f8), render order (0xb13c5c), footprint crush check (0xb13cf8), and stage retreat (0xb1367c).
  cppStep(dt, spdFactor, board) {
    if (board && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
    }
    if (!board) return false;

    const table = stateTableForChain(this.cppChain());

    if (!this._cppDinoInited) {
      this._cppDinoInited = true;
      this.f32_508 = 0;
      this.i32_488 = Math.max(0, Math.trunc(Number(this.zombossStageIdx || 0)));
      this._cppLastStageIdx = this.i32_488;
      this.u8_510 = 0;
      this.u8_511 = 0;
      this.m_dinoRetreatWalkCount = 0;
      this.m_dinoRocketImpactCount = 0;
      Object.defineProperty(this, "_cppKnownMinions", {
        value: new WeakSet(),
        writable: true,
        enumerable: false,
        configurable: true,
      });
      Object.defineProperty(this, "_cppSeenRocketExplosions", {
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
      if (Array.isArray(board.explosions)) {
        for (let i = 0; i < board.explosions.length; i++) {
          if (board.explosions[i] && typeof board.explosions[i] === "object") {
            this._cppSeenRocketExplosions.add(board.explosions[i]);
          }
        }
      }

      // Enter ZombossIntro (state 20, 0xadf320): invincible during "intro" clip (233 frames, 7.767s).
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

    // Apply binary render order (slot 44 @ 0xb13c5c -> 457000).
    this.renderOrder = this.getRenderOrder();

    if (!(this.hp > 0) || this.bleedingOut || this.dyingHeadless) {
      if (this.cppState() >= ZOMBIE_STATE.FIRST_CLASS_STATE) this.cppSetState(ZOMBIE_STATE.WALK);
      if (this._cppAnim) this.cppStopAnim();
      return false;
    }

    this.i32_488 = Math.max(0, Math.trunc(Number(this.zombossStageIdx || 0)));

    // Stage transition (0xb3bcf0) or butter contact (0xb5bc0c) schedules RetreatAction (selectZombossPhaseAction @ 0xb1367c).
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

    // Check footprint plants against slot 228 (canZombossCrushPlant @ 0xb13cf8, called from 0xb5b7e0).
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

    // Collect newly fired ZombossDinoRocketFire* target cells from board.explosions (ZombossFireActionDefinition).
    const pendingImpacts = [];
    if (Array.isArray(board.explosions) && board.explosions.length > 0) {
      const lawnX = Number(board.LAWN_X ?? 457.0);
      const lawnY = Number(board.LAWN_Y ?? 107.36);
      const cellW = Number(board.CELL_W ?? 98.304);
      const cellH = Number(board.CELL_H ?? 116.736);
      const seenCellKeys = new Set();
      for (let i = 0; i < board.explosions.length; i++) {
        const exp = board.explosions[i];
        if (!exp || typeof exp !== "object" || this._cppSeenRocketExplosions.has(exp)) continue;
        this._cppSeenRocketExplosions.add(exp);
        const col = cellW > 0 ? Math.floor((Number(exp.x || 0) - lawnX) / cellW) : 2;
        const row = cellH > 0 ? Math.floor((Number(exp.y || 0) - lawnY) / cellH) : Math.trunc(Number(this.row || 2));
        const key = `${col},${row}`;
        if (seenCellKeys.has(key)) continue;
        seenCellKeys.add(key);
        pendingImpacts.push({ col, row, x: exp.x, y: exp.y });
      }
    }

    if (pendingImpacts.length > 0) {
      // Play ZombieAnimRig_ZombossMech_Dino rocket clips: "rocket_buildup" (0xb15654) -> "rocket_launch" (0xb15660)
      // and invoke slot 222 (onZombossPhaseTransitionStart @ 0xb137f8) upon rocket launch impact.
      const fireImpacts = () => {
        for (let i = 0; i < pendingImpacts.length; i++) {
          this.onZombossPhaseTransitionStart(pendingImpacts[i], board);
        }
      };
      if (this.cppState() === ZOMBIE_STATE.WALK && Number(this.stunTimer || 0) <= 0) {
        this.cppPlayAnim("rocket_buildup", "once", () => {
          fireImpacts();
          this.cppPlayAnim("rocket_launch", "once", () => {
            this.cppStopAnim();
          });
        });
      } else {
        fireImpacts();
      }
    } else if (this.cppState() === ZOMBIE_STATE.WALK && !this._cppAnim && Number(this.stunTimer || 0) <= 0 && Array.isArray(board.zombies)) {
      // Play ZombieAnimRig_ZombossMech_Dino summon clip ("summon_dinosaurs" @ 0xc027c4) when Jurassic Marsh minions spawn.
      let sawNewMinion = false;
      for (let i = 0; i < board.zombies.length; i++) {
        const oz = board.zombies[i];
        if (!oz || oz === this || this._cppKnownMinions.has(oz)) continue;
        this._cppKnownMinions.add(oz);
        sawNewMinion = true;
      }
      if (sawNewMinion) {
        this.cppPlayAnim("summon_dinosaurs", "once", () => {
          this.cppStopAnim();
        });
      }
    }

    return this.cppOwnsFrame();
  }
}
