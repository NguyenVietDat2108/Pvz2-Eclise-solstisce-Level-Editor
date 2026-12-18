/**
 * DinosaurTyrannosaurus.mjs
 * Pure ES6 implementation of libPVZ2.so DinosaurTyrannosaurus.
 * RTTI Inheritance: DinosaurTyrannosaurus -> Dinosaur -> Creature -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2493e80 (114 virtual slots)
 */
import { Dinosaur, RtClassRegistry } from "../core/SexyRtObject.mjs";

const TYRANNO_INFINITE_TIMEOUT = 3.4028235e38;
const STATE_TYRANNO_ENTER = 8;
const STATE_TYRANNO_WAIT = 9;
const STATE_TYRANNO_ROAR = 10;
const STATE_TYRANNO_EAT = 11;
const STATE_TYRANNO_COOLDOWN = 12;
const STATE_TYRANNO_WITHDRAW = 13;

export class DinosaurTyrannosaurus extends Dinosaur {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2493e80",
    virtualSlotCount: 114,
    rttiChain: [
      "DinosaurTyrannosaurus",
      "Dinosaur",
      "Creature",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [],
    referencedClipsAndEvents: [
      "onIdleContinued",
      "use_action",
      "onEnterComplete",
      "onRoarAnimComplete",
      "onEatAnimComplete",
      "onExitComplete",
    ],
  });

  constructor(...args) {
    super(...args);
    this.f32_18 = this.f32_18 ?? 0;
    this.f32_1c = this.f32_1c ?? 0;
    this.f32_20 = this.f32_20 ?? 0;
    this.u8_7c = this.u8_7c ?? 0;
    this.i32_80 = this.i32_80 ?? 0;
    this.f32_218 = this.f32_218 ?? TYRANNO_INFINITE_TIMEOUT;
    this.f32_220 = this.f32_220 ?? 0;
    this.i32_224 = this.i32_224 ?? 0;
    this.u8_228 = this.u8_228 ?? 0;
    this.i32_22c = this.i32_22c ?? 0;
    this.i32_230 = this.i32_230 ?? -1;
  }

  // sub_c67788 @ 0xc67788
  _resolveCreaturePropertySheet() {
    const props = this.getCreatureProps?.() || this.props || {};
    return props;
  }

  // sub_d435fc @ 0xd435fc
  _transitionCreatureState(nextStateId, forceReset = 0) {
    const prev = this.creatureState ?? -1;
    if (!forceReset && prev === nextStateId) {
      return false;
    }
    this.prevCreatureState = prev;
    this.creatureState = nextStateId | 0;
    this.stateElapsed = 0;
    if (this.creatureState === STATE_TYRANNO_ENTER) this.enterStateCSTyrannoEnter();
    else if (this.creatureState === STATE_TYRANNO_WAIT) this.enterStateCSTyrannoWait();
    else if (this.creatureState === STATE_TYRANNO_ROAR) this.enterStateCSTyrannoRoar();
    else if (this.creatureState === STATE_TYRANNO_EAT) this.enterStateCSTyrannoEat();
    else if (this.creatureState === STATE_TYRANNO_COOLDOWN) this.enterStateCSTyrannoCooldown();
    else if (this.creatureState === STATE_TYRANNO_WITHDRAW) this.enterStateCSTyrannoWithdraw();
    return true;
  }

  // sub_d45a48 @ 0xd45a48
  _isCreatureInState(expectedStateId) {
    return (this.creatureState | 0) === (expectedStateId | 0);
  }

  // sub_111cb64 @ 0x111cb64
  _resetDinoWaitTimeout() {
    this.f32_218 = TYRANNO_INFINITE_TIMEOUT;
    return this.f32_218;
  }

  // sub_111caec @ 0x111caec
  _startDinoWaitTimeout() {
    const board = this.getActiveBoard?.() || this.board || null;
    const now = Number(board?.boardTime ?? board?.time ?? this.age ?? 0);
    const props = this._resolveCreaturePropertySheet();
    const waitDuration = Number(props.WaitTimeout ?? props.DinoTimeout ?? 22.0);
    this.f32_218 = now + waitDuration;
    return this.f32_218;
  }

  // sub_111ca2c @ 0x111ca2c
  _hasDinoWaitExpired() {
    const board = this.getActiveBoard?.() || this.board || null;
    const now = Number(board?.boardTime ?? board?.time ?? this.age ?? 0);
    return now >= Number(this.f32_218 ?? TYRANNO_INFINITE_TIMEOUT);
  }

  // sub_d45224 @ 0xd45224
  _shouldCreatureRetreatFromWave() {
    const board = this.getActiveBoard?.() || this.board || null;
    return Boolean(this.forceWithdraw || board?.forceCreaturesWithdraw);
  }

  // sub_d4639c @ 0xd4639c
  _markCreatureRetreatingInvulnerable() {
    this.isWithdrawing = true;
    this.invulnerable = true;
    return true;
  }

  // sub_10e17f4 @ 0x10e17f4
  _triggerTyrannoCharmedActivation() {
    if (this._isCreatureInState(STATE_TYRANNO_WAIT) && !this.u8_228) {
      this.u8_228 = 1;
      const weakSelf = this.wrapWeakPtr?.(this) ?? this;
      const delegate = this.bindAnimCallbackDelegate?.("onStartCharmedComplete", weakSelf) ?? null;
      this.playAnimRigClipOnce?.("charmed_activate", delegate);
      return true;
    }
    return false;
  }

  // sub_10e2314 @ 0x10e2314
  _playTyrannoEnterClip(callbackDelegate) {
    return this.playAnimRigClipOnce?.("enter", callbackDelegate) ?? true;
  }

  // sub_10e31a4 @ 0x10e31a4
  _playTyrannoRoarClip(callbackDelegate) {
    return this.playAnimRigClipOnce?.("roar", callbackDelegate) ?? true;
  }

  // sub_10e2e60 @ 0x10e2e60
  _playTyrannoEatCharmedClip(callbackDelegate) {
    return this.playAnimRigClipOnce?.("eat_charmed", callbackDelegate) ?? true;
  }

  // sub_10e2b0c @ 0x10e2b0c
  _playTyrannoWithdrawClip(callbackDelegate) {
    const clipName = this.isDinosaurCharmed?.() ? "exit_charmed" : "exit";
    return this.playAnimRigClipOnce?.(clipName, callbackDelegate) ?? true;
  }

  // sub_10e1d14 @ 0x10e1d14
  _executeTyrannoRoarAction() {
    this.i32_22c = (this.i32_22c | 0) + 1;
    const props = this._resolveCreaturePropertySheet();
    const speedMultiplier = Number(props.ZombieSpeedBoost ?? props.RoarSpeedScale ?? 2.25);
    const roarDuration = Number(props.ZombieSpeedDuration ?? 4.0);
    const targets = [];
    this.collectTargetableZombiesInRect(targets, null);
    for (const zombie of targets) {
      if (!zombie) continue;
      zombie.dinoRoarBoostTimer = Math.max(Number(zombie.dinoRoarBoostTimer ?? 0), roarDuration);
      zombie.dinoRoarSpeedScale = speedMultiplier;
      if (typeof zombie.applySpeedCondition === "function") {
        zombie.applySpeedCondition(speedMultiplier, roarDuration);
      }
    }
    return targets.length;
  }

  // sub_10e3380 @ 0x10e3380
  // MT19937 uniform [0..Max] random zombie selection within charmed bite range
  _executeTyrannoCharmedEatAction() {
    const targets = [];
    this.collectTargetableZombiesInRect(targets, null);
    if (targets.length === 0) {
      return false;
    }
    const pickIdx = Math.floor(Math.random() * targets.length);
    const victim = targets[Math.min(pickIdx, targets.length - 1)];
    this.i32_224 = (this.i32_224 | 0) + 1;
    const props = this._resolveCreaturePropertySheet();
    const board = this.getActiveBoard?.() || this.board || null;
    const now = Number(board?.boardTime ?? board?.time ?? this.age ?? 0);
    this.f32_220 = now + Number(props.CharmedEatCooldown ?? props.ActionCooldown ?? 1.5);
    if (victim) {
      const eatDamage = Number(props.CharmedEatDamage ?? 1800);
      if (typeof victim.applyDamage === "function") {
        victim.applyDamage(eatDamage, this);
      } else if (typeof victim.hp === "number") {
        victim.hp = Math.max(0, victim.hp - eatDamage);
      }
    }
    return true;
  }

  // vfunc_16 @ 0x10e4eb4
  getGroundBaselineOrVisible() {
    return false;
  }

  // vfunc_54 @ 0x10e16a8
  getActionTriggerRect(outRect = null) {
    const props = this._resolveCreaturePropertySheet();
    const triggerSpec = props.ActionTriggerRect || props.TriggerRect || null;
    const posX = Number(this.x ?? this.f32_18 ?? 200);
    const posY = Number(this.y ?? this.f32_1c ?? 222);
    const posZ = Number(this.z ?? this.f32_20 ?? 0);
    const rectX = Number(triggerSpec?.mX ?? posX);
    const rectW = Number(triggerSpec?.mWidth ?? 512);
    const rectH = Number(triggerSpec?.mHeight ?? 76);
    const offsetY = Number(triggerSpec?.mY ?? 0);
    const rectY = posY - posZ - rectH + offsetY;
    const rect = outRect && typeof outRect === "object" ? outRect : {};
    rect.mX = rectX;
    rect.mY = rectY;
    rect.mWidth = rectW;
    rect.mHeight = rectH;
    return rect;
  }

  // vfunc_58 @ 0x10e1e64
  enterStateCrsIdle() {
    const curX = Number(this.x ?? this.f32_18 ?? 232);
    this.f32_18 = curX - 100.0;
    this.x = this.f32_18;
    const props = this.getCreatureProps?.() || this.props || {};
    const weakSelf = this.wrapWeakPtr?.(this) ?? this;
    const delegate = this.bindAnimCallbackDelegate?.("onIdleContinued", weakSelf) ?? null;
    const idleClip = String(props.IdleAnim ?? "idle");
    this.playAnimRigClipOnce?.(idleClip, delegate);
  }

  // vfunc_59 @ 0x10e20fc
  updateStateCrsIdle() {}

  // vfunc_60 @ 0x10e2100
  exitStateCrsIdle() {}

  // vfunc_61 @ 0x10e2104
  enterStateCrsWalk() {
    const targetX = Number(this.i32_80 | 0) - 100.0;
    const curY = Number(this.y ?? this.f32_1c ?? 222);
    const curZ = Number(this.z ?? this.f32_20 ?? 0);
    this.f32_18 = targetX;
    this.x = targetX;
    if (typeof this.setPosition === "function") {
      this.setPosition(targetX, curY, curZ);
    }
  }

  // vfunc_62 @ 0x10e216c
  updateStateCrsWalk() {
    this._transitionCreatureState(STATE_TYRANNO_ENTER, 0);
  }

  // vfunc_63 @ 0x10e2178
  exitStateCrsWalk() {}

  // vfunc_68 @ 0x10e3e5c
  onCreatureStateChanged(animRig = null, eventName = "") {
    const evt = String(eventName || "");
    if (this._isCreatureInState(STATE_TYRANNO_ROAR) && evt === "use_action") {
      return this._executeTyrannoRoarAction();
    }
    if (this._isCreatureInState(STATE_TYRANNO_EAT) && evt === "use_action") {
      return this._executeTyrannoCharmedEatAction();
    }
    return false;
  }

  // vfunc_91 @ 0x10e17d0
  applyPerfumeCharm(instigator = null) {
    super.applyPerfumeCharm(instigator);
    this._triggerTyrannoCharmedActivation();
  }

  // vfunc_94 @ 0x10e3b48
  collectTargetableZombiesInRect(outList = [], excludedList = null) {
    const props = this._resolveCreaturePropertySheet();
    const sheetType = props?.rtClass || "DinosaurTyrannosaurusPropertySheet";
    const charmed = Boolean(this.isDinosaurCharmed?.() && sheetType);
    const posY = Number(this.y ?? this.f32_1c ?? 222);
    const laneRow = typeof this.row === "number" ? this.row : Math.max(0, Math.floor((posY - 160) / 76));
    let queryRect;
    if (charmed) {
      const biteCols = Number(props?.CharmedEatColSpan ?? 3);
      const offsetX = Number(props?.CharmedEatOffsetX ?? 0);
      queryRect = {
        mX: 200 + offsetX,
        mY: 160 + laneRow * 76,
        mWidth: Math.max(64, biteCols * 64),
        mHeight: 76,
      };
    } else {
      queryRect = this.getActionTriggerRect();
    }

    const board = this.getActiveBoard?.() || this.board || null;
    const rawCandidates = board && typeof board.queryEntitiesInRect === "function"
      ? board.queryEntitiesInRect(queryRect, "zombie")
      : (Array.isArray(board?.zombies) ? board.zombies : []);
    const excl = Array.isArray(excludedList) ? excludedList : [];

    for (const candidate of rawCandidates) {
      if (!candidate) continue;
      const zombieClass = this.getZombieRtClass?.(candidate) ?? candidate.constructor?.name ?? "";
      if (!zombieClass) continue;
      if (typeof candidate.row === "number" && candidate.row !== laneRow) continue;
      if (!this.canAffectZombie(candidate)) continue;
      const skipped = excl.some((ex) => this.areWeakPtrsEqual?.(ex, candidate) || ex === candidate);
      if (skipped) continue;
      const movedRef = this.moveWeakPtr?.(candidate) ?? candidate;
      this.appendEntityListItem(outList, movedRef);
    }
    return outList;
  }

  // vfunc_95 @ 0x10e3ac4
  canAffectZombie(zombie) {
    if (!zombie) return false;
    if (this.isZombieDyingOrDead?.(zombie)) return false;
    if (this.isZombieTargetableFlagSet && !this.isZombieTargetableFlagSet(zombie)) return false;
    const isGeneral = Boolean(zombie.isKindOf?.("ZombieGeneralBase"));
    const isZomboss = Boolean(zombie.isKindOf?.("ZombieZombossMech"));
    if (isGeneral || isZomboss) return false;
    return true;
  }

  // vfunc_96 @ 0x10e217c
  enterStateCSTyrannoEnter() {
    const props = this.getCreatureProps?.() || this.props || {};
    const sheetClass = props.rtClass || "DinosaurTyrannosaurusPropertySheet";
    if (!this.u8_7c && sheetClass) {
      const enterCol = Number(props.EnterColumn ?? 0);
      this.f32_18 = (enterCol << 6) + 232;
      this.x = this.f32_18;
    }
    this._resetDinoWaitTimeout();
    const weakSelf = this.wrapWeakPtr?.(this) ?? this;
    const delegate = this.bindAnimCallbackDelegate?.("onEnterComplete", weakSelf) ?? null;
    this._playTyrannoEnterClip(delegate);
  }

  // vfunc_97 @ 0x10e24ec
  updateStateCSTyrannoEnter() {}

  // vfunc_98 @ 0x10e24f0
  exitStateCSTyrannoEnter() {}

  // vfunc_99 @ 0x10e24f4
  enterStateCSTyrannoWait() {
    this._startDinoWaitTimeout();
    if (this.isDinosaurCharmed?.()) {
      if (this._triggerTyrannoCharmedActivation()) {
        return;
      }
    }
    const props = this.getCreatureProps?.() || this.props || {};
    const weakSelf = this.wrapWeakPtr?.(this) ?? this;
    const delegate = this.bindAnimCallbackDelegate?.("onIdleContinued", weakSelf) ?? null;
    const waitClip = String(props.WaitAnim ?? "idle");
    this.playAnimRigClipOnce?.(waitClip, delegate);
  }

  // vfunc_100 @ 0x10e26d8
  updateStateCSTyrannoWait() {
    const props = this._resolveCreaturePropertySheet();
    const sheetClass = props?.rtClass || "DinosaurTyrannosaurusPropertySheet";
    if (this._hasDinoWaitExpired() || this._shouldCreatureRetreatFromWave()) {
      this._transitionCreatureState(STATE_TYRANNO_WITHDRAW, 0);
      return;
    }
    const targets = [];
    this.collectTargetableZombiesInRect(targets, null);
    if (targets.length === 0 || !sheetClass) {
      this.i32_230 = -1;
      return;
    }
    if (this.isDinosaurCharmed?.()) {
      this._transitionCreatureState(STATE_TYRANNO_EAT, 0);
      return;
    }
    const board = this.getActiveBoard?.() || this.board || null;
    const now = Number(board?.boardTime ?? board?.time ?? this.age ?? 0);
    const roarDelay = Number(props?.RoarTriggerDelay ?? 0.25);
    if (this.i32_230 < 0) {
      this.i32_230 = Math.floor((now + roarDelay) * 1000);
    } else if (now * 1000 >= this.i32_230) {
      this.i32_230 = -1;
      this._transitionCreatureState(STATE_TYRANNO_ROAR, 0);
    }
  }

  // vfunc_101 @ 0x10e2998
  exitStateCSTyrannoWait() {}

  // vfunc_102 @ 0x10e3048
  enterStateCSTyrannoRoar() {
    this._resetDinoWaitTimeout();
    this.getCreatureProps?.();
    const weakSelf = this.wrapWeakPtr?.(this) ?? this;
    const delegate = this.bindAnimCallbackDelegate?.("onRoarAnimComplete", weakSelf) ?? null;
    this._playTyrannoRoarClip(delegate);
  }

  // vfunc_103 @ 0x10e3378
  updateStateCSTyrannoRoar() {}

  // vfunc_104 @ 0x10e337c
  exitStateCSTyrannoRoar() {}

  // vfunc_105 @ 0x10e2d08
  enterStateCSTyrannoEat() {
    this._resetDinoWaitTimeout();
    this.getCreatureProps?.();
    const weakSelf = this.wrapWeakPtr?.(this) ?? this;
    const delegate = this.bindAnimCallbackDelegate?.("onEatAnimComplete", weakSelf) ?? null;
    this._playTyrannoEatCharmedClip(delegate);
  }

  // vfunc_106 @ 0x10e3040
  updateStateCSTyrannoEat() {}

  // vfunc_107 @ 0x10e3044
  exitStateCSTyrannoEat() {}

  // vfunc_108 @ 0x10e384c
  enterStateCSTyrannoCooldown() {
    const props = this.getCreatureProps?.() || this.props || {};
    const sheetClass = props.rtClass || "DinosaurTyrannosaurusPropertySheet";
    const board = this.getActiveBoard?.() || this.board || null;
    const now = Number(board?.boardTime ?? board?.time ?? this.age ?? 0);
    const cooldownSec = sheetClass ? Number(props.ActionCooldown ?? 2.0) : 2.0;
    this.f32_220 = now + cooldownSec;
    const selfHandle = this.createWeakPtrHandle?.(this) ?? null;
    this.playAnimRigClipOnce?.("idle", selfHandle);
  }

  // vfunc_109 @ 0x10e39dc
  updateStateCSTyrannoCooldown() {
    const props = this._resolveCreaturePropertySheet();
    const sheetClass = props?.rtClass || "DinosaurTyrannosaurusPropertySheet";
    const board = this.getActiveBoard?.() || this.board || null;
    const now = Number(board?.boardTime ?? board?.time ?? this.age ?? 0);
    if (now < Number(this.f32_220 ?? 0) || !sheetClass) {
      return;
    }
    if (this.isDinosaurCharmed?.()) {
      const maxEats = Number(props?.MaxCharmedEats ?? 5);
      const next = (this.i32_224 | 0) < maxEats ? STATE_TYRANNO_WAIT : STATE_TYRANNO_WITHDRAW;
      this._transitionCreatureState(next, 0);
    } else {
      const maxRoars = Number(props?.MaxRoars ?? 3);
      const next = (this.i32_22c | 0) < maxRoars ? STATE_TYRANNO_WAIT : STATE_TYRANNO_WITHDRAW;
      this._transitionCreatureState(next, 0);
    }
  }

  // vfunc_110 @ 0x10e3ac0
  exitStateCSTyrannoCooldown() {}

  // vfunc_111 @ 0x10e299c
  enterStateCSTyrannoWithdraw() {
    const expired = this._hasDinoWaitExpired();
    const waveRetreat = this._shouldCreatureRetreatFromWave();
    if (expired || waveRetreat || true) {
      this._markCreatureRetreatingInvulnerable();
    }
    this.getCreatureProps?.();
    const weakSelf = this.wrapWeakPtr?.(this) ?? this;
    const delegate = this.bindAnimCallbackDelegate?.("onExitComplete", weakSelf) ?? null;
    this._playTyrannoWithdrawClip(delegate);
  }

  // vfunc_112 @ 0x10e2d00
  updateStateCSTyrannoWithdraw() {}

  // vfunc_113 @ 0x10e2d04
  exitStateCSTyrannoWithdraw() {}
}

RtClassRegistry.registerOopClass(
  "DinosaurTyrannosaurus",
  DinosaurTyrannosaurus,
  "Dinosaur",
  DinosaurTyrannosaurus.binaryMetadata
);
export default DinosaurTyrannosaurus;
