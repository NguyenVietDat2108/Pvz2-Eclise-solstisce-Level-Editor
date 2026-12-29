/**
 * ZombieEightiesBoombox.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieEightiesBoombox.
 * RTTI Inheritance: ZombieEightiesBoombox -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23cfd98 (210 virtual slots)
 * Bound Solstice Entities: eighties_boombox, eighties_boombox_template
 */
import { Zombie } from "./Zombie.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";
import { applyNativeBoomboxStun } from "../plants/PlantConditionTracker.mjs";
import { nativePlantIsLilyPad } from "../plants/NativePlantTargeting.mjs";
import { ZOMBIE_STATE } from "../core/CppCores.mjs";

// State IDs registered by sub_b2a03c (0xb2a03c):
//   16 -> ZS_BOOMBOX_BoomBoxUp (enter: 204, update: 205, exit: 206)
//   17 -> ZS_BOOMBOX_BoomBox   (enter: 207, update: 208, exit: 209)
const ZS_BOOMBOX_UP = 16;
const ZS_BOOMBOX_ACTIVE = 17;

// ZombieAnimRig_EightiesBoombox states registered in sub_b2bf3c (0xb2bf3c)
const RIG_STATE_START_JAMMING = 6;
const RIG_STATE_JAMMING = 7;
const RIG_STATE_STOP_JAMMING = 8;

