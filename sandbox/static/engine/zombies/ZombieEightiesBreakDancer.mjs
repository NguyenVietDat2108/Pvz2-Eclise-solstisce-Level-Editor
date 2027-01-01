/**
 * ZombieEightiesBreakDancer.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieEightiesBreakDancer.
 * RTTI Inheritance: ZombieEightiesBreakDancer -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23d06d0 (210 virtual slots)
 * Bound Solstice Entities: eighties_breakdancer, eighties_breakdancer_8bit, eighties_breakdancer_template
 */
import { Zombie } from "./Zombie.mjs";
import { ZOMBIE_STATE } from "../core/CppCores.mjs";
import { keepClipWhileTossed } from "../core/Collision2D.mjs";

// ZombieEightiesBreakDancer states registered by sub_b2d484 (0xb2d484):
//   16 -> ZS_StartToss (enter: 204 @ 0xb2e7f0, update: 205 @ 0xb2eb2c, exit: 206 @ 0xb2eb30)
//   17 -> ZS_Tossing   (enter: 207 @ 0xb2eb34, update: 208 @ 0xb2eb38, exit: 209 @ 0xb2eb3c)
const ZS_START_TOSS = 16;
const ZS_TOSSING = 17;

export class ZombieEightiesBreakDancer extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23d06d0",
    virtualSlotCount: 210,
    rttiChain: ["ZombieEightiesBreakDancer", "Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["eighties_breakdancer", "eighties_breakdancer_8bit", "eighties_breakdancer_template"],
    referencedClipsAndEvents: ["jam_walk", "jam_idle", "jam_transition_start", "jam_spin", "jam_transition_end", "use_action", "spinIntroComplete"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieEightiesBreakDancer" });
    this.m_isJamming = false; // +0x448 (0xb2d818, 0xb2de6c, 0xb2df00)
  }

  // ZombieEightiesBreakDancer::vfunc_64 @ 0xb2de6c
  isJamActive() {
    // 0xb2de6c: sets u8_448 = 1, sets animRig->u8_298 = 1 (0xb2fd38 jam_idle / 0xb2fce0 jam_walk),
    // scales speed & walk rate by Speed (+0x40) * JamWalkSpeedMult (+0x250) via sub_8ddaa4 (0x8ddaa4) & sub_c4fdc8 (0xc4fdc8)
    this.m_isJamming = true;
    this.jamActive = true;
    if (this.m_animRig) this.m_animRig.m_jamActive = true;
    const props = this.cppResolveBreakDancerProps();
    // ZOMBIEPROPERTIES.json ZombieEightiesBreakDancer Speed = 0.23, JamWalkSpeedMult = 1.5
    const mult = Number(props.JamWalkSpeedMult ?? 1.5);
    if (typeof this._baseWalkSpeed !== "number" || !(this._baseWalkSpeed > 0)) {
      this._baseWalkSpeed = Number(this.speed) > 0 ? Number(this.speed) : Number(props.Speed ?? 0.23);
    }
    this.speed = this._baseWalkSpeed * mult;
    return this.speed;
  }

  // ZombieEightiesBreakDancer::vfunc_65 @ 0xb2df00
  getJamSpeedMultiplier() {
    // 0xb2df00: clears u8_448 = 0, clears animRig->u8_298 = 0, restores base Speed (+0x40) via sub_8ddaa4 (0x8ddaa4) & sub_c4fdc8 (0xc4fdc8)
    this.m_isJamming = false;
    this.jamActive = false;
    if (this.m_animRig) this.m_animRig.m_jamActive = false;
    const props = this.cppResolveBreakDancerProps();
    if (typeof this._baseWalkSpeed !== "number" || !(this._baseWalkSpeed > 0)) {
      this._baseWalkSpeed = Number(this.speed) > 0 ? Number(this.speed) : Number(props.Speed ?? 0.23);
    }
    this.speed = this._baseWalkSpeed;
    return this.speed;
  }

  // ZombieEightiesBreakDancer::vfunc_66 @ 0xb2df74
  onJamChanged() {
    // 0xb2df74: resolves ZombieEightiesBreakDancerProps via sub_b2e028 (0xb2e028) and returns JamStyle (+0x238)
    const props = this.cppResolveBreakDancerProps();
    return String((props && props.JamStyle) ?? this.jamStyle ?? "");
  }

  // ZombieEightiesBreakDancer::vfunc_124 @ 0xb2e184
  updateStateWalk() {
    // 0xb2e184: if m_isJamming (+0x448) != 0 and sub_c4d4cc(this) (0xc4d4cc: gridCol in [0, 8]),
    // queries sub_b2e39c(this, props->AttackRect) (0xb2e39c, +0x98); if non-empty, transitions to state 16 (ZS_StartToss) via sub_c3d428 (0xc3d428)
    if (this.m_isJamming && this.cppIsOnActiveBoardCols()) {
      const props = this.cppResolveBreakDancerProps();
      // ZOMBIEPROPERTIES.json ZombieEightiesBreakDancer AttackRect = {mX: 5, mY: 0, mWidth: 10, mHeight: 65}
      const atkRect = props.AttackRect || this.attackRectSpec || { mX: 5, mY: 0, mWidth: 10, mHeight: 65 };
      const targets = this.cppFindTargetsInRect(atkRect);
      if (targets.length > 0) {
        return this.cppSetState(ZS_START_TOSS, false);
      }
    }
    return 0;
  }

  // ZombieEightiesBreakDancer::vfunc_127 @ 0xb2e2e4
  updateStateEat() {
    // 0xb2e2e4: if m_isJamming (+0x448) != 0 and sub_c4d4cc(this) (0xc4d4cc: gridCol in [0, 8]),
    // queries sub_b2e39c(this, props->AttackRect) (0xb2e39c, +0x98); if non-empty, interrupts eating into state 16 (ZS_StartToss) via sub_c3d428 (0xc3d428)
    if (this.m_isJamming && this.cppIsOnActiveBoardCols()) {
      const props = this.cppResolveBreakDancerProps();
      const atkRect = props.AttackRect || this.attackRectSpec || { mX: 5, mY: 0, mWidth: 10, mHeight: 65 };
      const targets = this.cppFindTargetsInRect(atkRect);
      if (targets.length > 0) {
        return this.cppSetState(ZS_START_TOSS, false);
      }
    }
    return 0;
  }

  // ZombieEightiesBreakDancer::vfunc_170 @ 0xb2f1e4
  onPopAnimEvent(cmd = "", _arg = "", _frame = 0) {
    // 0xb2f1e4: if sub_c3e43c(this, 16) (0xc3e43c: current state == ZS_StartToss) and event == "use_action",
    // calls sub_b2f25c (0xb2f25c): enters state 17 (ZS_Tossing) and tosses every qualifying target in TossTargetRect (+0x260)
    if (this.cppState() === ZS_START_TOSS && String(cmd || "") === "use_action") {
      this.cppSetState(ZS_TOSSING, false);
      const props = this.cppResolveBreakDancerProps();
      // ZOMBIEPROPERTIES.json ZombieEightiesBreakDancer TossTargetRect = {mX: 8, mY: 10, mWidth: 64, mHeight: 95}
      const tossRect = props.TossTargetRect || { mX: 8, mY: 10, mWidth: 64, mHeight: 95 };
      const targets = this.cppFindTargetsInRect(tossRect);
      for (const target of targets) {
        this.cppTossTargetZombie(target, props);
      }
      return targets.length;
    }
    return 0;
  }

  // ZombieEightiesBreakDancer::vfunc_204 @ 0xb2e7f0
  enterStateStartToss() {
    // 0xb2e7f0 -> sub_b2e940 (0xb2e940): plays "jam_transition_start" (21f, 0.700s) once with callback "spinIntroComplete" (0xb2d818)
    this.eating = false;
    this._gsActive = false;
    this.cppPlayAnim("jam_transition_start", "once", this.cppSpinIntroComplete);
    return 0;
  }

  // ZombieEightiesBreakDancer::vfunc_205 @ 0xb2eb2c
  updateStateStartToss() {
    // 0xb2eb2c: 1-instruction ret; animation callback advances into jam_spin
  }

  // ZombieEightiesBreakDancer::vfunc_206 @ 0xb2eb30
  exitStateStartToss() {
    // 0xb2eb30: 1-instruction ret
  }

  // ZombieEightiesBreakDancer::vfunc_207 @ 0xb2eb34
  enterStateTossing() {
    // 0xb2eb34: 1-instruction ret
  }

  // ZombieEightiesBreakDancer::vfunc_208 @ 0xb2eb38
  updateStateTossing() {
    // 0xb2eb38: 1-instruction ret; jam_spin -> jam_transition_end callbacks finish toss cycle
  }

  // ZombieEightiesBreakDancer::vfunc_209 @ 0xb2eb3c
  exitStateTossing() {
    // 0xb2eb3c: 1-instruction ret
  }

  // sub_b2d818 @ 0xb2d818 reflected callback "spinIntroComplete": plays "jam_spin" (35f, 1.167s; f0 fires "use_action" -> 0xb2f1e4)
  cppSpinIntroComplete() {
    if (this.cppState() !== ZS_START_TOSS) return;
    this.cppPlayAnim("jam_spin", "once", this.cppSpinMainComplete);
  }

  // sub_b2d818 @ 0xb2d818 reflected callback "spinMainComplete": plays "jam_transition_end" (32f, 1.067s)
  cppSpinMainComplete() {
    if (this.cppState() !== ZS_TOSSING && this.cppState() !== ZS_START_TOSS) return;
    this.cppPlayAnim("jam_transition_end", "once", this.cppSpinOutroComplete);
  }

  // sub_b2d818 @ 0xb2d818 reflected callback "spinOutroComplete": releases spin anim and returns to ZS_Walk (state 1)
  cppSpinOutroComplete() {
    this.cppStopAnim();
    if (this.cppState() === ZS_TOSSING || this.cppState() === ZS_START_TOSS) {
      this.cppSetState(ZOMBIE_STATE.WALK, false);
    }
  }

  // sub_b2e028 @ 0xb2e028: resolve ZombieEightiesBreakDancerProps from +0x440 weak pointer
  cppResolveBreakDancerProps() {
    const p = this.cppProps();
    if (p && Object.keys(p).length > 0) return p;
    return this.rawProps || {};
  }

  // sub_c4d4cc @ 0xc4d4cc: unsigned check (uint32_t)gridCol < 9 -> 0 <= gridCol < 9
  cppIsOnActiveBoardCols() {
    const b = this.m_board;
    if (!b) return true;
    const lawnX = Number(b.LAWN_X || 200);
    const cellW = Math.max(1, Number(b.CELL_W || 64));
    const gridCol = Math.floor(((this.x || 0) - lawnX) / cellW);
    return gridCol >= 0 && gridCol < 9;
  }

  // sub_b2e4d0 @ 0xb2e4d0 & 0xc4d9ac: build integer 600p Board-Space AABB for a zombie and rect spec
  cppBuildZombieBox600p(zEnt, rectSpec) {
    const b = this.m_board;
    const lawnX = Number((b && b.LAWN_X) || 200);
    const cellW = Math.max(1, Number((b && b.CELL_W) || 64));
    const posX = 200.0 + (((zEnt.x || 0) - lawnX) / cellW) * 64.0;
    const visRow = typeof zEnt.visualRow === "number" ? zEnt.visualRow : Number(zEnt.row || 0);
    const posY = 222.0 + visRow * 76.0;
    const posZ = Number(zEnt.zHeightBoard ?? zEnt.zHeight ?? 0);
    // sub_c3e418 (0xc3e418): +1.0 walking left, -1.0 walking right / hypnotized
    const facingSign = (zEnt.walkingRight || zEnt.hypnotized || zEnt.isHypnotized) ? -1.0 : 1.0;
    const rawW = Math.trunc(Number((rectSpec && rectSpec.mWidth) ?? 24));
    const rawH = Math.trunc(Number((rectSpec && rectSpec.mHeight) ?? 95));
    const rawX = Number((rectSpec && rectSpec.mX) ?? 8);
    const rawY = Number((rectSpec && rectSpec.mY) ?? 10);
    const halfW = (rawW >= 0 ? rawW : (rawW + 1)) >> 1;
    const shrinkScale = zEnt.shrunk ? 0.5 : 1.0;
    const scaledH = shrinkScale < 1.0 ? Math.trunc(rawH * shrinkScale) : rawH;
    const mX = Math.trunc((posX - halfW) + facingSign * rawX);
    const mY = Math.trunc(((posY - posZ) - rawH) + rawY) + (rawH - scaledH);
    return { mX, mY, mWidth: rawW, mHeight: scaledH };
  }

  // sub_b2e6c0 @ 0xb2e6c0: exact kick target eligibility predicate
  cppCanKickTarget(oz, props) {
    if (!oz || oz === this) return false;
    if (oz.row !== this.row) return false;
    // sub_c3e204 (0xc3e204): not dead or dying
    if (!(oz.hp > 0) || oz.bleedingOut || oz.dyingHeadless || oz.isDying) return false;
    // +0x24 team flags match
    const selfAllied = Boolean(this.hypnotized || this.isHypnotized || this.isAlliedZomboid);
    const ozAllied = Boolean(oz.hypnotized || oz.isHypnotized || oz.isAlliedZomboid);
    if (selfAllied !== ozAllied) return false;
    // sub_c3e44c (0xc3e44c) conditions 1, 31, 34, 60 + sub_c4d588 (0xc4d588) + sub_c3e430 (0xc3e430: not already tossed)
    if (typeof oz.cppHasCondition === "function" && (oz.cppHasCondition(1) || oz.cppHasCondition(31) || oz.cppHasCondition(34) || oz.cppHasCondition(60))) {
      return false;
    }
    if ((oz.freezeTimer || 0) > 0 || (oz.gumTimer || 0) > 0 || (oz.iceblockTrap && oz.iceblockTrap.hp > 0)) return false;
    if (oz.flying || oz.isFlying || oz.launchArc || oz.isStationaryActor || oz.isGumObstacle || oz.isStatueObstacle) return false;
    const b = this.m_board;
    const ozm = b && typeof b._h4_getZombieMeta === "function" ? b._h4_getZombieMeta(oz) : null;
    const ozChain = (ozm && ozm.classChain) || oz.classChain || [];
    // rt_dynamic_cast<ZombieGeneralBase>(oz) == nullptr
    if (ozChain.includes("ZombieGeneralBase")) return false;
    // sub_1366d8c (0x1366d8c): ZombiesToNotKick ClassRestrictionSet (+624)
    const noKickSpec = (props && props.ZombiesToNotKick) || null;
    if (noKickSpec && b && typeof b._h4_evalRestrictionSet === "function") {
      if (b._h4_evalRestrictionSet(noKickSpec, [oz.id, oz.typeName], ozChain)) return false;
    }
    return true;
  }

  // sub_b2e39c @ 0xb2e39c: find all kickable zombies in this row whose 600p HitRect overlaps queryRectSpec (sub_86f340 @ 0x86f340)
  cppFindTargetsInRect(queryRectSpec) {
    const b = this.m_board;
    if (!b || !Array.isArray(b.zombies)) return [];
    const props = this.cppResolveBreakDancerProps();
    const qBox = this.cppBuildZombieBox600p(this, queryRectSpec);
    const out = [];
    for (const oz of b.zombies) {
      if (!this.cppCanKickTarget(oz, props)) continue;
      const ozm = typeof b._h4_getZombieMeta === "function" ? b._h4_getZombieMeta(oz) : null;
      const hitSpec = (ozm && ozm.props && ozm.props.HitRect) || oz.hitRectSpec || { mX: 8, mY: 10, mWidth: 24, mHeight: 95 };
      const hBox = this.cppBuildZombieBox600p(oz, hitSpec);
      const overlaps =
        (qBox.mX + qBox.mWidth) > hBox.mX &&
        qBox.mX < (hBox.mX + hBox.mWidth) &&
        (qBox.mY + qBox.mHeight) > hBox.mY &&
        qBox.mY < (hBox.mY + hBox.mHeight);
      if (overlaps) out.push(oz);
    }
    return out;
  }

  // sub_b2f32c @ 0xb2f32c -> ZombieTosserSubSystem::sub_69f468 (0x69f468) -> sub_69f8b4 (0x69f8b4):
  // toss target by TossDistance (+0x254 = -100 BU), TossHeight (+0x258 = 70 BU), TossTime (+0x25c = 0.4 s), clampToBoard = 1
  cppTossTargetZombie(target, props) {
    const b = this.m_board;
    if (!b || !target || typeof b._h4_makeTosserLaunchArc !== "function") return false;
    const lawnX = Number(b.LAWN_X || 200);
    const cellW = Math.max(1, Number(b.CELL_W || 64));
    const boardToPx = Number(b.BOARD_TO_PX || (cellW / 64.0));
    const selfAllied = Boolean(this.hypnotized || this.isHypnotized || this.isAlliedZomboid);
    // ZOMBIEPROPERTIES.json ZombieEightiesBreakDancer TossDistance = -100, TossHeight = 70, TossTime = 0.4
    const rawTossBu = Number((props && props.TossDistance) ?? -100.0);
    const signedTossBu = selfAllied ? Math.abs(rawTossBu) : rawTossBu;
    const unclampedDstX = (target.x || 0) + signedTossBu * boardToPx;
    const dstX = Math.max(lawnX + 0.45 * cellW, Math.min(lawnX + 8.55 * cellW, unclampedDstX));
    const apexBu = Number((props && props.TossHeight) ?? 70.0);
    const tossTime = Math.max(1 / 60, Number((props && props.TossTime) ?? 0.4));
    target._gsActive = false;
    target.eating = false;
    if (typeof target.cppState === "function" && target.cppState() === ZOMBIE_STATE.EAT) {
      target.m_cppState = ZOMBIE_STATE.WALK;
    }
    target.launchArc = keepClipWhileTossed(target,
      b._h4_makeTosserLaunchArc(target.x, dstX, 0.0, 0.0, apexBu, tossTime, target.row, target.row));
    return true;
  }

  // Edge-triggered jam state sync (0xb2df74 -> 0xb2de6c / 0xb2df00)
  cppSyncBreakDancerJam(board) {
    const b = board || this.m_board;
    const myJam = this.onJamChanged();
    const curJam = String((b && b.activeJam) || "");
    const hasExplicitJam = Boolean(curJam && curJam !== "none" && curJam !== "jam_none");
    const shouldJam = (curJam === "none" || curJam === "jam_none")
      ? false
      : (hasExplicitJam ? (curJam === myJam || curJam === "jam_all") : Boolean(myJam));
    if (!this._jamInitialized || shouldJam !== Boolean(this.m_isJamming)) {
      this._jamInitialized = true;
      if (shouldJam) {
        this.isJamActive();
      } else {
        this.getJamSpeedMultiplier();
      }
    } else {
      this.jamActive = Boolean(this.m_isJamming);
    }
    return this.m_isJamming;
  }

  // State machine transition dispatcher for states 16 (ZS_StartToss) & 17 (ZS_Tossing) registered at 0xb2d484
  cppSetState(id, force = false) {
    const cur = this.cppState();
    if (!force && cur === id) return false;
    if (cur === ZS_START_TOSS) this.exitStateStartToss();
    else if (cur === ZS_TOSSING) this.exitStateTossing();
    this.m_cppPrevState = cur;
    this.m_cppState = id;
    this.m_cppStateTime = 0;
    if (id === ZS_START_TOSS) this.enterStateStartToss();
    else if (id === ZS_TOSSING) this.enterStateTossing();
    return true;
  }

  // Per-frame state machine update dispatcher (0xc3d7a0 -> 124/127/205/208)
  cppStep(dt, spdFactor, board) {
    if (board && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
    }
    if (!this._cppInited) {
      this._cppInited = true;
      this.m_cppState = this.eating ? ZOMBIE_STATE.EAT : ZOMBIE_STATE.WALK;
      this.m_cppStateTime = 0;
    }
    this.cppSyncBreakDancerJam(board);
    if (!(this.hp > 0) || this.bleedingOut || this.dyingHeadless || this.isDying) {
      if (this.cppState() >= ZOMBIE_STATE.FIRST_CLASS_STATE) this.cppSetState(ZOMBIE_STATE.WALK, false);
      if (this._cppAnim) this.cppStopAnim();
      return false;
    }
    if ((this.freezeTimer || 0) > 0 || (this.stunTimer || 0) > 0 || (this.butterTimer || 0) > 0) {
      return false;
    }
    if (this.cppState() === ZOMBIE_STATE.WALK || this.cppState() === ZOMBIE_STATE.EAT) {
      this.m_cppState = this.eating ? ZOMBIE_STATE.EAT : ZOMBIE_STATE.WALK;
    }
    const sdt = dt * spdFactor;
    this.m_cppStateTime = (this.m_cppStateTime || 0) + sdt;
    this.cppAdvanceAnim(sdt);
    const st = this.cppState();
    if (st === ZOMBIE_STATE.WALK) this.updateStateWalk();
    else if (st === ZOMBIE_STATE.EAT) this.updateStateEat();
    else if (st === ZS_START_TOSS) this.updateStateStartToss();
    else if (st === ZS_TOSSING) this.updateStateTossing();
    const owns = this.cppOwnsFrame();
    if (owns) {
      this.eating = false;
      this._gsActive = false;
      this.smashTimer = 0;
      this._pendingWindupAction = null;
    }
    return owns;
  }

  // Per-frame bridge invoked from BoardUpdate for default mode and jamActive preservation in cpp mode
  cppStepBreakDancerBoard(board, dt, spdFactor) {
    if (window.PvZ2Apk && window.PvZ2Apk.cppCoresOn) {
      this.jamActive = Boolean(this.m_isJamming);
      return this.cppOwnsFrame();
    }
    return this.cppStep(dt, spdFactor, board);
  }
}
