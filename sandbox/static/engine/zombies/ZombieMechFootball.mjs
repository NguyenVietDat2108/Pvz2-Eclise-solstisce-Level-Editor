/**
 * ZombieMechFootball.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieMechFootball.
 * RTTI Inheritance: ZombieMechFootball -> ZombieMech -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23d2db0 (210 virtual slots)
 * Bound Solstice Entities: football_mech, football_mech_template
 */
import { ZombieMech } from "./ZombieMech.mjs";
import { ZOMBIE_STATE } from "../core/CppCores.mjs";

const STATE_MF_PUSH = 17; // ZombieMechFootball sub_b518a0 (0xb518a0): ZS_MF_Push (slots 207, 208, 209)

export class ZombieMechFootball extends ZombieMech {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23d2db0",
    virtualSlotCount: 210,
    rttiChain: ["ZombieMechFootball", "ZombieMech", "Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["football_mech", "football_mech_template"],
    referencedClipsAndEvents: ["eat", "push", "Play_Zomb_Future_Football_Mvmt_Attack", "Play_Zomb_Future_Football_Mvmt_Fling"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieMechFootball" });
  }

  // sub_b52230 (0xb52230): resolves ZombieMechFootballProps from zombie +0x440 weak pointer
  cppResolveFootballProps() {
    const merged = {};
    if (typeof this.cppProps === "function") {
      Object.assign(merged, this.cppProps() || {});
    }
    if (this.rawProps) Object.assign(merged, this.rawProps);
    if (this.extraProps) Object.assign(merged, this.extraProps);
    return merged;
  }

  // sub_c3e43c(this, 3) (0xc3e43c): true when condition group 3 (freeze / stun / butter / EMP stun) immobilizes the mech
  cppIsImmobilizedCond3() {
    const conds = this.activeConditions || {};
    return Boolean(
      (this.freezeTimer || 0) > 0 ||
      (this.stunTimer || 0) > 0 ||
      (this.butterTimer || 0) > 0 ||
      (this.empStunTimer || 0) > 0 ||
      conds.freeze > 0 ||
      conds.stun > 0 ||
      conds.butter > 0 ||
      conds.empea > 0 ||
      conds.stunion > 0 ||
      conds.iceblock > 0 ||
      (typeof this.cppHasCondition === "function" && (this.cppHasCondition(29) || this.cppHasCondition(5) || this.cppHasCondition(6)))
    );
  }

  // Zombie::vfunc_108 (0xc41910) & sub_d82204 (0xd82204): resolves current live target in AttackRect at push check or frame 21
  cppResolveAttackTarget() {
    const b = this.m_board;
    if (!b) return this._cppLiveEatTarget || null;
    const cellW = Number(b.CELL_W) || 64;
    const isHypno = Boolean(this.hypnotized || this.walkingRight || (typeof this.cppHasCondition === "function" && this.cppHasCondition(23)));

    if (isHypno) {
      const atk = typeof b._getZombieAttackRectBoard === "function" ? b._getZombieAttackRectBoard(this) : null;
      if (Array.isArray(b.zombies)) {
        for (const other of b.zombies) {
          if (!other || other === this || !(other.hp > 0) || other.bleedingOut || other.dyingHeadless || other.hypnotized) continue;
          if (other.row !== this.row) continue;
          if (atk && typeof b._getZombieCollisionRectBoard === "function" && typeof b._rectsOverlapStrictBoard === "function") {
            if (b._rectsOverlapStrictBoard(atk, b._getZombieCollisionRectBoard(other))) {
              return { kind: "zombie", entity: other };
            }
          } else if (Math.abs(Number(other.x) - Number(this.x)) <= cellW * 0.85) {
            return { kind: "zombie", entity: other };
          }
        }
      }
      return null;
    }

    const atk = typeof b._getZombieAttackRectBoard === "function" ? b._getZombieAttackRectBoard(this) : null;
    if (Array.isArray(b.plants)) {
      let bestPlant = null;
      let bestCol = -999;
      for (const p of b.plants) {
        if (!p || !(p.hp > 0) || p.row !== this.row || p.isPad) continue;
        if (typeof b._isPlantTargetable === "function" && !b._isPlantTargetable(p)) continue;
        const hName = typeof b._h4_plantHeightName === "function" ? b._h4_plantHeightName(p) : "normal";
        if (!this.canTargetPlantHeight(hName)) continue;
        let overlaps = false;
        if (atk && typeof b._getPlantCollisionRectBoard === "function" && typeof b._rectsOverlapStrictBoard === "function") {
          overlaps = b._rectsOverlapStrictBoard(atk, b._getPlantCollisionRectBoard(p));
        } else {
          const px = typeof p.worldX === "number" ? p.worldX : (Number(b.LAWN_X) || 200) + (Number(p.col) + 0.5) * cellW;
          overlaps = Math.abs(Number(this.x) - px) <= cellW * 0.95;
        }
        if (overlaps && Number(p.col) >= bestCol) {
          bestCol = Number(p.col);
          bestPlant = p;
        }
      }
      if (bestPlant) return { kind: "plant", entity: bestPlant };
    }

    const cached = this._cppLiveEatTarget;
    if (cached && cached.hp > 0 && Array.isArray(b.plants) && b.plants.includes(cached) && cached.row === this.row) {
      const hName = typeof b._h4_plantHeightName === "function" ? b._h4_plantHeightName(cached) : "normal";
      const px = typeof cached.worldX === "number" ? cached.worldX : (Number(b.LAWN_X) || 200) + (Number(cached.col) + 0.5) * cellW;
      if (this.canTargetPlantHeight(hName) && Math.abs(Number(this.x) - px) <= cellW * 1.15) {
        return { kind: "plant", entity: cached };
      }
    }
    return null;
  }

  // sub_b51d48 (0xb51d48): executes frame-21 "push" command across PlantGroup (sub_9e8788 -> sub_9e8794), GridItem, or Zombie
  cppExecuteFootballPush() {
    if (this.cppIsImmobilizedCond3()) return false;
    const b = this.m_board;
    if (!b) return false;
    const hit = this.cppResolveAttackTarget();
    if (!hit || !hit.entity) return false;

    const props = this.cppResolveFootballProps();
    const cellW = Number(b.CELL_W) || 64;
    const panCol = (Number(this.x) - (Number(b.LAWN_X) || 0)) / cellW;

    // sub_b51d48 (0xb51d48) branch 3: target->vfunc_4(Zombie) deals PushDamageToZombies (+0x288 = 400) via vfunc_35
    if (hit.kind === "zombie") {
      const pushDmg = Number(props.PushDamageToZombies ?? 400);
      if (typeof b._damageZombie === "function") {
        b._damageZombie(hit.entity, pushDmg, { instigator: this });
      } else {
        hit.entity.hp = Math.max(0, Number(hit.entity.hp || 0) - pushDmg);
      }
      return true;
    }

    // sub_b51d48 (0xb51d48) branch 1: PlantGroup -> sub_13388a8 (0x13388a8) & sub_9e8794 (0x9e8794) with dir = -1
    const tp = hit.entity;
    const row = Number(this.row);
    const startCol = Number(tp.col);
    const maxCols = Number(b.GRID_COLS || b.COLS || 9);
    const dir = -1; // sub_9e8788 (0x9e8788) calls sub_9e8794(arg0, col, row, -1)

    let curCol = startCol;
    const chainCols = [];
    let blocked = false;

    while (curCol >= 0 && curCol < maxCols) {
      const cellPlants = (b.plants || []).filter((p) => p && p.row === row && p.col === curCol && !p.isPad && p.hp > 0);
      if (!cellPlants.length) break;
      // sub_13388a8 (0x13388a8) & sub_9e84dc (0x9e84dc): Plant-Food active (+0x148), invulnerable, fusing, or unpushable blocks chain with 0 plant damage
      for (const cp of cellPlants) {
        if (cp.invulnerable || cp.isMint || (cp.pfTimer || 0) > 0 || cp._relocation || (cp.instantFuse || 0) > 0) {
          blocked = true;
          break;
        }
      }
      if (blocked) break;
      chainCols.push(curCol);
      curCol += dir;
    }

    if (blocked || !chainCols.length) return false;
    if (curCol >= 0 && curCol < maxCols && typeof b._h4_isCellBlockedByRelocObstacle === "function" && b._h4_isCellBlockedByRelocObstacle(curCol, row)) {
      // sub_9e8794 (0x9e8794) loc_9e8a5c: when x28 != 0 (blocked by obstacle), aborts without damaging plants
      return false;
    }

    // sub_9e83f4 (0x9e83f4) & sub_b51d48 (0xb51d48): play "Play_Zomb_Future_Football_Mvmt_Fling" on successful push/fling
    if (typeof b._playSfx === "function") {
      b._playSfx("Play_Zomb_Future_Football_Mvmt_Fling", panCol);
    }

    // sub_9e8794 (0x9e8794) loc_9e8ab0..loc_9e8a74: relocate contiguous chain from back-most cell forward by -1 column
    for (let ci = chainCols.length - 1; ci >= 0; ci--) {
      const srcCol = chainCols[ci];
      const dstCol = srcCol + dir;
      const movingPlants = (b.plants || []).filter(
        (p) => p && p.row === row && p.col === srcCol && !p.isPad && !p.isMint && !p.invulnerable && !p._relocation && p.hp > 0 && !(p.instantFuse > 0)
      );
      for (let pi = 0; pi < movingPlants.length; pi++) {
        if (typeof b._h4_startPlantRelocation === "function") {
          b._h4_startPlantRelocation(movingPlants[pi], dstCol, row, {
            dir,
            forceArc: false,
            flingOffBoard: dstCol < 0 || dstCol >= maxCols,
            instigator: this,
          });
        }
      }
    }
    return true;
  }

  // sub_c4fe2c (0xc4fe2c): dispatches state 17 (ZS_MF_Push, slots 207/208/209) which is absent from generated state_tables.mjs
  cppSetState(id, force = false) {
    const cur = this.cppState();
    if (cur === id && !force) return false;
    if (cur === STATE_MF_PUSH) {
      this.exitStateMFPush(id);
      if (this._cppAnim && typeof this.cppStopAnim === "function") {
        this.cppStopAnim();
      }
    }
    const changed = super.cppSetState(id, force);
    if (changed && id === STATE_MF_PUSH) {
      this.enterStateMFPush(cur);
    }
    return changed;
  }

  // Zombie::vfunc_29 (0xc3d7a0) state-17 update bridge for ?engine=cpp mode
  cppStep(dt, spdFactor, board) {
    const owned = super.cppStep(dt, spdFactor, board);
    if (this.cppState() === STATE_MF_PUSH && this.hp > 0 && !this.bleedingOut && !this.dyingHeadless) {
      this.updateStateMFPush();
    }
    return owned || this.cppOwnsFrame();
  }

  // Unified state transition helper for both ?engine=cpp and default runtime
  cppTransitionFootballState(nextState) {
    if (window.PvZ2Apk && window.PvZ2Apk.cppCoresOn) {
      return this.cppSetState(nextState);
    }
    const prev = typeof this.m_cppState === "number" ? this.m_cppState : ZOMBIE_STATE.WALK;
    if (prev === nextState) return false;
    if (prev === STATE_MF_PUSH) {
      this.exitStateMFPush(nextState);
    }
    this.m_cppState = nextState;
    this.m_cppStateTime = 0;
    if (nextState === STATE_MF_PUSH) {
      this.enterStateMFPush(prev);
    }
    return true;
  }

  // Entry bridge invoked when Football Mech overlaps a targetable plant in BoardUpdate.mjs
  cppStartDefaultFootballPush(board, targetPlant) {
    if (board && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
    }
    if (!(window.PvZ2Apk && window.PvZ2Apk.cppCoresOn) && this.m_cppState === STATE_MF_PUSH && !(this.smashTimer > 0)) {
      this.updateStateMFPush();
    }
    this._cppLiveEatTarget = targetPlant;
    this.updateStateWalk();
    return this.cppState() === STATE_MF_PUSH;
  }

  // ZombieMechFootball::vfunc_103 @ 0xb51cd8
  canTargetPlantHeight(plantHeight) {
    // Returns (int32_t)plantHeight > 1 (ignores 0="ground" and 1="low"; targets 2="normal" and 3="tall") (0xb51cd8)
    if (typeof plantHeight === "string") {
      const low = plantHeight.toLowerCase();
      if (low === "ground") return false;
      if (low === "low") return false;
      return true;
    }
    return Number(plantHeight) > 1;
  }

  // ZombieMechFootball::vfunc_104 @ 0xc061f4
  canPushPlantBack() {
    // Returns 0 (false) (0xc061f4)
    return false;
  }

  // ZombieMechFootball::vfunc_124 @ 0xb52344
  updateStateWalk() {
    // Checks vfunc_108() != 0, !sub_c3e43c(this, 3), and !target->vfunc_4(GridItemZombiePotion) (0xd82204) -> state 17
    if (this.cppIsImmobilizedCond3()) return;
    const hit = this.cppResolveAttackTarget();
    if (!hit || !hit.entity) return;
    const ent = hit.entity;
    const isPotion = Boolean(
      ent.isZombiePotion ||
      String(ent.gridType || ent.typeName || "").toLowerCase().includes("zombiepotion")
    );
    if (!isPotion) {
      this.cppTransitionFootballState(STATE_MF_PUSH);
    }
  }

  // ZombieMechFootball::vfunc_170 @ 0xb524e8
  onPopAnimEvent(cmd, _arg = "", _frame = 0) {
    // Matches 4-byte command "push" and calls sub_b51d48 (0xb51d48)
    if (String(cmd || "") === "push") {
      this.cppExecuteFootballPush();
    }
  }

  // ZombieMechFootball::vfunc_207 @ 0xb523c4
  enterStateMFPush(_prevState) {
    const b = this.m_board;
    const props = this.cppResolveFootballProps();
    // sub_10b0608(this, props + 624, 0.0f): play SoundOnPush ("Play_Zomb_Future_Football_Mvmt_Attack") (0xb523c4)
    const pushSfx = String(props.SoundOnPush || this.soundOnPush || "");
    if (pushSfx && b && typeof b._playSfx === "function") {
      const panCol = (Number(this.x) - (Number(b.LAWN_X) || 0)) / (Number(b.CELL_W) || 64);
      b._playSfx(pushSfx, panCol);
    }

    if (window.PvZ2Apk && window.PvZ2Apk.cppCoresOn) {
      // rig->vfunc_38("eat", 0, delegate) (0xb523c4): play one-shot "eat" (69f @ 30fps, f21 push())
      this.eating = false;
      this._gsActive = false;
      this.cppPlayAnim("eat", "once");
      return;
    }

    const fmPam = b && typeof b._getPam === "function" ? b._getPam("zombie", this.assetId || this.id) : null;
    const fmRig = window.SolsticeAnimRig;
    const fmDur = (fmRig && fmPam && fmRig.getClipDuration) ? fmRig.getClipDuration(fmPam, "eat", 69.0 / 30.0) : (69.0 / 30.0);
    const fmEvt = (fmRig && fmPam && fmRig.getClipEventTime) ? fmRig.getClipEventTime(fmPam, "eat", ["push"], 21.0 / 30.0) : (21.0 / 30.0);
    this.eating = false;
    this._gsActive = false;
    this.smashClip = "eat";
    this.smashClipOffset = 0;
    this.smashTimer = fmDur;
    this.smashElapsed = 0;
    this._pendingWindupAction = {
      kind: "football_mech_push",
      fireSec: fmEvt > 0.05 ? fmEvt : (21.0 / 30.0),
      fired: false,
      targetPlant: this._cppLiveEatTarget || null,
    };
  }

  // ZombieMechFootball::vfunc_208 @ 0xb524a0
  updateStateMFPush() {
    // sub_9dcbe8(rig, this->i32_460) (0x9dcbe8): when one-shot "eat" push finishes, Zombie::vfunc_62 -> ZS_Walk
    const done = (window.PvZ2Apk && window.PvZ2Apk.cppCoresOn)
      ? Boolean(!this._cppAnim || this._cppAnim.done)
      : !(this.smashTimer > 0);
    if (done) {
      this.cppTransitionFootballState(ZOMBIE_STATE.WALK);
    }
  }

  // ZombieMechFootball::vfunc_209 @ 0xb524e4
  exitStateMFPush(_nextState) {
    // Single ret instruction (0xb524e4)
  }
}
