/**
 * DinosaurStegosaurus.mjs
 * Pure ES6 implementation of libPVZ2.so DinosaurStegosaurus.
 * RTTI Inheritance: DinosaurStegosaurus -> Dinosaur -> Creature -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24c6bb0 (114 virtual slots)
 */
import { Dinosaur, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";

const FLT_MAX_SENTINEL = 3.4028235e38;

export class DinosaurStegosaurus extends Dinosaur {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24c6bb0",
    virtualSlotCount: 114,
    rttiChain: [
      "DinosaurStegosaurus",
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
      "use_action",
      "onEnterComplete",
      "onIdleContinued",
      "onAnnoyedComplete",
      "onExitComplete",
      "onAttackAnimComplete",
      "head_enter",
      "tail_charmed_enter",
      "tail_enter",
      "head_idle_charmed",
      "idle_head",
      "tail_idle_charmed",
      "tail_idle",
      "annoyed_charmed",
      "annoyed",
      "exit_charmed",
      "tail_exit_charmed",
      "tail_exit",
      "tail_smash_charmed",
      "tail_flip",
      "onStartCharmedComplete",
    ],
  });

  constructor(...args) {
    super(...args);
    this.u8_7c = 0;
    this.i32_80 = 880;
    this.m_collectedZombies = [];
    this.m_charmedTargets = [];
    this.f32_250 = FLT_MAX_SENTINEL;
    this.u8_258 = 1;
    this.u8_259 = 0;
    this.u8_25a = 0;
  }

  // vfunc_16 @ 0x1356e44
  getGroundBaselineOrVisible() {
    return 0;
  }

  // vfunc_29 @ 0x1356df0
  updateEntity(dt) {
    return super.updateEntity(dt);
  }

  // vfunc_49 @ 0x1356df4
  onSpawned(board) {
    super.onSpawned(board);
    this.u8_258 = 1;
    return this._transitionStegoState(8, 0);
  }

  // vfunc_55 @ 0x1356e28
  getRenderLayerBase() {
    return (this.u8_258 | 0) === 0 ? 409000 : 406000;
  }

  // vfunc_58 @ 0x1354d98
  enterStateCrsIdle() {
    const baseX = Number.isFinite(this.f32_18) ? this.f32_18 : (Number(this.x) || 0);
    const nextX = baseX - 100.0;
    const curY = Number.isFinite(this.f32_1c) ? this.f32_1c : (Number(this.y) || 0);
    const curZ = Number.isFinite(this.f32_20) ? this.f32_20 : (Number(this.z) || 0);
    return this.setPosition(nextX, curY, curZ);
  }

  // vfunc_59 @ 0x1354e04
  updateStateCrsIdle() {}

  // vfunc_60 @ 0x1354e08
  exitStateCrsIdle() {}

  // vfunc_61 @ 0x1354e0c
  enterStateCrsWalk() {
    const spawnColX = Number.isFinite(this.i32_80) ? (this.i32_80 | 0) : 880;
    const nextX = spawnColX - 100.0;
    const curY = Number.isFinite(this.f32_1c) ? this.f32_1c : (Number(this.y) || 0);
    const curZ = Number.isFinite(this.f32_20) ? this.f32_20 : (Number(this.z) || 0);
    return this.setPosition(nextX, curY, curZ);
  }

  // vfunc_62 @ 0x1354e74
  updateStateCrsWalk() {
    return this._transitionStegoState(8, 0);
  }

  // vfunc_63 @ 0x1354e80
  exitStateCrsWalk() {}

  // vfunc_67 @ 0x1356d68
  checkPerfumeCharmInCell(board) {
    super.checkPerfumeCharmInCell(board);
    if (Array.isArray(this.m_collectedZombies)) {
      this.m_collectedZombies.length = 0;
    } else {
      this.m_collectedZombies = [];
    }
    if (Array.isArray(this.m_charmedTargets)) {
      this.m_charmedTargets.length = 0;
    } else {
      this.m_charmedTargets = [];
    }
    const rigOrProps = this.getCreatureProps() || {};
    rigOrProps.u8_275 = 1;
    this.m_isHeadMode = true;
    return rigOrProps;
  }

  // vfunc_68 @ 0x1358130
  onCreatureStateChanged(animRig, eventName) {
    if (!this._isStegoInState(13)) {
      return 0;
    }
    const ev = typeof eventName === "string" ? eventName : String(eventName ?? "");
    if (ev !== "use_action" || (this.u8_259 | 0) !== 0) {
      return 0;
    }
    this.u8_259 = 1;
    if (this.isDinosaurCharmed()) {
      return this._executeCharmedTailSmash();
    }
    return this._executeUncharmedTailFling();
  }

  // vfunc_90 @ 0x1358948
  canInteractWithZombies() {
    if (!this.isDinosaurCharmed()) {
      const curState = this._getStegoCurrentState();
      if (curState === 13) {
        return false;
      }
      if (curState === 11) {
        return (this.u8_258 | 0) !== 0;
      }
      return true;
    }
    return false;
  }

  // vfunc_91 @ 0x13589a8
  applyPerfumeCharm(instigator) {
    super.applyPerfumeCharm(instigator);
    return this._syncCharmedRigTransition();
  }

  // vfunc_92 @ 0x13572e0
  hasReachedHomeColumn() {
    if (this._hasDinoActionTimerExpired()) {
      return true;
    }
    if (this._hasWavePassedCreatureThreshold()) {
      return true;
    }
    const board = this.getActiveBoard();
    const curTime = Number(board?.m_curTime ?? this.m_curTime ?? 0);
    const deadline = Number.isFinite(this.f32_250) ? this.f32_250 : FLT_MAX_SENTINEL;
    if (curTime >= deadline) {
      return true;
    }
    const waveMod = this._getBoardWaveManagerModule(board);
    const collectedCount = Array.isArray(this.m_collectedZombies) ? this.m_collectedZombies.length : 0;
    if (waveMod && this._areRemainingWaveZombiesUntargetable(waveMod, board) && collectedCount > 0) {
      return true;
    }
    const stegoProps = this._resolveStegoPropertySheet();
    const maxCollect = Number(stegoProps?.ZombieCountToTriggerFling ?? stegoProps?.i32_11c ?? 3) | 0;
    if (collectedCount >= maxCollect) {
      return this._getStegoCurrentState() === 12;
    }
    return false;
  }

  // vfunc_93 @ 0x1357434
  onDinoActionCompleted() {
    return this._transitionStegoState(13, 0);
  }

  // vfunc_95 @ 0x135718c
  canAffectZombie(zombie) {
    if (!zombie || !super.canAffectZombie(zombie)) {
      return false;
    }
    if (this._isZombieAlreadyCollected(zombie)) {
      return false;
    }
    if (this._isZombieUntargetableByDinoFlag(zombie)) {
      return false;
    }
    const teamFlags = Number(zombie.i32_24 ?? zombie.m_teamFlags ?? 2) | 0;
    if ((teamFlags & 1) !== 0) {
      return false;
    }
    if (this._isZombieHypnotizedOrFriendlyFlag(zombie) && !this._canStegoAffectConditionState(zombie)) {
      return false;
    }
    if (this._isZombieInertFlag(zombie) || this._isZombieInActionStateEight(zombie)) {
      return false;
    }
    const dying = typeof zombie.isZombieDyingOrDead === "function"
      ? zombie.isZombieDyingOrDead()
      : Boolean(zombie.dying || zombie.dead);
    if (dying) {
      return false;
    }
    const untargetable = typeof zombie.isZombieTargetableFlagSet === "function"
      ? zombie.isZombieTargetableFlagSet()
      : false;
    if (untargetable) {
      return false;
    }
    if (!this._canStegoAffectConditionState(zombie)) {
      return false;
    }
    const isGeneral = typeof zombie.isKindOf === "function"
      ? zombie.isKindOf("ZombieGeneralBase")
      : Boolean(zombie.isGeneralActor);
    if (isGeneral) {
      return false;
    }
    const isZomboss = typeof zombie.isKindOf === "function"
      ? zombie.isKindOf("ZombieZombossMech")
      : Boolean(zombie.isZombossMech);
    return !isZomboss;
  }

  // vfunc_96 @ 0x1354e84
  enterStateCSStegoEnter() {
    this._resetDinoExpireTimer();
    if ((this.u8_258 | 0) !== 0 && (this.u8_7c | 0) === 0) {
      const stegoProps = this._resolveStegoPropertySheet();
      const enterCol = Number(stegoProps?.GridXPosition ?? stegoProps?.i32_e8 ?? 6) | 0;
      const enterX = (enterCol << 6) + 232.0;
      const curY = Number.isFinite(this.f32_1c) ? this.f32_1c : (Number(this.y) || 0);
      const curZ = Number.isFinite(this.f32_20) ? this.f32_20 : (Number(this.z) || 0);
      this.setPosition(enterX, curY, curZ);
    }
    const rigProps = this.getCreatureProps();
    const selfWeak = this.wrapWeakPtr(this);
    const cb = this.bindAnimCallbackDelegate(selfWeak, "onEnterComplete");
    return this._playStegoEnterClip(rigProps, cb);
  }

  // vfunc_97 @ 0x1355390
  updateStateCSStegoEnter() {}

  // vfunc_98 @ 0x1355394
  exitStateCSStegoEnter() {}

  // vfunc_99 @ 0x1355398
  enterStateCSStegoHeadWait() {
    this._armDinoStayDurationTimer();
    if (this.isDinosaurCharmed()) {
      return this._syncCharmedRigTransition();
    }
    const rigProps = this.getCreatureProps();
    const selfWeak = this.wrapWeakPtr(this);
    const cb = this._bindStegoLoopEventDelegate(selfWeak, "onIdleContinued");
    return this._playStegoIdleClip(rigProps, cb);
  }

  // vfunc_100 @ 0x13558a4
  updateStateCSStegoHeadWait() {
    if ((this.u8_7c | 0) !== 0) {
      return 0;
    }
    if (this._hasWavePassedCreatureThreshold() || this._hasDinoActionTimerExpired()) {
      return this._transitionStegoState(11, 0);
    }
    const coords = this.getGridCoords();
    const stegoProps = this._resolveStegoPropertySheet();
    const detectCol = Number(stegoProps?.HeadDetectGridX ?? stegoProps?.i32_120 ?? coords.col ?? 6) | 0;
    const detectRow = Number(coords?.row ?? this.row ?? 0) | 0;
    const candidates = this._queryEntitiesInGridCell(2, detectCol, detectRow);
    const zombieRt = this.getZombieRtClass();
    for (let i = 0; i < candidates.length; i++) {
      const ent = candidates[i];
      const isZ = ent && (typeof ent.isKindOf === "function" ? ent.isKindOf(zombieRt || "Zombie") : true);
      if (isZ && this.canAffectZombie(ent)) {
        return this._transitionStegoState(10, 0);
      }
    }
    return 0;
  }

  // vfunc_101 @ 0x1355a1c
  exitStateCSStegoHeadWait() {}

  // vfunc_102 @ 0x1355a20
  enterStateCSStegoHeadAnnoyed() {
    this._resetDinoExpireTimer();
    const rigProps = this.getCreatureProps();
    const selfWeak = this.wrapWeakPtr(this);
    const cb = this.bindAnimCallbackDelegate(selfWeak, "onAnnoyedComplete");
    return this._playStegoAnnoyedClip(rigProps, cb);
  }

  // vfunc_103 @ 0x1355d6c
  updateStateCSStegoHeadAnnoyed() {}

  // vfunc_104 @ 0x1355d70
  exitStateCSStegoHeadAnnoyed() {}

  // vfunc_105 @ 0x1355d74
  enterStateCSStegoWithdraw() {
    const rigProps = this.getCreatureProps();
    const selfWeak = this.wrapWeakPtr(this);
    const cb = this.bindAnimCallbackDelegate(selfWeak, "onExitComplete");
    this._playStegoWithdrawClip(rigProps, cb);
    if (this._hasWavePassedCreatureThreshold() || this._hasDinoActionTimerExpired() || (this.u8_258 | 0) === 0) {
      return this._beginCreatureExitCleanup();
    }
    return 0;
  }

  // vfunc_106 @ 0x135611c
  updateStateCSStegoWithdraw() {}

  // vfunc_107 @ 0x1356120
  exitStateCSStegoWithdraw() {}

  // vfunc_108 @ 0x1356124
  enterStateCSStegoTailCollectZombies() {
    const rigProps = this.getCreatureProps();
    const selfWeak = this.wrapWeakPtr(this);
    const cb = this._bindStegoLoopEventDelegate(selfWeak, "onIdleContinued");
    this._playStegoIdleClip(rigProps, cb);
    this.u8_259 = 0;
    this.f32_250 = FLT_MAX_SENTINEL;
    return this._armDinoStayDurationTimer();
  }

  // vfunc_109 @ 0x1356288
  updateStateCSStegoTailCollectZombies() {
    if (this.hasReachedHomeColumn()) {
      const collected = Array.isArray(this.m_collectedZombies) ? this.m_collectedZombies.length : 0;
      if ((this._hasDinoActionTimerExpired() || this._hasWavePassedCreatureThreshold()) && collected === 0) {
        return this._transitionStegoState(11, 0);
      }
      return this._transitionStegoState(13, 0);
    }
    if (this._getStegoCurrentState() !== 12) {
      return 0;
    }
    const stegoProps = this._resolveStegoPropertySheet();
    const grabGridX = Number(stegoProps?.TailGrabGridX ?? stegoProps?.f32_124 ?? 7.0) - 0.5;
    const baseCol = Math.trunc(grabGridX);
    const frac = grabGridX - baseCol;
    const queryX = ((baseCol << 6) + 232.0) + frac * 64.0;
    const queryY = Number.isFinite(this.f32_1c) ? this.f32_1c : (Number(this.y) || 0);
    const candidates = this._queryEntitiesInWorldBox(2, queryX, queryY, 64.0, 76.0);
    const zombieRt = this.getZombieRtClass();
    const board = this.getActiveBoard();
    const curTime = Number(board?.m_curTime ?? this.m_curTime ?? 0);
    for (let i = 0; i < candidates.length; i++) {
      const ent = candidates[i];
      const z = ent && (typeof ent.isKindOf === "function" ? (ent.isKindOf(zombieRt || "Zombie") ? ent : null) : ent);
      if (z && this.canAffectZombie(z)) {
        this._captureZombieOnTail(z);
        this._armDinoStayDurationTimer();
        if (this.f32_250 === FLT_MAX_SENTINEL) {
          const holdWait = Number(stegoProps?.TailHoldDuration ?? stegoProps?.f32_128 ?? 3.0);
          this.f32_250 = curTime + holdWait;
        }
      }
    }
    return 0;
  }

  // vfunc_110 @ 0x13568bc
  exitStateCSStegoTailCollectZombies() {}

  // vfunc_111 @ 0x13568c0
  enterStateCSStegoTailFlingZombies() {
    this._resetDinoExpireTimer();
    const rigProps = this.getCreatureProps();
    const selfWeak = this.wrapWeakPtr(this);
    const cb = this.bindAnimCallbackDelegate(selfWeak, "onAttackAnimComplete");
    return this._playStegoTailAttackClip(rigProps, cb);
  }

  // vfunc_112 @ 0x1356d60
  updateStateCSStegoTailFlingZombies() {}

  // vfunc_113 @ 0x1356d64
  exitStateCSStegoTailFlingZombies() {}

  // --- Local C++-Grounded Semantic Helpers ---

  // sub_135502c @ 0x135502c
  _resolveStegoPropertySheet() {
    const props = this.m_props || this.props || this.getCreatureProps() || {};
    if (typeof this.isKindOf === "function") {
      this.isKindOf("DinosaurStegosaurusPropertySheet");
    }
    return props;
  }

  // sub_d435fc @ 0xd435fc
  _transitionStegoState(nextStateId, forceReenter = 0) {
    const prevState = this.i32_a0 ?? this.m_creatureState ?? -1;
    if (!forceReenter && prevState === nextStateId && prevState >= 0) {
      return prevState;
    }
    this.i32_a0 = nextStateId | 0;
    this.m_creatureState = nextStateId | 0;
    return this.i32_a0;
  }

  // sub_d45a48 @ 0xd45a48
  _isStegoInState(expectedState) {
    return (this.i32_a0 ?? this.m_creatureState ?? -1) === (expectedState | 0);
  }

  // sub_d46a20 @ 0xd46a20
  _getStegoCurrentState() {
    return (this.i32_a0 ?? this.m_creatureState ?? 0) | 0;
  }

  // sub_111cb64 @ 0x111cb64
  _resetDinoExpireTimer() {
    this.f32_218 = FLT_MAX_SENTINEL;
  }

  // sub_111caec @ 0x111caec
  _armDinoStayDurationTimer() {
    const props = this._resolveStegoPropertySheet();
    const staySec = Number(props?.StayDuration ?? props?.f32_ec ?? 15.0);
    const board = this.getActiveBoard();
    const now = Number(board?.m_curTime ?? this.m_curTime ?? 0);
    this.f32_218 = now + staySec;
    return this.f32_218;
  }

  // sub_111ca2c @ 0x111ca2c
  _hasDinoActionTimerExpired() {
    const expireAt = Number.isFinite(this.f32_218) ? this.f32_218 : FLT_MAX_SENTINEL;
    if (expireAt === FLT_MAX_SENTINEL) {
      return false;
    }
    const board = this.getActiveBoard();
    const now = Number(board?.m_curTime ?? this.m_curTime ?? 0);
    if (expireAt < now) {
      return this.u8_21c ? Boolean(this.u8_21c) : true;
    }
    return false;
  }

  // sub_aa1ba8 @ 0xaa1ba8
  _getBoardWaveManagerModule(board) {
    const activeBoard = board || this.getActiveBoard();
    if (!activeBoard) return null;
    if (typeof activeBoard.getSubsystem === "function") {
      return activeBoard.getSubsystem("WaveManagerModule") || activeBoard.m_waveManager || null;
    }
    return activeBoard.m_waveManager || null;
  }

  // sub_d45224 @ 0xd45224
  _hasWavePassedCreatureThreshold() {
    const waveMod = this._getBoardWaveManagerModule(this.getActiveBoard());
    if (!waveMod) return false;
    const waveLimit = Number(this.i32_178 ?? 0) | 0;
    if (waveLimit < 1) return false;
    const curWave = Number(waveMod.currentWave ?? waveMod.i32_28 ?? 0) | 0;
    return waveLimit <= curWave;
  }

  // sub_8d5ed4 @ 0x8d5ed4
  _areRemainingWaveZombiesUntargetable(waveMod, board) {
    const state = Number(waveMod?.state ?? waveMod?.i32_3c ?? 0) | 0;
    if (state !== 4) {
      return false;
    }
    const activeBoard = board || this.getActiveBoard();
    const zombies = Array.isArray(activeBoard?.zombies) ? activeBoard.zombies : [];
    for (let i = 0; i < zombies.length; i++) {
      const z = zombies[i];
      const team = Number(z?.i32_24 ?? z?.m_teamFlags ?? 2) | 0;
      if ((team & 2) !== 0) {
        const flagSet = typeof z.isZombieTargetableFlagSet === "function" ? z.isZombieTargetableFlagSet() : false;
        if (!flagSet) return false;
      }
    }
    return true;
  }

  // sub_1357088 @ 0x1357088
  _isZombieAlreadyCollected(zombie) {
    return Array.isArray(this.m_collectedZombies) && this.m_collectedZombies.includes(zombie);
  }

  // sub_c3e258 @ 0xc3e258
  _isZombieHypnotizedOrFriendlyFlag(zombie) {
    return Boolean(((Number(zombie?.u8_171 ?? 0) >>> 4) & 1) || zombie?.hypnotized);
  }

  // sub_c3e430 @ 0xc3e430
  _isZombieInertFlag(zombie) {
    return Boolean((Number(zombie?.u8_170 ?? 0) >>> 6) & 1);
  }

  // sub_c4cde8 @ 0xc4cde8
  _isZombieUntargetableByDinoFlag(zombie) {
    return Boolean((Number(zombie?.u8_172 ?? 0) >>> 1) & 1);
  }

  // sub_c4cdf4 @ 0xc4cdf4
  _canStegoAffectConditionState(zombie) {
    if ((Number(zombie?.u8_172 ?? 0) & 4) !== 0) {
      return false;
    }
    const condTracker = zombie?.m_conditions || null;
    if (!condTracker) return true;
    return !condTracker.shrinking && !condTracker.airborne && !condTracker.banished;
  }

  // sub_c4d664 @ 0xc4d664
  _isZombieInActionStateEight(zombie) {
    return (Number(zombie?.i32_b0 ?? zombie?.m_actionState ?? 0) | 0) === 8;
  }

  // sub_1355508 @ 0x1355508
  _syncCharmedRigTransition() {
    const rig = this.getCreatureProps() || {};
    if (this._getStegoCurrentState() === 9) {
      const selfWeak = this.wrapWeakPtr(this);
      const cb = this.bindAnimCallbackDelegate(selfWeak, "onStartCharmedComplete");
      rig.m_activeClip = "head_idle_charmed";
      rig.m_callback = cb;
      this.u8_25a = 1;
    }
    rig.u8_274 = 1;
    this.m_isCharmedVisual = true;
    return rig;
  }

  // sub_ae3d18 @ 0xae3d18
  _bindStegoLoopEventDelegate(weakTarget, callbackMethodName) {
    return {
      target: weakTarget,
      method: callbackMethodName,
      delegateKind: "Delegate3_PopAnimEvent",
    };
  }

  // sub_135517c @ 0x135517c
  _playStegoEnterClip(rig, callback) {
    const targetRig = rig || this.getCreatureProps() || {};
    const clip = targetRig.u8_275
      ? "head_enter"
      : (targetRig.u8_274 ? "tail_charmed_enter" : "tail_enter");
    targetRig.m_activeClip = clip;
    targetRig.m_callback = callback;
    this.m_activeClip = clip;
    return clip;
  }

  // sub_135567c @ 0x135567c
  _playStegoIdleClip(rig, callback) {
    const targetRig = rig || this.getCreatureProps() || {};
    const charmed = Boolean(targetRig.u8_274 || this.isDinosaurCharmed());
    const clip = targetRig.u8_275
      ? (charmed ? "head_idle_charmed" : "idle_head")
      : (charmed ? "tail_idle_charmed" : "tail_idle");
    targetRig.m_activeClip = clip;
    targetRig.m_callback = callback;
    this.m_activeClip = clip;
    return clip;
  }

  // sub_1355b78 @ 0x1355b78
  _playStegoAnnoyedClip(rig, callback) {
    const targetRig = rig || this.getCreatureProps() || {};
    const charmed = Boolean(targetRig.u8_274 || this.isDinosaurCharmed());
    const clip = charmed ? "annoyed_charmed" : "annoyed";
    targetRig.m_activeClip = clip;
    targetRig.m_callback = callback;
    this.m_activeClip = clip;
    return clip;
  }

  // sub_1355eec @ 0x1355eec
  _playStegoWithdrawClip(rig, callback) {
    const targetRig = rig || this.getCreatureProps() || {};
    const charmed = Boolean(targetRig.u8_274 || this.isDinosaurCharmed());
    const clip = targetRig.u8_275
      ? (charmed ? "exit_charmed" : "tail_exit")
      : (charmed ? "tail_exit_charmed" : "tail_exit");
    targetRig.m_activeClip = clip;
    targetRig.m_callback = callback;
    this.m_activeClip = clip;
    return clip;
  }

  // sub_1356a20 @ 0x1356a20
  _playStegoTailAttackClip(rig, callback) {
    const targetRig = rig || this.getCreatureProps() || {};
    const charmed = Boolean(targetRig.u8_274 || this.isDinosaurCharmed());
    const clip = charmed ? "tail_smash_charmed" : "tail_flip";
    targetRig.m_activeClip = clip;
    targetRig.m_callback = callback;
    this.m_activeClip = clip;
    return clip;
  }

  // sub_d4639c @ 0xd4639c
  _beginCreatureExitCleanup() {
    this.m_exitingBoard = true;
    if (Number.isFinite(this.f32_1b8)) {
      this.f32_158 = this.f32_1b8;
    }
    return true;
  }

  // sub_86f180 @ 0x86f180
  _queryEntitiesInGridCell(entityTypeMask, gridX, gridY) {
    const board = this.getActiveBoard();
    if (board && typeof board.queryEntitiesInRect === "function") {
      const cx = (gridX << 6) + 200;
      const cy = gridY * 76 + 160;
      return board.queryEntitiesInRect(entityTypeMask, cx, cy, 64, 76) || [];
    }
    return [];
  }

  // sub_86efa4 @ 0x86efa4
  _queryEntitiesInWorldBox(entityTypeMask, worldX, worldY, width, height) {
    const board = this.getActiveBoard();
    if (board && typeof board.queryEntitiesInRect === "function") {
      return board.queryEntitiesInRect(entityTypeMask, worldX, worldY, width, height) || [];
    }
    return [];
  }

  // sub_1356504 @ 0x1356504
  _captureZombieOnTail(zombie) {
    if (!zombie || this._isZombieAlreadyCollected(zombie)) {
      return false;
    }
    const board = this.getActiveBoard();
    if (board) {
      board.u8_53b = 1;
    }
    zombie.u8_170 = (Number(zombie.u8_170 ?? 0) | 0x80000) & ~0x40000;
    if (typeof zombie.applyZombieCondition === "function") {
      zombie.applyZombieCondition(2, null, FLT_MAX_SENTINEL, 0.0);
    }
    this.m_collectedZombies.push(zombie);
    return true;
  }

  // sub_1357440 @ 0x1357440
  _executeCharmedTailSmash() {
    const stegoProps = this._resolveStegoPropertySheet();
    const radiusCells = Number(stegoProps?.CharmedSmashGridRadius ?? stegoProps?.f32_140 ?? 1.0);
    const smashDamage = Number(stegoProps?.CharmedSmashDamage ?? stegoProps?.i32_144 ?? 900);
    this.m_charmedTargets.length = 0;
    const w = 64.0 * (radiusCells * 2.0 + 1.0);
    const h = 76.0 * (radiusCells * 2.0 + 1.0);
    const qx = (Number(this.f32_18 ?? this.x ?? 0)) - (radiusCells + 0.5) * 64.0;
    const qy = (Number(this.f32_1c ?? this.y ?? 0)) - (radiusCells + 0.5) * 76.0;
    const hitList = this._queryEntitiesInWorldBox(2, qx, qy, w, h);
    let hitCount = 0;
    for (let i = 0; i < hitList.length; i++) {
      const z = hitList[i];
      if (z && !this._isZombieUntargetableByDinoFlag(z)) {
        this.m_charmedTargets.push(z);
        if (typeof z.applyDamage === "function") {
          z.applyDamage({ amount: smashDamage, instigator: this });
        } else if (typeof z.hp === "number") {
          z.hp = Math.max(0, z.hp - smashDamage);
        }
        hitCount++;
      }
    }
    return hitCount;
  }

  // sub_13579f0 @ 0x13579f0
  _executeUncharmedTailFling() {
    const stegoProps = this._resolveStegoPropertySheet();
    const targetCol = Number(stegoProps?.FlingTargetGridX ?? 3);
    const targetX = (targetCol << 6) + 232.0;
    let flungCount = 0;
    for (let i = 0; i < this.m_collectedZombies.length; i++) {
      const z = this.m_collectedZombies[i];
      if (!z) continue;
      z.u8_170 = Number(z.u8_170 ?? 0) & ~0x80000;
      if (typeof z.setPosition === "function") {
        z.setPosition(targetX, z.f32_1c ?? z.y ?? 0, z.f32_20 ?? z.z ?? 0);
      } else {
        z.x = targetX;
      }
      flungCount++;
    }
    this.m_collectedZombies.length = 0;
    return flungCount;
  }
}

RtClassRegistry.registerOopClass(
  "DinosaurStegosaurus",
  DinosaurStegosaurus,
  "Dinosaur",
  DinosaurStegosaurus.binaryMetadata
);
export default DinosaurStegosaurus;