export class ZombieEightiesBoombox extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23cfd98",
    virtualSlotCount: 210,
    rttiChain: ["ZombieEightiesBoombox","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["eighties_boombox","eighties_boombox_template"],
    referencedClipsAndEvents: ["onBoomboxRaised","onBoomboxLowered","power_up","power","power_down"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieEightiesBoombox" });
    this.m_boomTimeEnd = 0; // +0x448 (0xb2a3c0)
    this.m_nextBoomTime = 0; // +0x44c (0xb2a3c0)
    this.m_hasBoomed = false; // +0x450 (0xb2a3c0)
    this.m_plantsToBoom = []; // +0x458..0x468 std::vector<RtWeakPtr<Plant>> (0xb2a3c0)
    this.m_boomboxRigState = 0; // ZombieAnimRig +0x24c (0xb2af30, 0xb2b134, 0xb2bb6c)
  }

  // ZombieEightiesBoombox::vfunc_12 @ 0xb2ab90
  onRemovedFromBoardForGameObject(board = null) {
    // 0xb2ab90: Zombie::vfunc_12 (0xc40854) then stop boombox jam message (sub_96c79c)
    const b = board || this.m_board || null;
    this.m_plantsToBoom = [];
    if (this._cppAnim) {
      this.cppStopAnim();
    }
    this.cppStopBoomboxJam(b);
  }

  // ZombieEightiesBoombox::vfunc_66 @ 0xb2abd0
  onJamChanged() {
    // 0xb2abd0: returns std::string JamStyle at ZombieEightiesBoomboxProps +0x260 via sub_b2ac84 (0xb2ac84)
    const props = this.cppResolveBoomboxProps();
    return String((props && props.JamStyle) ?? this.jamStyle ?? "");
  }

  // ZombieEightiesBoombox::vfunc_124 @ 0xb2a9f0
  updateStateWalk() {
    // 0xb2a9f0: Zombie::vfunc_124 (0xc506b4), check !HasCondition(butter=3) via sub_c3e43c (0xc3e43c),
    // check melee target is not PlantGroup (sub_133566c @ 0x133566c),
    // check BoomBoxColumn (+0x280) >= floor((x - 200.0) * 0.015625), !m_hasBoomed (+0x450), and zombie team bit (+0x24 & 2)
    if (this.cppHasCondition(3) || (this.butterTimer || 0) > 0) {
      return false;
    }
    if (this.cppHasMeleePlantGroupTarget()) {
      return false;
    }
    const props = this.cppResolveBoomboxProps();
    const b = this.m_board;
    const boardX = b && typeof b._screenToBoardX === "function"
      ? b._screenToBoardX(this.x)
      : (typeof this.boardX === "number" ? this.boardX : 200.0 + (((this.x || 0) - Number((b && b.LAWN_X) || 0)) / Math.max(1, Number((b && b.CELL_W) || 64))) * 64.0);
    // 0xb2a9f0 floats [-200, 0.015625]: gridCol = floor((boardX - 200.0) * (1 / 64))
    const curCol = Math.floor((boardX - 200.0) * 0.015625);
    // ZOMBIEPROPERTIES.json ZombieEightiesBoombox BoomBoxColumn = 5 (+0x280)
    const boomBoxCol = Number(props.BoomBoxColumn ?? 5);
    const onZombieTeam = !(this.hypnotized || this.isHypnotized);
    if (boomBoxCol >= curCol && !this.m_hasBoomed && !this._hasBoomed && onZombieTeam) {
      // sub_c3d428(this, 16, 0) @ 0xc3d428: enter ZS_BOOMBOX_BoomBoxUp
      return this.cppSetState(ZS_BOOMBOX_UP, false);
    }
    return false;
  }

  // ZombieEightiesBoombox::vfunc_169 @ 0xb2a9d4
  setupFromProps() {
    // 0xb2a9d4: marks Eighties stage module +0x538 = 1 (boombox present) and initializes boombox fields
    this.m_boomTimeEnd = 0;
    this.m_nextBoomTime = 0;
    this.m_hasBoomed = Boolean(this._hasBoomed);
    this.m_plantsToBoom = [];
    this.m_boomboxRigState = 0;
    const b = this.m_board;
    if (b) {
      b._eightiesBoomboxPresent = true;
    }
  }

  // ZombieEightiesBoombox::vfunc_204 @ 0xb2ade0
  enterStateBoomBoxUp() {
    // 0xb2ade0 -> sub_b2af30 (0xb2af30): rig state +0x24c = 6 (ZOMBIEANIM_BOOMBOX_START_JAMMING, 0xb2bf3c),
    // plays one-shot "power_up" with completion callback "onBoomboxRaised" (sub_6fdddc @ 0x6fdddc)
    if (this.m_boomboxRigState !== RIG_STATE_START_JAMMING) {
      this.m_boomboxRigState = RIG_STATE_START_JAMMING;
      this.cppPlayAnim("power_up", "once", () => this.cppOnBoomboxRaised());
    }
  }

  // ZombieEightiesBoombox::vfunc_205 @ 0xb2b12c
  updateStateBoomBoxUp() {
    // 0xb2b12c: 1-instruction ret; state 16 waits for "power_up" completion callback "onBoomboxRaised"
  }

  // ZombieEightiesBoombox::vfunc_206 @ 0xb2b130
  exitStateBoomBoxUp() {
    // 0xb2b130: 1-instruction ret
  }

  // ZombieEightiesBoombox::vfunc_207 @ 0xb2b134
  enterStateBoomBox() {
    // 0xb2b134: sets stage flag +0x539 = 1, broadcasts JamStyle via sub_b2b2a4 (0xb2b2a4),
    // transitions rig +0x24c to 7 (ZOMBIEANIM_BOOMBOX_JAMMING -> looping "power", sub_9dbedc @ 0x9dbedc),
    // sets m_hasBoomed = 1 (+0x450), m_boomTimeEnd = curTime + BoomBoxDuration (+0x278),
    // collects plants in PlantFreezeRadius via sub_b2b4ac (0xb2b4ac) and pulses stun via sub_b2b664 (0xb2b664)
    const b = this.m_board;
    if (b) {
      b._eightiesBoomboxTriggered = true;
    }
    this.cppBroadcastBoomboxJam();
    if (this.m_boomboxRigState !== RIG_STATE_JAMMING) {
      this.m_boomboxRigState = RIG_STATE_JAMMING;
      this.cppPlayAnim("power", "loop");
    }
    this.m_hasBoomed = true;
    this._hasBoomed = true;
    const props = this.cppResolveBoomboxProps();
    // ZOMBIEPROPERTIES.json ZombieEightiesBoombox BoomBoxDuration = 8 (+0x278)
    const boomDur = Number(props.BoomBoxDuration ?? 8);
    this.m_boomTimeEnd = this.cppTime() + boomDur;
    this.cppCollectPlantsToBoom();
    this.cppPulseBoomboxPlantStun();
  }

  // ZombieEightiesBoombox::vfunc_208 @ 0xb2b988
  updateStateBoomBox() {
    // 0xb2b988: every m_nextBoomTime (+0x44c, 0.16666667s) calls sub_b2b664 (0xb2b664);
    // once m_curTime >= m_boomTimeEnd (+0x448), calls sub_b2bb6c (0xb2bb6c) to play one-shot "power_down"
    // (rig state 8 = ZOMBIEANIM_BOOMBOX_STOP_JAMMING) with completion callback "onBoomboxLowered"
    if (this.hypnotized || this.isHypnotized) {
      this.cppStopAnim();
      this.cppSetState(ZOMBIE_STATE.WALK);
      return;
    }
    const now = this.cppTime();
    if (now >= (this.m_nextBoomTime || 0)) {
      this.cppPulseBoomboxPlantStun();
    }
    if (this.cppTime() >= (this.m_boomTimeEnd || 0)) {
      if (this.m_boomboxRigState !== RIG_STATE_STOP_JAMMING) {
        this.m_boomboxRigState = RIG_STATE_STOP_JAMMING;
        this.cppPlayAnim("power_down", "once", () => this.cppOnBoomboxLowered());
      }
    }
  }

  // ZombieEightiesBoombox::vfunc_209 @ 0xb2bd6c
  exitStateBoomBox() {
    // 0xb2bd6c: broadcasts boombox jam stop message via sub_96c79c (0x96c79c)
    this.m_boomboxRigState = 0;
    this.cppStopBoomboxJam(this.m_board);
  }

  // sub_b2ac84 @ 0xb2ac84: resolve ZombieEightiesBoomboxProps from zombie +0x440 weak pointer
  cppResolveBoomboxProps() {
    const p = this.cppProps();
    if (p && Object.keys(p).length > 0) return p;
    return this.rawProps || {};
  }

  // sub_133566c @ 0x133566c (called from 0xb2a9f0): check melee eat target against PlantGroup
  cppHasMeleePlantGroupTarget() {
    if (this._boomboxHasMeleePlant || this.eating || this.isEating) return true;
    const eat = this.cppEatTarget();
    if (eat) return true;
    const b = this.m_board;
    if (!b || !Array.isArray(b.plants)) return false;
    const atk = typeof b._getZombieAttackRectBoard === "function" ? b._getZombieAttackRectBoard(this) : null;
    return b.plants.some((mp) => {
      if (!mp || !(mp.hp > 0) || mp.row !== this.row || mp.isPad) return false;
      if (typeof b._isPlantTargetable === "function" && !b._isPlantTargetable(mp)) return false;
      if (atk && typeof b._getPlantCollisionRectBoard === "function" && typeof b._rectsOverlapStrictBoard === "function") {
        return b._rectsOverlapStrictBoard(atk, b._getPlantCollisionRectBoard(mp));
      }
      const cellW = Number(b.CELL_W || 64);
      const lawnX = Number(b.LAWN_X || 200);
      const mpx = mp.worldX ?? (lawnX + (mp.col + 0.5) * cellW);
      return Math.abs((this.x || 0) - mpx) <= 0.62 * cellW;
    });
  }

  // sub_b2b2a4 @ 0xb2b2a4: broadcast JamStyle (+0x260) via sub_6aa9dc (0x6aa9dc)
  cppBroadcastBoomboxJam() {
    const jam = this.onJamChanged();
    const b = this.m_board;
    if (!b || !jam) return jam;
    if (!this._holdingBoomboxJamOverride) {
      this._boomboxPrevJam = b.activeJam || "";
    }
    this._holdingBoomboxJamOverride = true;
    b.activeJam = jam;
    return jam;
  }

  // sub_96c79c @ 0x96c79c (called from 0xb2ab90 and 0xb2bd6c)
  cppStopBoomboxJam(board = null) {
    const b = board || this.m_board;
    if (b && typeof b._h3_releaseBoomboxBalladIfHolding === "function") {
      b._h3_releaseBoomboxBalladIfHolding(this);
    } else if (this._holdingBoomboxJamOverride) {
      this._holdingBoomboxJamOverride = false;
      if (b && typeof this._boomboxPrevJam === "string" && b.activeJam === this.onJamChanged()) {
        b.activeJam = this._boomboxPrevJam;
      }
    }
  }

  // sub_1364c00 @ 0x1364c00: evaluate PlantRestrictionSet (+0x238 PlantBoomRestrictionSet)
  // mode (+0x08) == 0 => exclude list (default); mode != 0 => include list
  cppIsPlantAllowedByBoomRestrictionSet(restrictionSet, plantId) {
    if (!restrictionSet) return true;
    const b = this.m_board;
    const pid = String(plantId || "").toLowerCase();
    if (!pid) return true;
    const list = Array.isArray(restrictionSet.List)
      ? restrictionSet.List
      : (Array.isArray(restrictionSet) ? restrictionSet : []);
    const inList = list.some((entry) => String(entry || "").toLowerCase() === pid);
    const modeStr = String(restrictionSet.RestrictionSetType || restrictionSet.Type || "").toLowerCase();
    const isIncludeMode = modeStr === "includelist" || modeStr === "include" || restrictionSet.Mode === 1;
    if (b && typeof b._h4_evalRestrictionSet === "function" && !Array.isArray(restrictionSet) && restrictionSet.RestrictionSetType) {
      return Boolean(b._h4_evalRestrictionSet(restrictionSet, [pid]));
    }
    return isIncludeMode ? inList : !inList;
  }

  // sub_b2b4ac @ 0xb2b4ac: query team-1 plants within PlantFreezeRadius (+0x27c) via sub_86fae0 (0x86fae0)
  cppCollectPlantsToBoom() {
    this.m_plantsToBoom = [];
    const b = this.m_board;
    if (!b || !Array.isArray(b.plants)) return this.m_plantsToBoom;
    const props = this.cppResolveBoomboxProps();
    // ZOMBIEPROPERTIES.json ZombieEightiesBoombox PlantFreezeRadius = 800 (+0x27c, 600p board units)
    const radiusBoard = Number(props.PlantFreezeRadius ?? 800);
    const cellW = Math.max(1, Number(b.CELL_W || 64));
    const cellH = Math.max(1, Number(b.CELL_H || 76));
    const lawnX = Number(b.LAWN_X || 200);
    const zBoardX = typeof b._screenToBoardX === "function"
      ? b._screenToBoardX(this.x)
      : (typeof this.boardX === "number" ? this.boardX : 200.0 + (((this.x || 0) - lawnX) / cellW) * 64.0);
    const zBoardY = 160.0 + Number(this.row || 0) * 76.0 + 62.0 - Number(this.z || this.boardZ || 0);
    for (const p of b.plants) {
      if (!p || !(p.hp > 0) || nativePlantIsLilyPad(b,p)) continue;
      const pScreenX = typeof p.worldX === "number" ? p.worldX : (lawnX + (Number(p.col || 0) + 0.5) * cellW);
      const pBoardX = typeof b._screenToBoardX === "function"
        ? b._screenToBoardX(pScreenX)
        : (200.0 + ((pScreenX - lawnX) / cellW) * 64.0);
      const pBoardY = 160.0 + Number(p.row || 0) * 76.0 + 62.0;
      const dx = pBoardX - zBoardX;
      const dy = pBoardY - zBoardY;
      if (dx * dx + dy * dy <= radiusBoard * radiusBoard) {
        this.m_plantsToBoom.push(p);
      }
    }
    return this.m_plantsToBoom;
  }

  // sub_b2b664 @ 0xb2b664: pulse condition 10 (stun) for min(m_boomTimeEnd - m_curTime, 0.5f) every 0.16666667f s
  cppPulseBoomboxPlantStun() {
    const now = this.cppTime();
    // 0xb2b6e0: s8 = fminf(m_boomTimeEnd - m_curTime, 0.5f)
    const pulseDur = Math.min(Math.fround(Math.fround(this.m_boomTimeEnd || 0)-Math.fround(now)), 0.5);
    const b = this.m_board;
    if (pulseDur > 0) {
      this._cppBoomboxPulseDur = pulseDur;
      const props = this.cppResolveBoomboxProps();
      const exclSet = props.PlantBoomRestrictionSet || null;
      if (b) {
        b._getPam && b._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_80S_BOOMBOX_POWER_OF_LOVE");
      }
      for (const p of this.m_plantsToBoom || []) {
        if (!p || !(p.hp > 0) || p.isDead) continue;
        // sub_1271eac (0x1271eac): skip plants currently in uninterruptible Plant Food / immune state
        if (!this.cppIsPlantAllowedByBoomRestrictionSet(exclSet, p.id)) continue;
        // sub_1271688 (0x1271688) -> sub_1279328 (0x1279328): apply plant condition 10 (boombox stun) for pulseDur
        applyNativeBoomboxStun(b,p,pulseDur);
      }
    }
    // 0xb2b664: this->m_nextBoomTime = m_curTime + 0.16666667f (1/6 s)
    this.m_nextBoomTime = Math.fround(Math.fround(now) + Math.fround(1/6));
    return pulseDur;
  }

  // RMethod callback "onBoomboxRaised" registered in sub_b2a3c0 (0xb2a3c0), bound at 0xb2ade0
  cppOnBoomboxRaised() {
    if (this.cppState() === ZS_BOOMBOX_UP) {
      this.cppSetState(ZS_BOOMBOX_ACTIVE, false);
    }
  }

  // RMethod callback "onBoomboxLowered" registered in sub_b2a3c0 (0xb2a3c0), bound at 0xb2b988
  cppOnBoomboxLowered() {
    this.cppStopAnim();
    if (this.cppState() === ZS_BOOMBOX_ACTIVE) {
      this.cppSetState(ZOMBIE_STATE.WALK, false);
    }
  }

  // Runtime bridge so default build (cppCoresOn === false) executes the exact C++ Boombox state machine
  cppStepBoomboxRuntime(board, dt, spdFactor, hasMeleePlant) {
    if (board && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
    }
    this._boomboxHasMeleePlant = Boolean(hasMeleePlant);
    if (window.PvZ2Apk && window.PvZ2Apk.cppCoresOn) {
      return this.cppOwnsFrame();
    }
    if (!this._cppInited) {
      this._cppInited = true;
      this.m_cppState = this.eating ? ZOMBIE_STATE.EAT : ZOMBIE_STATE.WALK;
      this.m_cppStateTime = 0;
      this.setupFromProps();
    }
    if (!(this.hp > 0) || this.bleedingOut || this.dyingHeadless) {
      if (this.cppState() >= ZOMBIE_STATE.FIRST_CLASS_STATE) {
        this.cppSetState(ZOMBIE_STATE.WALK);
      }
      if (this._cppAnim) this.cppStopAnim();
      return false;
    }
    if (this.cppState() === ZOMBIE_STATE.WALK || this.cppState() === ZOMBIE_STATE.EAT) {
      this.m_cppState = this.eating ? ZOMBIE_STATE.EAT : ZOMBIE_STATE.WALK;
    }
    const sdt = dt * spdFactor;
    this.m_cppStateTime = (this.m_cppStateTime || 0) + sdt;
    this.cppAdvanceAnim(sdt);
    const st = this.cppState();
    if (st === ZOMBIE_STATE.WALK) {
      this.updateStateWalk();
    } else if (st === ZS_BOOMBOX_UP) {
      this.updateStateBoomBoxUp();
    } else if (st === ZS_BOOMBOX_ACTIVE) {
      this.updateStateBoomBox();
    }
    return this.cppOwnsFrame();
  }
}
