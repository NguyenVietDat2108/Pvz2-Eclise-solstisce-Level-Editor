/**
 * ZombieLostCityLostPilot.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieLostCityLostPilot.
 * RTTI Inheritance: ZombieLostCityLostPilot -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2407fc8 (230 virtual slots)
 * Bound Solstice Entities: lostcity_lostpilot, lostcity_lostpilot_template
 */
import { ZombieWithActions } from "./ZombieWithActions.mjs";
import { ZOMBIE_SLOT, ZOMBIE_STATE, stateTableForChain } from "../core/CppCores.mjs";

const ZS_LP_HANG_START = 19; // sub_bacf14 (0xbacf14): ZS_LP_HangStart -> slots 215/216/217
const ZS_LP_HANG_IDLE = 20; // sub_bacf14 (0xbacf14): ZS_LP_HangIdle -> slots 218/219/220
const ZS_LP_HANG_EAT = 21; // sub_bacf14 (0xbacf14): ZS_LP_HangEat -> slots 221/222/223
const ZS_LP_HANG_CUT = 22; // sub_bacf14 (0xbacf14): ZS_LP_HangCut -> slots 224/225/226
const ZS_LP_HANG_BLEED = 23; // sub_bacf14 (0xbacf14): ZS_LP_HangBleed -> slots 227/228/229

const ZCOND_HYPNOTIZED = 11; // slot 71 (0xbadce0): bitmask 0x180000000800 -> bit 11
const ZCOND_HANG_CUT_LOCK = 33; // slot 224 (0xbae9ac) & slot 226 (0xbaed64): condition 33
const ZCOND_SHRINKING = 43; // slot 71 (0xbadce0): bitmask 0x180000000800 -> bit 43
const ZCOND_SHRUNKEN = 44; // slot 71 (0xbadce0): bitmask 0x180000000800 -> bit 44
const FLT_MAX_F32 = 3.4028235e38; // slot 219 (0xbae5b8) & slot 224 (0xbae9ac): 0x7f7fffff

export class ZombieLostCityLostPilot extends ZombieWithActions {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2407fc8",
    virtualSlotCount: 230,
    rttiChain: [
      "ZombieLostCityLostPilot",
      "ZombieWithActions",
      "Zombie",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["lostcity_lostpilot", "lostcity_lostpilot_template"],
    referencedClipsAndEvents: [
      "blover",
      "hang_drop",
      "hang_idle",
      "hang_eat",
      "hang_cut",
      "hang_die",
      "onHangStartCompleted",
      "onHangCutCompleted",
    ],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieLostCityLostPilot" });
    this._isHanging = false; // ZombieAnimRig_LostCityLostPilot::u8_298 (+0x298)
    this._isHangDropping = false; // sub_c4bbb4 (+1 in state 19)
    this._hangCutLock = false; // condition 33 during state 22
    this._timeToFallFromHang = FLT_MAX_F32; // +0x484 (m_TimeToFallFromHang)
    this._nextHangChompTime = 0; // +0x1a8
    this._lastCppSdt = 1 / 60;
  }

  // sub_c3e430(this): returns true while airborne/hanging in parachute
  cppIsFlyingOrHanging() {
    if (typeof this.cppIsCoreClass === "function" && this.cppIsCoreClass("ZombieLostCityLostPilot")) {
      const st = this.cppState();
      return Boolean(this._isHanging || (st >= ZS_LP_HANG_START && st <= ZS_LP_HANG_EAT));
    }
    return Boolean(this.flying || this._isHanging || (this.parachutePhase && this.parachutePhase !== "cut" && !this._parachuteLanded));
  }

  // Helper clearing parachute hang flags and transitioning directly to ZS_Walk (state 1)
  cppAbortParachuteToWalk() {
    this.flying = false;
    this._isHanging = false;
    this._isHangDropping = false;
    this._parachuteLanded = true;
    this.parachutePhase = "";
    this.zHeightBoard = 0;
    if (this.m_animRig) {
      this.m_animRig.isHanging = false;
    }
    if (typeof this.cppIsCoreClass === "function" && this.cppIsCoreClass("ZombieLostCityLostPilot")) {
      this.cppStopAnim();
      return this.cppSetState(ZOMBIE_STATE.WALK);
    }
    return false;
  }

