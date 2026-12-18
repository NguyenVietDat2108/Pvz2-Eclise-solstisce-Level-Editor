/**
 * DinosaurAnkylosaurus.mjs
 * Pure ES6 implementation of libPVZ2.so DinosaurAnkylosaurus.
 * RTTI Inheritance: DinosaurAnkylosaurus -> Dinosaur -> Creature -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x241e930 (105 virtual slots)
 * Bound Solstice Entities: (Jurassic Marsh Ankylosaurus creature)
 */
import { Dinosaur, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";

const FLOAT_MAX_SENTINEL = 3.4028235e38;

export class DinosaurAnkylosaurus extends Dinosaur {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x241e930",
    virtualSlotCount: 105,
    rttiChain: [
      "DinosaurAnkylosaurus",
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
      "onEnterComplete",
      "onIdleContinued",
      "onExitComplete",
      "onAttackAnimComplete",
      "onStartCharmedComplete",
      "use_action",
    ],
  });

  constructor(...args) {
    super(...args);
    this.u8_7c = 0; // +0x7c: custom spawn X override flag
    this.i32_80 = 744; // +0x80: home board X position
    this.i32_a0 = 0; // +0xa0: current Creature state ID
    this.i32_e0 = 0; // +0xe0: performed tail-fling count
    this.f32_218 = FLOAT_MAX_SENTINEL; // +0x218: lifetime/withdraw timer
    this.f32_220 = 0.0; // +0x220: next tail-fling ready timestamp
    this.u8_228 = 0; // +0x228: entered home walk offset flag
  }

  // vfunc_16 @ 0xc658c0
  getGroundBaselineOrVisible() {
    return 0;
  }

  // vfunc_49 @ 0xc658a8
  onSpawned() {
    return this.transitionCreatureState(8, 0);
  }

  // vfunc_55 @ 0xc658b4
  getRenderLayerBase() {
    return 409000;
  }

  // vfunc_58 @ 0xc6481c
  enterStateCrsIdle() {
    this.scheduleNextDinoActionCooldown();
    const props = this.getAnkylosaurusProps();
    const rig = this.resolveAnkylosaurusAnimRig(props);
    const weakSelf = this.wrapWeakPtr(this);
    const delegate = this.bindThreeArgAnimDelegate("onIdleContinued", weakSelf);
    this.playAnkylosaurusIdleRigClip(rig, delegate);
    if (this.u8_7c && !this.u8_228) {
      const nextX = (Number.isFinite(this.posX) ? this.posX : this.m_position.x) - 60.0;
      this.posX = nextX;
      this.m_position.x = nextX;
    }
  }

  // vfunc_59 @ 0xc64bc4
  updateStateCrsIdle() {}

  // vfunc_60 @ 0xc64bc8
  exitStateCrsIdle() {}

  // vfunc_61 @ 0xc64d7c
  enterStateCrsWalk() {
    const baseHomeX = Number.isFinite(this.i32_80) ? this.i32_80 : 744;
    const targetX = baseHomeX - 60;
    this.posX = targetX;
    this.m_position.x = targetX;
    this.u8_228 = 1;
  }

  // vfunc_62 @ 0xc64df0
  updateStateCrsWalk() {
    return this.transitionCreatureState(8, 0);
  }

  // vfunc_63 @ 0xc64dfc
  exitStateCrsWalk() {}

  // vfunc_68 @ 0xc66090
  onCreatureStateChanged(_sender, _animName, eventName) {
    if (this.getCurrentCreatureStateId() === 10 && eventName === "use_action") {
      this.executeTailFlingZombies();
    }
  }

  // vfunc_90 @ 0xc66108
  canInteractWithZombies() {
    if (this.isDinosaurCharmed()) {
      return false;
    }
    return this.getCurrentCreatureStateId() === 0;
  }

  // vfunc_91 @ 0xc66144
  applyPerfumeCharm(source) {
    super.applyPerfumeCharm(source);
    const props = this.getCreatureProps();
    const rig = this.resolveAnkylosaurusAnimRig(props);
    const weakSelf = this.wrapWeakPtr(this);
    const delegate = this.bindAnimCallbackDelegate("onStartCharmedComplete", weakSelf);
    this.playAnkylosaurusCharmedActivateRigClip(rig, delegate);
  }

  // vfunc_92 @ 0xc65988
  hasReachedHomeColumn() {
    const coords = this.getGridCoords() || { col: this.col ?? 8, row: this.row ?? 0 };
    const props = this.getAnkylosaurusProps();
    const sheetType = "DinosaurAnkylosaurusPropertySheet";
    const candidates = this.collectAffectableZombiesInScanRange(coords, props, sheetType);
    if (candidates.length === 0) {
      return false;
    }
    const now = this.getCurrentBoardTime();
    return now >= (Number.isFinite(this.f32_220) ? this.f32_220 : 0.0);
  }

  // vfunc_93 @ 0xc65b5c
  onDinoActionCompleted() {
    return this.transitionCreatureState(10, 0);
  }

  // vfunc_95 @ 0xc658c8
  canAffectZombie(zombie) {
    if (!zombie || !super.canAffectZombie(zombie)) {
      return false;
    }
    const rtName = String(zombie.m_rtClass || zombie.constructor?.name || "");
    const isBossOrGeneral =
      (typeof zombie.isKindOf === "function" &&
        (zombie.isKindOf("ZombieZombossMech") || zombie.isKindOf("ZombieGeneralBase"))) ||
      rtName === "ZombieZombossMech" ||
      rtName === "ZombieGeneralBase" ||
      Boolean(zombie.isBoss || zombie.isZomboss || zombie.isGeneral);
    if (isBossOrGeneral) {
      return false;
    }
    if (this.isZombieDyingOrDead(zombie)) {
      return false;
    }
    if (this.isZombieTargetableFlagSet(zombie, 4)) {
      return false;
    }
    if (this.isZombieUntargetableBitSet(zombie)) {
      return false;
    }
    if (this.isZombieCarriedOrLaunchedBitSet(zombie)) {
      return false;
    }
    if (!this.isZombieFreeOfImmobilizingConditions(zombie)) {
      return false;
    }
    if (this.isZombieInEnteringOrDyingState(zombie)) {
      return false;
    }
    return true;
  }

  // vfunc_96 @ 0xc644ac
  enterStateCSAnkyloEnter() {
    this.clearDinoActionScheduleTimer();
    if (!this.u8_7c) {
      this.posX = 744.0;
      this.m_position.x = 744.0;
    }
    const props = this.getCreatureProps();
    const rig = this.resolveAnkylosaurusAnimRig(props);
    const weakSelf = this.wrapWeakPtr(this);
    const delegate = this.bindAnimCallbackDelegate("onEnterComplete", weakSelf);
    this.playAnkylosaurusEnterRigClip(rig, delegate);
  }

  // vfunc_97 @ 0xc64808
  updateStateCSAnkyloEnter() {}

  // vfunc_98 @ 0xc6480c
  exitStateCSAnkyloEnter() {}

  // vfunc_99 @ 0xc64e00
  enterStateCSAnkyloWithdraw() {
    const props = this.getCreatureProps();
    const rig = this.resolveAnkylosaurusAnimRig(props);
    const weakSelf = this.wrapWeakPtr(this);
    const delegate = this.bindAnimCallbackDelegate("onExitComplete", weakSelf);
    this.playAnkylosaurusExitRigClip(rig, delegate);
    if (this.hasReachedCreatureActionLimit() || this.hasDinoLifetimeExpired()) {
      this.triggerCreatureWithdrawFade();
    }
  }

  // vfunc_100 @ 0xc65144
  updateStateCSAnkyloWithdraw() {}

  // vfunc_101 @ 0xc65148
  exitStateCSAnkyloWithdraw() {}

  // vfunc_102 @ 0xc65150
  enterStateCSAnkyloTailFlingZombies() {
    const props = this.getCreatureProps();
    const rig = this.resolveAnkylosaurusAnimRig(props);
    const weakSelf = this.wrapWeakPtr(this);
    const delegate = this.bindAnimCallbackDelegate("onAttackAnimComplete", weakSelf);
    this.playAnkylosaurusAttackRigClip(rig, delegate);
  }

  // vfunc_103 @ 0xc654b0
  updateStateCSAnkyloTailFlingZombies() {}

  // vfunc_104 @ 0xc654b4
  exitStateCSAnkyloTailFlingZombies() {}

  getCurrentBoardTime() {
    const board = this.m_board || this.board || null;
    if (board && Number.isFinite(board.m_boardTime)) return board.m_boardTime;
    if (board && Number.isFinite(board.time)) return board.time;
    return Number.isFinite(this.m_age) ? this.m_age : 0.0;
  }

  getAnkylosaurusProps() {
    const baseProps = this.getCreatureProps() || this.m_props || {};
    return baseProps;
  }

  resolveAnkylosaurusAnimRig(props) {
    if (this.m_animRig) return this.m_animRig;
    if (props && props.animRig) return props.animRig;
    return null;
  }

  // sub_d46a20 @ 0xd46a20
  getCurrentCreatureStateId() {
    return Number.isFinite(this.i32_a0) ? this.i32_a0 : 0;
  }

  // sub_d435fc @ 0xd435fc
  transitionCreatureState(nextState, forceFlag = 0) {
    const prevState = this.getCurrentCreatureStateId();
    if (!forceFlag && prevState === nextState && this._stateInitialized) {
      return prevState;
    }
    if (this._stateInitialized) {
      if (prevState === 0) this.exitStateCrsIdle();
      else if (prevState === 1) this.exitStateCrsWalk();
      else if (prevState === 8) this.exitStateCSAnkyloEnter();
      else if (prevState === 9) this.exitStateCSAnkyloWithdraw();
      else if (prevState === 10) this.exitStateCSAnkyloTailFlingZombies();
    }
    this.i32_a0 = nextState | 0;
    this._stateInitialized = true;
    if (this.i32_a0 === 0) this.enterStateCrsIdle();
    else if (this.i32_a0 === 1) this.enterStateCrsWalk();
    else if (this.i32_a0 === 8) this.enterStateCSAnkyloEnter();
    else if (this.i32_a0 === 9) this.enterStateCSAnkyloWithdraw();
    else if (this.i32_a0 === 10) this.enterStateCSAnkyloTailFlingZombies();
    return this.i32_a0;
  }

  // sub_111caec @ 0x111caec
  scheduleNextDinoActionCooldown() {
    const props = this.getAnkylosaurusProps();
    const cooldown = Number(
      props.DinoActionCooldown ?? props.ActionCooldown ?? props.CooldownBetweenActions ?? props.f32_ec ?? 3.0
    );
    this.f32_220 = this.getCurrentBoardTime() + (Number.isFinite(cooldown) ? cooldown : 3.0);
    return this.f32_220;
  }

  // sub_111cb64 @ 0x111cb64
  clearDinoActionScheduleTimer() {
    this.f32_218 = FLOAT_MAX_SENTINEL;
    return this.f32_218;
  }

  // sub_111ca2c @ 0x111ca2c
  hasDinoLifetimeExpired() {
    const now = this.getCurrentBoardTime();
    if (Number.isFinite(this.f32_218) && this.f32_218 < FLOAT_MAX_SENTINEL * 0.5) {
      return now >= this.f32_218;
    }
    const props = this.getAnkylosaurusProps();
    const maxDuration = Number(props.DinoWaveDuration ?? props.Lifetime ?? 0);
    return maxDuration > 0 && now >= maxDuration;
  }

  // sub_d45224 @ 0xd45224
  hasReachedCreatureActionLimit() {
    const props = this.getAnkylosaurusProps();
    const maxActions = Number(props.ZombieCountToTriggerExit ?? props.MaxActions ?? props.ActionLimit ?? 5);
    return Number.isFinite(maxActions) && maxActions > 0 && (this.i32_e0 | 0) >= maxActions;
  }

  // sub_d4639c @ 0xd4639c
  triggerCreatureWithdrawFade() {
    this.m_withdrawing = true;
    this.f32_218 = this.getCurrentBoardTime();
    return true;
  }

  // sub_ae3d18 @ 0xae3d18
  bindThreeArgAnimDelegate(methodName, weakTarget) {
    return this.bindAnimCallbackDelegate(methodName, weakTarget);
  }

  // sub_c649bc @ 0xc649bc
  playAnkylosaurusIdleRigClip(rig, delegate) {
    const clipName = this.isDinosaurCharmed() ? "idle_1_charmed" : "idle_1";
    this.m_currentClip = clipName;
    if (rig && typeof rig.play === "function") {
      rig.play(clipName, { loop: false, callback: delegate });
    }
    return clipName;
  }

  // sub_c64630 @ 0xc64630
  playAnkylosaurusEnterRigClip(rig, delegate) {
    const clipName = "enter";
    this.m_currentClip = clipName;
    if (rig && typeof rig.play === "function") {
      rig.play(clipName, { loop: false, callback: delegate });
    }
    return clipName;
  }

  // sub_c64f70 @ 0xc64f70
  playAnkylosaurusExitRigClip(rig, delegate) {
    const clipName = "exit";
    this.m_currentClip = clipName;
    if (rig && typeof rig.play === "function") {
      rig.play(clipName, { loop: false, callback: delegate });
    }
    return clipName;
  }

  // sub_c652a8 @ 0xc652a8
  playAnkylosaurusAttackRigClip(rig, delegate) {
    const clipName = this.isDinosaurCharmed() ? "attack_charmed" : "attack";
    this.m_currentClip = clipName;
    if (rig && typeof rig.play === "function") {
      rig.play(clipName, { loop: false, callback: delegate });
    }
    return clipName;
  }

  // sub_c66298 @ 0xc66298
  playAnkylosaurusCharmedActivateRigClip(rig, delegate) {
    if (rig && typeof rig === "object") {
      rig.u8_274 = 1;
    }
    const clipName = "idle_1_charmed_activate";
    this.m_currentClip = clipName;
    if (rig && typeof rig.play === "function") {
      rig.play(clipName, { loop: false, callback: delegate });
    }
    return clipName;
  }

  // sub_c3e430 @ 0xc3e430
  isZombieUntargetableBitSet(zombie) {
    if (!zombie) return true;
    const flags = zombie.u8_170 | 0;
    return Boolean(((flags >> 6) & 1) || zombie.untargetable || zombie.banished);
  }

  // sub_c4cde8 @ 0xc4cde8
  isZombieCarriedOrLaunchedBitSet(zombie) {
    if (!zombie) return false;
    const flags = zombie.u8_172 | 0;
    return Boolean(((flags >> 1) & 1) || zombie.beingFlung || zombie.launchedByDino);
  }

  // sub_c4cdf4 @ 0xc4cdf4
  isZombieFreeOfImmobilizingConditions(zombie) {
    if (!zombie) return false;
    if (typeof this.hasZombieConditionFlag === "function") {
      if (
        this.hasZombieConditionFlag(zombie, 12) ||
        this.hasZombieConditionFlag(zombie, 31) ||
        this.hasZombieConditionFlag(zombie, 34) ||
        this.hasZombieConditionFlag(zombie, 60)
      ) {
        return false;
      }
    }
    return !(zombie.hypnotized || zombie.iceCubed || zombie.sapped || zombie.gummed);
  }

  // sub_c4d664 @ 0xc4d664
  isZombieInEnteringOrDyingState(zombie) {
    if (!zombie) return true;
    const st = zombie.m_state ?? zombie.state;
    return st === 8 || st === "dying" || st === "dead";
  }

  // sub_c642c4 @ 0xc642c4
  collectAffectableZombiesInScanRange(coords, props, _sheetType) {
    const board = this.m_board || this.board || null;
    if (!board || !Array.isArray(board.zombies)) {
      return [];
    }
    const { LAWN_X = 200, CELL_W = 64 } = getApkShared() || {};
    const myRow = Number.isFinite(coords?.row) ? coords.row : (this.row ?? 0);
    const myCol = Number.isFinite(coords?.col) ? coords.col : (this.col ?? 8);
    const scanCols = Number(props?.GridColumnsToScanForZombies ?? props?.ScanGridRange ?? 3);
    const minCol = Math.max(0, myCol - scanCols);
    const minX = LAWN_X + minCol * CELL_W;
    const maxX = LAWN_X + (myCol + 1.5) * CELL_W;
    const charmed = this.isDinosaurCharmed();
    const out = [];
    for (let i = 0; i < board.zombies.length; i++) {
      const z = board.zombies[i];
      if (!z || z.row !== myRow) continue;
      const zx = Number.isFinite(z.posX) ? z.posX : z.x;
      if (!Number.isFinite(zx) || zx < minX || zx > maxX) continue;
      if (!charmed && !this.canAffectZombie(z)) continue;
      if (charmed && this.isZombieDyingOrDead(z)) continue;
      out.push(z);
    }
    return out;
  }

  // sub_c65520 @ 0xc65520
  executeTailFlingZombies() {
    const coords = this.getGridCoords() || { col: this.col ?? 8, row: this.row ?? 0 };
    const props = this.getAnkylosaurusProps();
    const targets = this.collectAffectableZombiesInScanRange(coords, props, "DinosaurAnkylosaurusPropertySheet");
    if (targets.length === 0) {
      return 0;
    }
    const { LAWN_X = 200, CELL_W = 64 } = getApkShared() || {};
    const charmed = this.isDinosaurCharmed();
    const knockCols = Number(props?.PushGridDistance ?? props?.FlingColumnDistance ?? 3);
    const knockbackDamage = Number(props?.CharmedFlingDamage ?? 150);
    let affected = 0;
    for (let i = 0; i < targets.length; i++) {
      const z = targets[i];
      const curX = Number.isFinite(z.posX) ? z.posX : (z.x ?? LAWN_X + 6 * CELL_W);
      if (charmed) {
        const pushedRight = Math.min(LAWN_X + 9.5 * CELL_W, curX + knockCols * CELL_W);
        if (Number.isFinite(z.x)) z.x = pushedRight;
        z.posX = pushedRight;
        if (Number.isFinite(z.hp)) z.hp = Math.max(0, z.hp - knockbackDamage);
      } else {
        const targetColX = Math.max(LAWN_X + 1.5 * CELL_W, curX - knockCols * CELL_W);
        if (Number.isFinite(z.x)) z.x = targetColX;
        z.posX = targetColX;
      }
      affected++;
    }
    this.i32_e0 = (this.i32_e0 | 0) + 1;
    this.scheduleNextDinoActionCooldown();
    return affected;
  }

  onEnterComplete() {
    this.transitionCreatureState(0, 0);
  }

  onIdleContinued() {
    if (this.hasReachedCreatureActionLimit() || this.hasDinoLifetimeExpired()) {
      this.transitionCreatureState(9, 0);
      return;
    }
    if (this.hasReachedHomeColumn()) {
      this.onDinoActionCompleted();
    }
  }

  onAttackAnimComplete() {
    if (this.hasReachedCreatureActionLimit() || this.hasDinoLifetimeExpired()) {
      this.transitionCreatureState(9, 0);
    } else {
      this.transitionCreatureState(0, 0);
    }
  }

  onExitComplete() {
    this.m_dead = true;
  }

  onStartCharmedComplete() {
    this.transitionCreatureState(0, 1);
  }
}

RtClassRegistry.registerOopClass(
  "DinosaurAnkylosaurus",
  DinosaurAnkylosaurus,
  "Dinosaur",
  DinosaurAnkylosaurus.binaryMetadata
);
export default DinosaurAnkylosaurus;