  // "onHangStartCompleted" callback for slot 215 (0xbaddd4) -> enters state 20 (ZS_LP_HangIdle)
  cppOnHangStartCompleted() {
    this._isHangDropping = false;
    if (this.hp > 0 && !this.bleedingOut && !this.dyingHeadless && this.cppState() === ZS_LP_HANG_START) {
      this.cppSetState(ZS_LP_HANG_IDLE);
    }
  }

  // "onHangCutCompleted" callback for slot 224 (0xbae9ac) -> enters state 1 (ZS_Walk)
  cppOnHangCutCompleted() {
    this.cppStopAnim();
    if (this.hp > 0 && !this.bleedingOut && !this.dyingHeadless) {
      this.cppSetState(ZOMBIE_STATE.WALK);
    }
  }

  // Zombie::vfunc_108 bridge using ZombieLostCityLostPilot::getAttackRect (slot 88 @ 0xbaedd0)
  cppFindHangEatTarget() {
    const b = this.m_board;
    if (!b || !Array.isArray(b.plants) || this.hypnotized) return null;
    const atk = this.getAttackRect(b);
    if (atk.mWidth <= 0 || atk.mHeight <= 0) return null;
    const zRow = Number(this.row || 0);
    let best = null;
    let bestX = this.walkingRight ? Infinity : -Infinity;
    for (const p of b.plants) {
      if (!p || !(p.hp > 0) || p.row !== zRow || p.isPad || p.isMint || p.relocating || p._relocation) continue;
      if (typeof b._isPlantTargetable === "function" && !b._isPlantTargetable(p)) continue;
      const pRect = typeof b._getPlantCollisionRectBoard === "function"
        ? b._getPlantCollisionRectBoard(p)
        : { mX: 207 + p.col * 64, mY: 168 + p.row * 76, mWidth: 51, mHeight: 64 };
      const overlaps = typeof b._rectsOverlapStrictBoard === "function"
        ? b._rectsOverlapStrictBoard(atk, pRect)
        : ((atk.mX + atk.mWidth) > pRect.mX && atk.mX < (pRect.mX + pRect.mWidth) && (atk.mY + atk.mHeight) > pRect.mY && atk.mY < (pRect.mY + pRect.mHeight));
      if (!overlaps) continue;
      const px = 232.0 + Number(p.col || 0) * 64.0;
      if (!this.walkingRight ? (px > bestX) : (px < bestX)) {
        bestX = px;
        best = p;
      }
    }
    return best;
  }

  // sub_c508f8 @ 0xc508f8: applies hanging bite DPS to the plant underneath and plays chomp SFX every 1.0s
  cppChewHangTarget(targetPlant, sdt) {
    const b = this.m_board;
    if (!b || !targetPlant || !(targetPlant.hp > 0) || !(sdt > 0)) return;
    const shrinkMul = (this.shrunk || this.shrunken) ? 0.5 : 1.0;
    const dps = Math.max(0, Number(this.eatDps ?? 100));
    const dmg = dps * sdt * shrinkMul;
    targetPlant.hp = Math.max(0, Number(targetPlant.hp || 0) - dmg);
    const now = this.cppTime();
    if (now > Number(this._nextHangChompTime || 0)) {
      this._nextHangChompTime = now + 1.0; // sub_c508f8 (0xc50b2c): m_curTime + 1.0f
      if (typeof b._playSfx === "function") {
        const pid = String(targetPlant.id || "").toLowerCase();
        const soft = /wallnut|tallnut|pumpkin|endurian/.test(pid);
        b._playSfx(soft ? "Play_Chomp_Soft" : "Play_Chomp");
      }
    }
    if (targetPlant.hp <= 0 && Array.isArray(b.plants)) {
      const idx = b.plants.indexOf(targetPlant);
      if (idx >= 0) b.plants.splice(idx, 1);
    }
  }

  // sub_bacf14 (0xbacf14): ensures ZombieLostCityLostPilot states 19..23 are present in the chain's state table
  cppEnsurePilotStates() {
    const table = stateTableForChain(this.cppChain());
    if (!table.has(ZS_LP_HANG_START)) {
      table.set(ZS_LP_HANG_START, { id: ZS_LP_HANG_START, name: "ZS_LP_HangStart", enter: 215, update: 216, exit: 217 });
      table.set(ZS_LP_HANG_IDLE, { id: ZS_LP_HANG_IDLE, name: "ZS_LP_HangIdle", enter: 218, update: 219, exit: 220 });
      table.set(ZS_LP_HANG_EAT, { id: ZS_LP_HANG_EAT, name: "ZS_LP_HangEat", enter: 221, update: 222, exit: 223 });
      table.set(ZS_LP_HANG_CUT, { id: ZS_LP_HANG_CUT, name: "ZS_LP_HangCut", enter: 224, update: 225, exit: 226 });
      table.set(ZS_LP_HANG_BLEED, { id: ZS_LP_HANG_BLEED, name: "ZS_LP_HangBleed", enter: 227, update: 228, exit: 229 });
    }
  }

  // ParachuteRainZombieSpawner hook: enters state 19 (ZS_LP_HangStart) on first C++ core step
  cppStep(dt, spdFactor, board) {
    this._lastCppSdt = dt * spdFactor;
    if (!this.cppHasCore()) return false;
    this.cppEnsurePilotStates();
    if (board && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
    }
    if (!this._cppInited) {
      this._cppInited = true;
      this.m_cppState = this.eating ? ZOMBIE_STATE.EAT : ZOMBIE_STATE.WALK;
      this.m_cppStateTime = 0;
      this.cppCall(ZOMBIE_SLOT.setupFromProps);
      this.getFlickAndKnockbackFlags();
      if (this._needsParachuteDropStart) {
        this._needsParachuteDropStart = false;
        this.parachutePhase = "";
        this.zHeightBoard = 0;
        this.cppSetState(ZS_LP_HANG_START);
      }
    }
    return super.cppStep(dt, spdFactor, board);
  }

  // ZombieLostCityLostPilot::vfunc_71 @ 0xbadce0
  onConditionApplied(condOrBoard = null, maybeCondEnum = null, _dur = 0, maybeLow = "") {
    const condNum = typeof condOrBoard === "number" ? condOrBoard : Number(maybeCondEnum);
    const cLow = String(typeof condOrBoard === "string" ? condOrBoard : (maybeLow || "")).toLowerCase();
    const isHypno = condNum === ZCOND_HYPNOTIZED || condNum === 23 || cLow === "hypnotized" || Boolean(this.hypnotized) || this.cppHasCondition(ZCOND_HYPNOTIZED);
    const isShrink =
      condNum === ZCOND_SHRINKING ||
      condNum === ZCOND_SHRUNKEN ||
      cLow === "shrunk" ||
      cLow === "shrinking" ||
      cLow === "shrunken" ||
      Boolean(this.shrunk || this.shrunken);
    if (isHypno) {
      this.onHypnotized();
    }
    // 0xbadce0: bitmask 0x180000000800 (11, 43, 44) while state in 19..21 drops directly to state 1 (ZS_Walk)
    if (isHypno || isShrink) {
      const st = this.cppState();
      if ((st >= ZS_LP_HANG_START && st <= ZS_LP_HANG_EAT) || (this.parachutePhase && this.parachutePhase !== "cut" && !this._parachuteLanded)) {
        return this.cppAbortParachuteToWalk();
      }
    }
    return true;
  }

  // ZombieLostCityLostPilot::vfunc_79 @ 0xbada18
  canBeBlownByWind(sourceEntity = null) {
    const srcName = typeof sourceEntity === "string"
      ? sourceEntity.toLowerCase()
      : String((sourceEntity && (sourceEntity.typeName || sourceEntity.id)) || "").toLowerCase();
    const st = this.cppState();
    // 0xbadae4: "blover" cuts parachute into state 22 (ZS_LP_HangCut) if flying and state != 1
    if (srcName === "blover") {
      if (this.cppIsFlyingOrHanging() && st !== ZOMBIE_STATE.WALK) {
        if (st === ZS_LP_HANG_START) {
          this._isHangDropping = false;
        }
        if (typeof this.cppIsCoreClass === "function" && this.cppIsCoreClass("ZombieLostCityLostPilot")) {
          this.cppSetState(ZS_LP_HANG_CUT);
        } else {
          this.parachutePhase = "cut";
          this.parachuteElapsed = 0;
          this.parachuteTimer = 44.0 / 30.0;
          this.flying = false;
        }
        return true;
      }
      return false;
    }
    // 0xbada98: non-Blover pushback while in states 19..21 clears flying/hanging and enters ZS_Walk (1)
    if (st >= ZS_LP_HANG_START && st <= ZS_LP_HANG_EAT) {
      this.cppAbortParachuteToWalk();
    }
    return false;
  }

  // ZombieLostCityLostPilot::vfunc_80 @ 0xbadc40
  onWindBlown() {
    const st = this.cppState();
    if (st !== ZS_LP_HANG_START && st >= ZS_LP_HANG_START && st <= ZS_LP_HANG_EAT) {
      return this.cppAbortParachuteToWalk();
    }
    return st;
  }

  // ZombieLostCityLostPilot::vfunc_88 @ 0xbaedd0
  getAttackRect(board = null) {
    const b = board || this.m_board;
    const props = this.cppProps();
    const posX = b && typeof b._screenToBoardX === "function" ? b._screenToBoardX(this.x) : Number(this.boardX || 0);
    const visRow = typeof this.visualRow === "number" ? this.visualRow : Number(this.row || 0);
    const posY = 222.0 + visRow * 76.0;
    const posZ = Number(this.zHeightBoard || 0);
    const ar = this.attackRect || props.AttackRect || { mX: 5, mY: 0, mWidth: 10, mHeight: 85 };
    const rawW = Number(ar.mWidth ?? 10) | 0;
    const rawH = Number(ar.mHeight ?? 85) | 0;
    const rawMx = Number(ar.mX ?? 5);
    const rawMy = Number(ar.mY ?? 0);
    if (rawW <= 0 || rawH <= 0) {
      return { mX: Math.trunc(posX + rawMx), mY: Math.trunc(posY + rawMy), mWidth: 0, mHeight: 0 };
    }
    const halfW = (rawW >= 0 ? rawW : rawW + 1) >> 1;
    const facing = (this.walkingRight || this.hypnotized) ? -1.0 : 1.0;
    const mX = Math.trunc((posX - halfW) + facing * rawMx);
    let mY = Math.trunc(((posY - posZ) - rawH) + rawMy);
    const st = this.cppState();
    // 0xbaedd0: in states 20 (ZS_LP_HangIdle) or 21 (ZS_LP_HangEat), adds HangingAttackRectOffsetY (+0x250 = -30) to rect.mY
    if (st === ZS_LP_HANG_IDLE || st === ZS_LP_HANG_EAT || this.parachutePhase === "hang") {
      const hangOffY = Number(this.hangingAttackRectOffsetY ?? props.HangingAttackRectOffsetY ?? -30) | 0;
      mY += hangOffY;
    }
    return { mX, mY, mWidth: rawW, mHeight: rawH };
  }

  // ZombieLostCityLostPilot::vfunc_103 @ 0xbadb90
  canTargetPlantHeight(limbOrHeight = 2) {
    if (this.cppIsFlyingOrHanging()) {
      return Number(limbOrHeight) > 1;
    }
    return true;
  }

  // ZombieLostCityLostPilot::vfunc_107 @ 0xc0d184
  getFlickAndKnockbackFlags() {
    return 1;
  }

  // ZombieLostCityLostPilot::vfunc_124 @ 0xbaee2c
  updateStateWalk() {
    this.isGroundedForShadow();
    this.getSpawnedImpType();
    if (this.cppEatTarget()) {
      this.cppSetState(ZOMBIE_STATE.EAT);
    }
  }

  // ZombieLostCityLostPilot::vfunc_127 @ 0xbaee70
  updateStateEat() {
    const tgt = this.cppEatTarget();
    if (tgt) {
      return;
    }
    if (!this._hangCutLock) {
      this.cppSetState(ZOMBIE_STATE.WALK);
    }
  }

  // ZombieLostCityLostPilot::vfunc_176 @ 0xbadcac
  onHypnotized() {
    this._isHanging = false;
    this.flying = false;
    if (this.m_animRig) {
      this.m_animRig.isHanging = false;
    }
  }

  // ZombieLostCityLostPilot::vfunc_178 @ 0xbadbd4
  isSuspendedInParachute() {
    const st = this.cppState();
    if (st !== ZS_LP_HANG_START && st >= ZS_LP_HANG_START && st <= ZS_LP_HANG_EAT) {
      return this.cppAbortParachuteToWalk();
    }
    return false;
  }

  // ZombieLostCityLostPilot::vfunc_179 @ 0xbaed6c
  triggerParachuteCutDrop() {
    if (this.cppIsFlyingOrHanging()) {
      return this.cppSetState(ZS_LP_HANG_BLEED);
    }
    return false;
  }

  // ZombieLostCityLostPilot::vfunc_191 @ 0xbadd64
  getSpawnedImpType() {
    return !this._isHanging;
  }

  // ZombieLostCityLostPilot::vfunc_192 @ 0xbadd84
  isGroundedForShadow() {
    return !this._isHanging;
  }

  // ZombieLostCityLostPilot::vfunc_215 @ 0xbaddd4
  enterStateLPHangStart() {
    this.flying = true;
    this._isHanging = true;
    this._isHangDropping = true;
    this._parachuteLanded = false;
    this.zHeightBoard = 0;
    if (this.m_animRig) {
      this.m_animRig.isHanging = true;
    }
    this.canTargetPlantHeight(2);
    this.cppPlayAnim("hang_drop", "once", this.cppOnHangStartCompleted);
  }

  // ZombieLostCityLostPilot::vfunc_216 @ 0xbae144
  updateStateLPHangStart() {}

  // ZombieLostCityLostPilot::vfunc_217 @ 0xbae148
  exitStateLPHangStart() {}

  // ZombieLostCityLostPilot::vfunc_218 @ 0xbae14c
  enterStateLPHangIdle() {
    this.cppPlayAnim("hang_idle", "loop", null);
    const props = this.cppProps();
    const dropWait = Number(props.HangingNoEatTimeUntilDrop ?? 6.0);
    this._timeToFallFromHang = this.cppTime() + dropWait;
  }

  // ZombieLostCityLostPilot::vfunc_219 @ 0xbae5b8
  updateStateLPHangIdle() {
    const eatTgt = this.cppFindHangEatTarget();
    if (eatTgt) {
      return this.cppSetState(ZS_LP_HANG_EAT);
    }
    if (this.cppTime() >= this._timeToFallFromHang) {
      this._timeToFallFromHang = FLT_MAX_F32;
      return this.cppSetState(ZS_LP_HANG_CUT);
    }
    return false;
  }

  // ZombieLostCityLostPilot::vfunc_220 @ 0xbae660
  exitStateLPHangIdle() {}

  // ZombieLostCityLostPilot::vfunc_221 @ 0xbae664
  enterStateLPHangEat() {
    this.cppPlayAnim("hang_eat", "loop", null);
    this._nextHangChompTime = this.cppTime();
  }

  // ZombieLostCityLostPilot::vfunc_222 @ 0xbae958
  updateStateLPHangEat() {
    const eatTgt = this.cppFindHangEatTarget();
    if (eatTgt) {
      this.cppChewHangTarget(eatTgt, this._lastCppSdt || (1 / 60));
      return true;
    }
    return this.cppSetState(ZS_LP_HANG_IDLE);
  }

  // ZombieLostCityLostPilot::vfunc_223 @ 0xbae9a8
  exitStateLPHangEat() {}

  // ZombieLostCityLostPilot::vfunc_224 @ 0xbae9ac
  enterStateLPHangCut() {
    this.flying = false;
    this._isHanging = false;
    this._parachuteLanded = true;
    this._hangCutLock = true; // condition 33 (sub_c40cc0 @ 0xbae9ac)
    if (this.m_animRig) {
      this.m_animRig.isHanging = false;
    }
    this.cppPlayAnim("hang_cut", "once", this.cppOnHangCutCompleted);
  }

  // ZombieLostCityLostPilot::vfunc_225 @ 0xbaed60
  updateStateLPHangCut() {}

  // ZombieLostCityLostPilot::vfunc_226 @ 0xbaed64
  exitStateLPHangCut() {
    this._hangCutLock = false; // sub_c420d0(this, ZCOND_HANG_CUT_LOCK) @ 0xbaed64
  }

  // ZombieLostCityLostPilot::vfunc_227 @ 0xbaedac
  enterStateLPHangBleed() {
    this.cppPlayAnim("hang_die", "once", null);
  }

  // ZombieLostCityLostPilot::vfunc_228 @ 0xbaedc8
  updateStateLPHangBleed() {}

  // ZombieLostCityLostPilot::vfunc_229 @ 0xbaedcc
  exitStateLPHangBleed() {}
}
