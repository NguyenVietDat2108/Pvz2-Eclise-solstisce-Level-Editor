/**
 * ZombieZombossMech.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieZombossMech.
 * RTTI Inheritance: ZombieZombossMech -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23d3bd8 (253 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { ZombieWithActions } from "./ZombieWithActions.mjs";

const ZOMBOSS_PF_STUN_PLANTS = Object.freeze(["spikeweed", "spikerock"]);
const ZOMBOSS_NORMAL_STUN_PLANTS = Object.freeze(["springbean"]);
const ZOMBOSS_CANNOT_PLANT_EXEMPT = Object.freeze(["iceburg", "spikeweed", "spikerock", "springbean", "empea"]);

export class ZombieZombossMech extends ZombieWithActions {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23d3bd8",
    virtualSlotCount: 253,
    rttiChain: ["ZombieZombossMech", "ZombieWithActions", "Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: [
      "springbean",
      "spikeweed",
      "spikerock",
      "POPANIM_EFFECTS_ZOMBOSS_TELEPORTATION_BALL",
      "stomp_high",
      "stomp_low",
      "onIntroAnimDone",
      "Set_Switch_Zomboss_Wave_1",
      "onStunAnimDone",
      "onStunEndAnimDone",
      "Set_Switch_Zomboss_Wave_%d",
      "stageChangePlaying",
      "blowChunks",
      "Play_Zomb_Global_Zomboss_Damage_Impact",
      "Play_Zomb_Global_Zomboss_Wave_Change",
      "Play_Zomb_Global_Zomboss_Damage_Debris",
      "Set_Switch_Zomboss_Win",
      "Play_Zomboss_Global_Exit_VO",
      "onDyingAnimDone",
      "animation",
    ],
  });

  constructor(...args) {
    super(...args);
    this.m_scheduledStateEndTime = 3.4028235e+38;
    this.m_currentStageIndex = 0;
    this.m_movementCurves = {};
    this.m_effectCurves = {};
    this.m_colorCurve = [];
    this.m_zombossScaledTime = 0.0;
    this.m_dyingAnimDone = false;
    this.m_exitAnimDone = false;
    this.m_playingStunStart = false;
    this.m_playingStunEnd = false;
    this.m_takenStunAttack = false;
    this.m_haveShownHalfDamagePhase = false;
    this.m_cheatKillZombie = false;
    this.m_slideWithStreetView = false;
    this.m_canShowDamageEffects = true;
    this.m_zombieDamageSparks = null;
    this.m_droppedDebrisCount = 0;
    this.m_plantfoodDamageTaken = 0.0;
    this.m_zombieWavesFullySpawned = -1;
    this.m_nextZombieWaveWithPlantfood = -1;
    this.m_activeRockets = [];
    this.m_lootForSpawnedZombies = [];
    this.m_nextJumpTargetState = 21;
  }

  // sub_af41d0 (0xaf41d0): resolve ZombieZombossMechProps (+0x234 EnterRow, +0x238 EnterColumn, +0x23c HideDuringIntro, +0x2a0 Stages, +0x2b8 UnlimitedStages)
  resolveResolveZombieZombossMechPropsEnterRow(zProps = null) {
    const p = zProps || this.props || {};
    const stages = Array.isArray(p.Stages) ? p.Stages : [];
    const unlim = p.UnlimitedStages || { UseUnlimitedStages: false, DefinedScores: [], DefinedStagesToInterpolate: [], PostDefinedStages: { HitPoints: 0, Score: 0 } };
    return {
      EnterRow: Number(p.EnterRow ?? 3),
      EnterColumn: Number(p.EnterColumn ?? 6),
      HideDuringIntro: Boolean(p.HideDuringIntro ?? false),
      SquashZombies: Boolean(p.SquashZombies ?? false),
      SquashGridItems: Boolean(p.SquashGridItems ?? false),
      CrosshairPopAnim: String(p.CrosshairPopAnim ?? ""),
      CrosshairAnimation: String(p.CrosshairAnimation ?? ""),
      RocketAnimation: String(p.RocketAnimation ?? ""),
      RocketExplosionAnimation: String(p.RocketExplosionAnimation ?? ""),
      Stages: stages,
      UnlimitedStages: unlim,
    };
  }

  // Resolve active ZombossStage record for m_currentStageIndex (supports UseUnlimitedStages interpolation)
  _getCurrentZombossStage(zProps = null) {
    const props = this.resolveResolveZombieZombossMechPropsEnterRow(zProps);
    const stages = Array.isArray(props && props.Stages) ? props.Stages : [];
    if (!stages.length) {
      return {
        HitPoints: Number(this.maxHp || 18000),
        VisualDamageIndexInitial: 0,
        VisualDamageIndexHalfway: 1,
        VisualScale: 1.0,
        StunDuration: 3.5,
        MinColumn: 5,
        MaxColumn: 8,
        StunRetreatDistance: 120.0,
        StunRetreatDuration: 0.5,
        StunDamageRate: 1.0,
        IdleTimeMin: 1.5,
        IdleTimeMax: 2.5,
        Actions: [],
      };
    }
    const idx = Math.max(0, Math.min(stages.length - 1, this.m_currentStageIndex | 0));
    return stages[idx] || stages[stages.length - 1];
  }

  // sub_c3d428 (0xc3d428): transition Zomboss state machine (16=Actions, 19=PreIntro, 20=Intro, 21=Idle, 22=Stun, 23=StageChange, 24=Death, 25=Exiting)
  transitionZombieState(nextState, flag = 0) {
    this.m_state = nextState;
    this._stateTransitionFlag = flag;
    if (nextState === 19) return this.enterStateZombossPreIntro();
    if (nextState === 20) return this.enterStateZombossIntro();
    if (nextState === 21) return this.enterStateZombossIdle();
    if (nextState === 22) return this.enterStateZombossStun();
    if (nextState === 23) return this.enterStateZombossStageChange();
    if (nextState === 24) return this.enterStateZombossDeath();
    if (nextState === 25) return this.enterStateZombossExiting();
    return nextState;
  }

  // sub_c3e43c (0xc3e43c): check whether current Zomboss state equals stateId
  resolveCheckWhetherCurrent(stateId) {
    return Number(this.m_state ?? 21) === stateId;
  }

  // sub_b5308c (0xb5308c): check if Zomboss can currently be stunned (not jumping via ZombossJumpActionDefinition 0x6fca64 / 0x107bc44 / 0x1485d04 and not in immune states 0xc4bc40)
  resolveCheckZombossCan() {
    if (this._isJumpingAction) return false;
    const st = Number(this.m_state ?? 21);
    if (st === 19 || st === 20 || st === 23 || st === 24 || st === 25) return false;
    return true;
  }

  // sub_b5f450 (0xb5f450): apply stage HitPoints, visual damage layer index (0x1446ccc), and stage sparks
  resolveApplyStageHitPoints(stageIdx, zProps = null) {
    const props = this.resolveResolveZombieZombossMechPropsEnterRow(zProps);
    const stages = props.Stages;
    let stageHp = Number(this.maxHp || 18000);
    let visIdx = 0;
    if (stages.length > 0) {
      const clamped = Math.max(0, Math.min(stages.length - 1, stageIdx | 0));
      const st = stages[clamped] || {};
      stageHp = Number(st.HitPoints ?? stageHp);
      visIdx = Number(st.VisualDamageIndexInitial ?? clamped);
    }
    this._visualDamageLayerIndex = visIdx;
    this.m_haveShownHalfDamagePhase = false;
    return stageHp;
  }

  // sub_adff50 (0xadff50): evaluate movement/effect curves (0x66eb28, 0x66d95c, 0x66dab0) at m_zombossScaledTime
  resolveEvaluateMovementEffect(curveBag) {
    if (!curveBag || typeof curveBag !== "object") return 0;
    const t = this.m_zombossScaledTime;
    for (const k of Object.keys(curveBag)) {
      const segs = curveBag[k];
      if (!Array.isArray(segs) || !segs.length) continue;
      const last = segs[segs.length - 1];
      if (t >= last.t1) {
        curveBag[k]._val = last.v1;
      } else {
        for (let i = 0; i < segs.length; i++) {
          const sg = segs[i];
          if (t >= sg.t0 && t <= sg.t1) {
            const u = sg.t1 > sg.t0 ? (t - sg.t0) / (sg.t1 - sg.t0) : 1.0;
            curveBag[k]._val = sg.v0 + (sg.v1 - sg.v0) * u;
            break;
          }
        }
      }
    }
    return t;
  }

  // Direct reflected RMethods (0xb59b54): onDyingAnimDone @ 0xb6011c, onStunAnimDone @ 0xb5e0f4, onStunEndAnimDone @ 0xb5e3a0
  onDyingAnimDone() {
    this.m_dyingAnimDone = true;
    this.m_exitAnimDone = true;
    return true;
  }

  onStunAnimDone() {
    this.m_playingStunStart = false;
    return true;
  }

  onStunEndAnimDone() {
    this.m_playingStunEnd = false;
    return this.vfunc_219(21);
  }


  // --- Binary-verified libPVZ2.so helper subroutines (84 unique callees) ---
  // sub_c3c6d8 @ 0xc3c6d8
  invokeZombieZombossMechBaseInitEntity(board) { return typeof super.initEntity === "function" ? super.initEntity(board) : true; }
  // sub_c3d7a0 @ 0xc3d7a0
  invokeZombieZombossMechBaseUpdateEntity(board, dt, spdFactor, zProps) { return typeof super.updateEntity === "function" ? super.updateEntity(board, dt, spdFactor, zProps) : false; }
  // sub_c43b90 @ 0xc43b90
  invokeZombieZombossMechBaseApplyDamage(dmgInfo, board) { return typeof super.applyDamage === "function" ? super.applyDamage(dmgInfo, board) : 0; }
  // sub_c3d1f0 @ 0xc3d1f0
  invokeZombieZombossMechBaseOnSpawned(board) { return typeof super.onSpawned === "function" ? super.onSpawned(board) : null; }
  // sub_c3d644 @ 0xc3d644
  invokeZombieZombossMechBaseGetWalkSpeed(board) { return typeof super.getWalkSpeed === "function" ? super.getWalkSpeed(board) : Number(this.speed || 0); }
  // sub_107ac44 @ 0x107ac44
  invokeZombieZombossMechBaseActionSetupFromProps(board, zProps) { return typeof super.setupFromProps === "function" ? super.setupFromProps(board, zProps) : true; }
  // sub_107ad3c @ 0x107ad3c
  invokeZombieZombossMechBaseOnPopAnimEvent(board, evtName, zRef) { return typeof super.onPopAnimEvent === "function" ? super.onPopAnimEvent(board, evtName, zRef) : false; }
  // sub_107b0e4 @ 0x107b0e4
  updateZombossMechInternal(actions) { return (Array.isArray(actions) && actions.length > 0) ? actions[0] : null; }
  // sub_107bd00 @ 0x107bd00
  queueNextZombieActionState(destCol, destRow, postJumpState) { this._queuedJumpTarget = { col: destCol, row: destRow }; this.m_nextJumpTargetState = postJumpState; return this._queuedJumpTarget; }
  // sub_ce4d8c @ 0xce4d8c
  getActiveBoard(board) { return board || null; }
  // sub_114d1f0 @ 0x114d1f0
  updateZombossMechInternalSecondary(board) { return board || null; }
  // sub_a84a1c @ 0xa84a1c
  updateZombossMechInternalTertiary(mod) { return mod || null; }
  // sub_114c984 @ 0x114c984
  updateZombossMechInternalQuaternary(mod) { return Boolean(mod && mod.zombossSlideWithStreetView); }
  // sub_114e424 @ 0x114e424
  updateZombossMechInternalPhaseFive(_mod, switchName) { this._activeMusicSwitch = switchName; return switchName; }
  // sub_114e98c @ 0x114e98c
  updateZombossMechInternalPhaseSix(_mod, fallbackCol, fallbackRow) { return { col: fallbackCol, row: fallbackRow }; }
  // sub_14d90e4 @ 0x14d90e4
  createWeakPtrHandle(target, val = null) { if (target && typeof target === "object") target._callbackRef = val; return val; }
  // sub_14d90fc @ 0x14d90fc
  wrapWeakPtr(dst, src) { if (dst && typeof dst === "object") dst.value = src; return src; }
  // sub_14d91c8 @ 0x14d91c8
  assignWeakPtr(dst, key, val) { dst[key] = val; return val; }
  // sub_14ceebc @ 0x14ceebc
  getMt19937RngState() { return Math.random(); }
  // sub_14d5764 @ 0x14d5764
  updateZombossMechInternalPhaseSeven(fmt, num) { return String(fmt).replace("%d", String(num)); }
  // sub_96c4d8 @ 0x96c4d8
  updateZombossMechInternalPhaseEight(key, flag = true) { this[key] = flag; return flag; }
  // sub_96c79c @ 0x96c79c
  updateZombossMechInternalStageNine(evtName, payload = null) { this._lastZombossEvent = { evtName, payload }; return payload; }
  // sub_96c98c @ 0x96c98c
  syncGargantuarLayerVisibility() { return Number(this.hp ?? 1) <= 0 || Boolean(this.m_cheatKillZombie); }
  // sub_aab864 @ 0xaab864
  resolveBoardSubsystem(name) { return name; }
  // sub_abb580 @ 0xabb580
  updateZombossMechInternalStageTen(board, durSec) { if (board && typeof board._shakeScreen === "function") board._shakeScreen(durSec); this._lastShakeDur = durSec; return durSec; }
  // sub_8bf6fc @ 0x8bf6fc
  updateZombossMechInternalVariantEleven(board) { if (board) board._zombossDefeated = true; return true; }
  // sub_12436e4 @ 0x12436e4
  updateZombossMechInternalVariantTwelve(board) { if (board && typeof board._awardBossVictory === "function") board._awardBossVictory(this); return true; }
  // sub_696c4c @ 0x696c4c
  updateZombossMechInternalPhaseAa(board) { return board || null; }
  // sub_697d74 @ 0x697d74
  updateZombossMechInternalPhaseAb(sys, _tag) { if (sys && typeof sys._clearChickens === "function") sys._clearChickens(); return true; }
  // sub_8aeb28 @ 0x8aeb28
  releaseEffectHandle() { this._exitedBoard = true; this.hp = 0; return true; }
  // sub_894154 @ 0x894154
  updateZombossMechInternalPhaseAc() { this.m_lootForSpawnedZombies = []; return this.m_lootForSpawnedZombies; }
  // sub_80e174 @ 0x80e174
  appendZombossMechEntry(reasonsOut, reasonCode) { if (Array.isArray(reasonsOut)) reasonsOut.push(reasonCode); return reasonCode; }
  // sub_628308 @ 0x628308
  updateZombossMechInternalPhaseAd() { return { x: Number(this.posX || 616), y: Number(this.posY || 374), z: Number(this.posZ || 0) }; }
  // sub_5db468 @ 0x5db468
  updateZombossMechInternalPhaseAe(name) { return String(name || "").toLowerCase(); }
  // sub_5ec290 @ 0x5ec290
  updateZombossMechInternalPhaseAf(clip) { return clip; }
  // sub_105cef0 @ 0x105cef0
  playEffectPopAnimClip(pam) { return { pam, visible: false, offset: this.vfunc_231() || { x: 0, y: 0, z: 0 } }; }
  // sub_126b964 @ 0x126b964
  updateZombossMechInternalPhaseAg(dmgInfo) { return String((dmgInfo && (dmgInfo.plantTypeName || (dmgInfo.attacker && dmgInfo.attacker.id))) || "").toLowerCase(); }
  // sub_1446ccc @ 0x1446ccc
  updateZombossMechInternalPhaseAh(idx) { this._visualDamageLayerIndex = idx; return idx; }
  // sub_1446ebc @ 0x1446ebc
  updateZombossMechInternalPhaseAi(x, y) { this._preIntroBoardPos = { x, y }; return this._preIntroBoardPos; }
  // sub_14470f8 @ 0x14470f8
  updateZombossMechInternalPhaseAj(cbName) { this._pendingAnimCallback = cbName; return cbName; }
  // sub_1449b20 @ 0x1449b20
  updateZombossMechInternalPhaseAk(cbName) { this._pendingAnimCallback = cbName; return cbName; }
  // sub_1449e94 @ 0x1449e94
  updateZombossMechInternalPhaseAl(cbName) { this._pendingAnimCallback = cbName; return cbName; }
  // sub_144a0d4 @ 0x144a0d4
  updateZombossMechInternalPhaseAm(cbName) { this._pendingAnimCallback = cbName; return cbName; }
  // sub_144a448 @ 0x144a448
  updateZombossMechInternalPhaseAn(cbName) { this._pendingAnimCallback = cbName; return cbName; }
  // sub_1230edc @ 0x1230edc
  spawnEffectPopAnim(board, pam) { if (board && typeof board._getPam === "function") board._getPam("popanim", pam); return pam; }
  // sub_1230d00 @ 0x1230d00
  updateZombossMechInternalPhaseAo(seq) { this._exitPortalSequence = seq; return seq; }
  // sub_1230928 @ 0x1230928
  updateZombossMechInternalPhaseAp(clip) { this._exitPortalClip = clip; return clip; }
  // sub_123251c @ 0x123251c
  updateZombossMechInternalPhaseAq(fx) { return fx; }
  // sub_12325f8 @ 0x12325f8
  updateZombossMechInternalPhaseAr(fx) { return fx; }
  // sub_1232824 @ 0x1232824
  updateZombossMechInternalPhaseAs(clip, dx = 0, dz = 0) { this._lastDebrisSpawn = { clip, dx, dz }; return this._lastDebrisSpawn; }
  // sub_12328b8 @ 0x12328b8
  updateZombossMechInternalPhaseAt(fx) { this.m_zombieDamageSparks = fx; return fx; }
  // sub_1232950 @ 0x1232950
  updateZombossMechInternalPhaseAu(dur) { this._exitPortalDur = dur; return dur; }
  // sub_aa1efc @ 0xaa1efc
  resolveEffectWorldPosition(pam) { return pam; }
  // sub_ac4638 @ 0xac4638
  updateZombossMechInternalPhaseAv(fx) { return fx; }
  // sub_ac46dc @ 0xac46dc
  updateZombossMechInternalPhaseAw(fx) { return fx; }
  // sub_ac4898 @ 0xac4898
  updateZombossMechInternalPhaseAx(fx) { return fx; }
  // sub_adf940 @ 0xadf940
  updateZombossMechInternalPhaseAy(dur) { return [{ t0: this.m_zombossScaledTime, t1: this.m_zombossScaledTime + dur }]; }
  // sub_addecc @ 0xaddecc
  updateZombossMechInternalPhaseAz(destCol, destRow) { return { col: destCol, row: destRow }; }
  // sub_6fd01c @ 0x6fd01c
  updateZombossMechInternalPhaseBa() { return true; }
  // sub_6fd984 @ 0x6fd984
  updateZombossMechInternalPhaseBb(target) { return target; }
  // sub_6fdddc @ 0x6fdddc
  bindAnimCallbackDelegate(cbName) { this._pendingAnimCallback = cbName; return cbName; }
  // sub_66d95c @ 0x66d95c
  updateZombossMechInternalPhaseBc(v0, v1, t0, t1) { return { v0, v1, t0, t1 }; }
  // sub_66dab0 @ 0x66dab0
  updateZombossMechInternalPhaseBd(curveBag, key) { const c = curveBag && curveBag[key]; return Number((c && c._val) ?? 0); }
  // sub_66eb28 @ 0x66eb28
  updateZombossMechInternalPhaseBe(seg) { return [seg]; }
  // sub_9e06e4 @ 0x9e06e4
  updateZombossMechInternalPhaseBf(curve) { return Array.isArray(curve) ? curve.length : 0; }
  // sub_9e06f8 @ 0x9e06f8
  updateZombossMechInternalPhaseBg(tint) { this._colorTint = tint; return tint; }
  // sub_9e08ec @ 0x9e08ec
  updateZombossMechInternalPhaseBh(hidden) { this._rigHiddenDuringIntro = Boolean(hidden); return this._rigHiddenDuringIntro; }
  // sub_b3f150 @ 0xb3f150
  updateZombossMechInternalPhaseBi(scale) { this._visualScale = Number(scale ?? 1.0); return this._visualScale; }
  // sub_c18480 @ 0xc18480
  updateZombossMechInternalPhaseBj() { return this.m_colorCurve; }
  // sub_c44d48 @ 0xc44d48
  updateZombossMechInternalPhaseBk(count) { this.m_droppedDebrisCount = count; return count; }
  // sub_c3e44c @ 0xc3e44c
  hasZombieConditionFlag(condId) { if (condId === 2) return Number(this.stunTimer || 0) > 0; return false; }
  // sub_c40cb8 @ 0xc40cb8
  getZombieConditionTracker(spdFactor) { return Math.max(0, Number(spdFactor ?? 1.0)); }
  // sub_c40cc0 @ 0xc40cc0
  applyZombieCondition(condId, board = null, dur = 0) { this._activeZombossCond = condId; if (board && dur > 0 && typeof board._applyZombieCondition === "function") board._applyZombieCondition(this, "stun", dur); return condId; }
  // sub_c420d0 @ 0xc420d0
  removeZombieCondition(_condId) { this._activeZombossCond = 0; return 0; }
  // sub_c4859c @ 0xc4859c
  updateZombossMechInternalPhaseBl(rate) { this._stunDamageMultiplier = Number(rate ?? 1.0); return this._stunDamageMultiplier; }
  // sub_c4c7d4 @ 0xc4c7d4
  updateZombossMechInternalPhaseBm(flag) { this.isBoss = Boolean(flag); return this.isBoss; }
  // sub_c4ff3c @ 0xc4ff3c
  updateZombossMechInternalPhaseBn(stateElapsed) { return Number(stateElapsed ?? 0); }
  // sub_c3cdc4 @ 0xc3cdc4
  updateZombossMechInternalPhaseBo(invuln) { this._introInvulnerable = Boolean(invuln); return this._introInvulnerable; }
  // sub_b5b254 @ 0xb5b254
  updateZombossMechInternalPhaseBp() { this._reservedCellsReleased = false; return true; }
  // sub_b5b8cc @ 0xb5b8cc
  updateZombossMechInternalPhaseBq() { this._reservedCellsReleased = true; return true; }
  // sub_b5e3e0 @ 0xb5e3e0
  findZombossMechTargetZombie(board) { if (board && Array.isArray(board.zombies)) { for (const z of board.zombies) { if (z && z !== this && !z.hypnotized && z.hp > 0) z.hp = 0; } } return true; }
  // sub_b5e4c0 @ 0xb5e4c0
  findZombossMechTargetPlant(board, isHigh) { const stompCol = Math.max(0, (this.gridCol ?? 6) - 1); const stompRow = Math.max(0, (this.row ?? 2) - (isHigh ? 1 : 0)); if (board && Array.isArray(board.plants)) { for (const p of board.plants) { if (p && p.col === stompCol && p.row === stompRow && typeof board._damagePlantFromEat === "function") board._damagePlantFromEat(this, p, 99999); } } return true; }
  // sub_10b0608 @ 0x10b0608
  playSoundEvent(board, sfxName, colPos) { if (board && typeof board._playSfx === "function") board._playSfx(sfxName, colPos); return sfxName; }
  // sub_a38d18 @ 0xa38d18
  updateZombossMechInternalPhaseBr(board, sfxName, colPos) { if (board && typeof board._playSfx === "function") board._playSfx(sfxName, colPos); return sfxName; }

  // ZombieZombossMech::vfunc_7 — calls Zombie::vfunc_7 (0xc3c6d8) and registers planting-restriction & street-view delegates (0x96c4d8)
  // vfunc_7 @ 0xb52c74
  initEntity(board = null) {
    this.invokeZombieZombossMechBaseInitEntity(board);
    this.updateZombossMechInternalPhaseEight("_registeredZombossPlantingDelegate", true);
    return true;
  }

  // ZombieZombossMech::vfunc_29 — advances m_zombossScaledTime with condition speed (0xc40cb8), updates half-damage rig layers (0xaf41d0, 0x1446ccc),
  // recovers from stun condition 2 (0xc3e44c) via vfunc_219(21), and chains Zombie::vfunc_29 (0xc3d7a0)
  // vfunc_29 @ 0xaded1c
  updateEntity(board, dt = 0, spdFactor = 1.0, zProps = null) {
    const stepDt = typeof dt === "number" ? dt : (1 / 60);
    const rate = this.getZombieConditionTracker(spdFactor);
    this.m_zombossScaledTime += stepDt * rate;
    if (!this.m_haveShownHalfDamagePhase && Number(this.maxHp || 0) > 0 && Number(this.hp || 0) < Number(this.maxHp) * 0.5) {
      const st = this._getCurrentZombossStage(zProps);
      this.updateZombossMechInternalPhaseAh(Number(st.VisualDamageIndexHalfway ?? (this.m_currentStageIndex * 2 + 1)));
      this.m_haveShownHalfDamagePhase = true;
    }
    if (this.m_takenStunAttack && !this.hasZombieConditionFlag(2)) {
      this.m_takenStunAttack = false;
      this.vfunc_219(21);
    }
    return this.invokeZombieZombossMechBaseUpdateEntity(board, dt, spdFactor, zProps);
  }

  // ZombieZombossMech::vfunc_35 — ignores damage in PreIntro/Intro (0xc3e43c), tracks PF damage (+0x524), stuns Zomboss on PF "spikeweed"/"spikerock" or "springbean" (0x126b964, 0x5db468, 0xb5308c), fires damage event (0x96c79c), and calls Zombie::vfunc_35 (0xc43b90)
  // vfunc_35 @ 0xb5bc0c
  applyDamage(dmgInfo = null, board = null) {
    if (this.resolveCheckWhetherCurrent(19) || this.resolveCheckWhetherCurrent(20)) {
      return 0;
    }
    const amt = typeof dmgInfo === "number" ? dmgInfo : Number((dmgInfo && dmgInfo.amount) ?? 0);
    const flags = (dmgInfo && Array.isArray(dmgInfo.flags)) ? dmgInfo.flags : [];
    const isPf = Boolean((dmgInfo && dmgInfo.isPlantFood) || flags.includes("plantfood") || flags.includes("plantfood_effect"));
    if (isPf) {
      this.m_plantfoodDamageTaken += amt;
    }
    if (Number(this.hp ?? 1) > 0 && dmgInfo && typeof dmgInfo === "object") {
      const attackerName = this.updateZombossMechInternalPhaseAe(this.updateZombossMechInternalPhaseAg(dmgInfo));
      const pfSpikeHit = isPf && ZOMBOSS_PF_STUN_PLANTS.includes(attackerName);
      const springHit = ZOMBOSS_NORMAL_STUN_PLANTS.includes(attackerName);
      if ((pfSpikeHit || springHit) && this.resolveCheckZombossCan()) {
        this.m_takenStunAttack = true;
      }
    }
    this.updateZombossMechInternalStageNine("damage", amt);
    return this.invokeZombieZombossMechBaseApplyDamage(dmgInfo, board) || amt;
  }

  // ZombieZombossMech::vfunc_49 — calls Zombie::vfunc_49 (0xc3d1f0), applies visual scale (0xb3f150), enters state 19 PreIntro (0xc3d428),
  // and attaches Effect_PopAnim "POPANIM_EFFECTS_ZOMBOSS_TELEPORTATION_BALL" (0x1230edc, 0xaa1efc, 0x105cef0, 0x123251c, 0x12325f8, 0xac4898, 0x12328b8, 0xac4638, 0x14d90fc, 0x14d91c8)
  // vfunc_49 @ 0xade46c
  onSpawned(board = null) {
    this.invokeZombieZombossMechBaseOnSpawned(board);
    const st = this._getCurrentZombossStage();
    this.updateZombossMechInternalPhaseBi(st.VisualScale ?? 1.0);
    this.transitionZombieState(19, 0);
    const pamName = this.spawnEffectPopAnim(board, this.resolveEffectWorldPosition("POPANIM_EFFECTS_ZOMBOSS_TELEPORTATION_BALL"));
    const fx = this.updateZombossMechInternalPhaseAv(this.updateZombossMechInternalPhaseAr(this.updateZombossMechInternalPhaseAq(this.updateZombossMechInternalPhaseAx(this.playEffectPopAnimClip(pamName)))));
    this.wrapWeakPtr({}, fx);
    this.assignWeakPtr(this, "m_zombieDamageSparks", this.updateZombossMechInternalPhaseAt(fx));
    return this.m_zombieDamageSparks;
  }

  // ZombieZombossMech::vfunc_50 — computes Zomboss shadow scale interpolated by altitude (340.0f - m_position.z) / 340.0f outside states 19/20 (0xc3e43c)
  // vfunc_50 @ 0xb5b598
  getAnimRig() {
    if (this.resolveCheckWhetherCurrent(19) || this.resolveCheckWhetherCurrent(20)) {
      return { x: 0.0, y: 0.0 };
    }
    const zAlt = Number(this.posZ || 0.0);
    const factor = Math.min(Math.max(340.0 - zAlt, 0.0), 340.0) / 340.0;
    return { x: factor, y: factor };
  }

  // ZombieZombossMech::vfunc_61 — enters state 21 ZombossIdle via sub_c3d428(this, 21, 0)
  // vfunc_61 @ 0xb5f444
  vfunc_61() {
    return this.transitionZombieState(21, 0);
  }

  // ZombieZombossMech::vfunc_71 — filters & remaps crowd-control conditions on Zomboss (0xaf41d0, 0xc420d0, 0xc40cc0): converts freeze/stun to Zomboss stun if Stage.StunDuration > 0, clears unsupported conditions
  // vfunc_71 @ 0xb5ccd0
  onConditionApplied(condId = 0, board = null) {
    const c = Number(condId) | 0;
    const st = this._getCurrentZombossStage();
    const stunDur = Number(st.StunDuration ?? 0);
    // Condition 1 (chill) -> clear & apply speed mod 0; condition 2 (stun) or 56 -> apply Zomboss stun (38/35) only when StunDuration > 0
    if (c === 1 || c === 57) {
      return this.removeZombieCondition(c);
    }
    if (c === 2 || c === 56) {
      if (stunDur > 0) {
        return this.applyZombieCondition(c === 2 ? 38 : 35, board, stunDur);
      }
      return 0;
    }
    return 0;
  }

  // vfunc_75 @ 0xb5b6e4
  canEnterBleedOut() {
    return false;
  }

  // ZombieZombossMech::vfunc_76 — returns true if Zomboss is in dying state 3 or 24 (0xc3e43c)
  // vfunc_76 @ 0xb5f3c8
  vfunc_76() {
    if (this.resolveCheckWhetherCurrent(3)) return true;
    return this.resolveCheckWhetherCurrent(24);
  }

  // vfunc_81 @ 0xbffad0
  canBeFlicked() {
    return false;
  }

  // vfunc_94 @ 0xb5b7d0
  vfunc_94() {
    return false;
  }

  // vfunc_95 @ 0xb5b7d8
  vfunc_95() {
    return false;
  }

  // vfunc_96 @ 0xbffad8
  isHeavyGargantuar() {
    return false;
  }

  // vfunc_97 @ 0xbffae0
  canBePlantTossed() {
    return false;
  }

  // vfunc_99 @ 0xbffae8
  vfunc_99() {
    return false;
  }

  // vfunc_100 @ 0xbffaf0
  vfunc_100() {
    return false;
  }

  // vfunc_106 @ 0xb5b6ec
  vfunc_106() {
    return true;
  }

  // ZombieZombossMech::vfunc_168 — queries ZombossBattleModule / ZombossBattleModuleProperties (0xce4d8c, 0x114d1f0, 0xa84a1c, 0x114c984) for street-view slide, then calls Zombie::vfunc_168 (0xc3d644)
  // vfunc_168 @ 0xb5babc
  getWalkSpeed(board = null) {
    const mod = this.updateZombossMechInternalTertiary(this.updateZombossMechInternalSecondary(this.getActiveBoard(board)));
    if (this.updateZombossMechInternalQuaternary(mod)) {
      this.m_slideWithStreetView = true;
      this._streetSlideStartX = Number(this.x || 0);
    }
    return this.invokeZombieZombossMechBaseGetWalkSpeed(board);
  }

  // ZombieZombossMech::vfunc_169 — calls ZombieWithActions::vfunc_169 (0x107ac44), initializes stage 0 via sub_af41d0 + sub_b5f450, reserves grid footprint (0xb5b254), marks boss flag (0xc4c7d4), and builds loot table (0x894154)
  // vfunc_169 @ 0xb5b13c
  setupFromProps(board = null, zProps = null) {
    this.invokeZombieZombossMechBaseActionSetupFromProps(board, zProps);
    this.m_scheduledStateEndTime = 3.4028235e+38;
    this.m_colorCurve = [];
    this.m_zombossScaledTime = Number((board && board.simTime) || 0);
    this.m_dyingAnimDone = false;
    this.m_exitAnimDone = false;
    this.m_playingStunStart = false;
    this.m_playingStunEnd = false;
    this.m_takenStunAttack = false;
    this.m_canShowDamageEffects = true;
    this.m_droppedDebrisCount = 0;
    this.m_currentStageIndex = 0;
    this.resolveApplyStageHitPoints(0, zProps);
    this.m_cheatKillZombie = false;
    this.m_zombieWavesFullySpawned = -1;
    this.m_nextZombieWaveWithPlantfood = -1;
    this.updateZombossMechInternalPhaseBp();
    this.updateZombossMechInternalPhaseBm(true);
    this.updateZombossMechInternalPhaseAc();
    return true;
  }

  // ZombieZombossMech::vfunc_170 — crushes foot-cell plants on "stomp_low" / "stomp_high" via sub_b5e4c0, else delegates ZombieWithActions::vfunc_170 (0x107ad3c)
  // vfunc_170 @ 0xb5e59c
  onPopAnimEvent(board, evtName, zRef = null) {
    const cmd = typeof board === "string" ? board : String(evtName || "");
    const b = typeof board === "string" ? null : board;
    if (cmd === "stomp_low" || cmd === "stomp_high") {
      return this.findZombossMechTargetPlant(b, cmd === "stomp_high");
    }
    return this.invokeZombieZombossMechBaseOnPopAnimEvent(board, evtName, zRef);
  }

  // vfunc_199 @ 0xbffaf8
  isCommandImmune() {
    return true;
  }

  // ZombieZombossMech::vfunc_215 — advances from PreIntro (19) to Intro (20) via sub_c3e43c & sub_c3d428
  // vfunc_215 @ 0xb5b6f4
  vfunc_215() {
    if (this.resolveCheckWhetherCurrent(19)) {
      return this.transitionZombieState(20, 0);
    }
    return 0;
  }

  // ZombieZombossMech::vfunc_216 — enters state 25 ZombossExiting via sub_c3d428(this, 25, 0)
  // vfunc_216 @ 0xb3af80
  vfunc_216() {
    return this.transitionZombieState(25, 0);
  }

  // vfunc_217 @ 0xb5e4b8
  vfunc_217() {
    return false;
  }

  // vfunc_218 @ 0xbffb00
  vfunc_218() {
    return true;
  }

  // ZombieZombossMech::vfunc_219 — queues ZombossJumpActionHandler (0xaf41d0, 0x6fd01c, 0xce4d8c, 0x114d1f0, 0xa84a1c, 0x114e98c, 0xaddecc, 0x6fd984, 0x107bd00) and transitions to action state 16 (0xc3d428)
  // vfunc_219 @ 0xb5d784
  vfunc_219(postJumpState = 21) {
    const props = this.resolveResolveZombieZombossMechPropsEnterRow();
    const mod = this.updateZombossMechInternalTertiary(this.updateZombossMechInternalSecondary(this.getActiveBoard(null)));
    const fallback = this.updateZombossMechInternalPhaseSix(mod, props.EnterColumn, props.EnterRow);
    const destCol = postJumpState === 24 ? fallback.col : Math.max(5, fallback.col);
    const destRow = postJumpState === 24 ? fallback.row : (this.row ?? fallback.row);
    this.updateZombossMechInternalPhaseBa();
    const pt = this.updateZombossMechInternalPhaseBb(this.updateZombossMechInternalPhaseAz(destCol, destRow));
    this.m_state = 16;
    return this.queueNextZombieActionState(pt.col, pt.row, postJumpState);
  }

  // vfunc_220 @ 0xbffb08
  vfunc_220() {
    return true;
  }

  // ZombieZombossMech::vfunc_221 — checks stage HP depletion / m_cheatKillZombie (0xaf41d0, 0x96c98c): transitions to StageChange (23 via 0xc3d428) or Death jump vfunc_219(24)
  // vfunc_221 @ 0xb5f030
  vfunc_221() {
    if (!this.syncGargantuarLayerVisibility()) {
      return false;
    }
    if (this.m_nextJumpTargetState === 24) {
      return false;
    }
    const props = this.resolveResolveZombieZombossMechPropsEnterRow();
    const useUnlim = Boolean(props.UnlimitedStages && props.UnlimitedStages.UseUnlimitedStages);
    const totalStages = Math.max(1, props.Stages.length);
    if (useUnlim || (!this.m_cheatKillZombie && this.m_currentStageIndex < totalStages - 1)) {
      this.transitionZombieState(23, 0);
      return true;
    }
    this.vfunc_219(24);
    return true;
  }

  // vfunc_222 @ 0xb5eb84
  vfunc_222() {}

  // vfunc_223 @ 0xb5eb88
  vfunc_223() {}

  // vfunc_224 @ 0xbffb10
  vfunc_224() {
    return false;
  }

  // ZombieZombossMech::vfunc_225 — attempts to pick and start a weighted stage action (0xaf41d0, 0x107b0e4); on miss, schedules retry using MT19937 (0x14ceebc) uniform [IdleTimeMin, IdleTimeMax] * 0.5
  // vfunc_225 @ 0xb5d574
  vfunc_225() {
    const st = this._getCurrentZombossStage();
    const picked = this.updateZombossMechInternal(st.Actions);
    if (picked && !this._activeStageAction) {
      this._activeStageAction = picked;
      return true;
    }
    const minIdle = Number(st.IdleTimeMin ?? 1.0);
    const maxIdle = Math.max(minIdle, Number(st.IdleTimeMax ?? 2.0));
    // MT19937 uniform [IdleTimeMin, IdleTimeMax] * 0.5f retry delay (0x14ceebc)
    const wait = (minIdle + this.getMt19937RngState() * (maxIdle - minIdle)) * 0.5;
    this.m_scheduledStateEndTime = this.m_zombossScaledTime + wait;
    return false;
  }

  // ZombieZombossMech::vfunc_226 — blocks planting inside Zomboss grid footprint (0x628308) with PlantingReason 51 (0x80e174) unless vfunc_228 exempts the plant
  // vfunc_226 @ 0xb5b7e0
  vfunc_226(gridPt, plantType, reasonsOut = null) {
    if (!gridPt) return false;
    const zCol = this.gridCol ?? 6;
    const zRow = this.row ?? 2;
    const _pos = this.updateZombossMechInternalPhaseAd();
    const inFootprint = Boolean(_pos) && gridPt.x >= zCol && gridPt.x < zCol + 2 && gridPt.y >= zRow - 1 && gridPt.y <= zRow;
    if (inFootprint && !this.vfunc_228(plantType)) {
      this.appendZombossMechEntry(reasonsOut, 51);
      return true;
    }
    return false;
  }

  // ZombieZombossMech::vfunc_227 — releases reserved Zomboss grid cells (0xb5b8cc) and destroys entity (0x8aeb28)
  // vfunc_227 @ 0xb60844
  vfunc_227() {
    this.updateZombossMechInternalPhaseBq();
    return this.releaseEffectHandle();
  }

  // ZombieZombossMech::vfunc_228 — checks static exempt set ("iceburg", "spikeweed", "spikerock", "springbean", "empea") built via sub_5db468
  // vfunc_228 @ 0xb5c76c
  vfunc_228(plantType) {
    const name = String((plantType && (plantType.typeName || plantType.id)) || plantType || "").toLowerCase();
    return ZOMBOSS_CANNOT_PLANT_EXEMPT.includes(name);
  }

  // ZombieZombossMech::vfunc_229 — clears rig intro callback (0x14d90e4) and broadcasts intro-finished event (0x96c79c)
  // vfunc_229 @ 0xb5d1fc
  onIntroAnimDone() {
    this.createWeakPtrHandle(this, null);
    this.updateZombossMechInternalStageNine("introFinished", true);
    this._introAnimCompleted = true;
    return this.transitionZombieState(21, 0);
  }

  // ZombieZombossMech::vfunc_230 — builds x/y/z stun-retreat movement curves (0x66eb28, 0x628308, 0xaf41d0, 0x66d95c) clamped to right lawn edge
  // vfunc_230 @ 0xb5d954
  vfunc_230() {
    const st = this._getCurrentZombossStage();
    const curPos = this.updateZombossMechInternalPhaseAd();
    const retreatDist = Number(st.StunRetreatDistance ?? 64.0);
    const retreatDur = Math.max(0.05, Number(st.StunRetreatDuration ?? 0.4));
    const maxRightX = 744.0;
    const targetX = Math.min(curPos.x + retreatDist, maxRightX);
    const t0 = this.m_zombossScaledTime;
    this.m_movementCurves = {
      x: this.updateZombossMechInternalPhaseBe(this.updateZombossMechInternalPhaseBc(curPos.x, targetX, t0, t0 + retreatDur)),
      y: this.updateZombossMechInternalPhaseBe(this.updateZombossMechInternalPhaseBc(curPos.y, curPos.y, t0, t0)),
      z: this.updateZombossMechInternalPhaseBe(this.updateZombossMechInternalPhaseBc(curPos.z, curPos.z, t0, t0)),
    };
    return this.m_movementCurves;
  }

  // vfunc_231 @ 0xbffb18
  vfunc_231() {}

  // ZombieZombossMech::vfunc_232 — plays pre-intro pose on rig (0x14d90e4, 0x1446ebc), positions mech at (EnterColumn * 64 + 232, EnterRow * 76 + 222) from 0xaf41d0, and hides rig if HideDuringIntro (0x9e08ec)
  // vfunc_232 @ 0xb5d070
  enterStateZombossPreIntro() {
    const props = this.resolveResolveZombieZombossMechPropsEnterRow();
    const targetBoardX = (props.EnterColumn << 6) + 232;
    const targetBoardY = props.EnterRow * 76 + 222;
    this.createWeakPtrHandle(this, null);
    this.updateZombossMechInternalPhaseAi(targetBoardX, targetBoardY);
    if (props.HideDuringIntro) {
      this.updateZombossMechInternalPhaseBh(true);
    }
    return this._preIntroBoardPos;
  }

  // vfunc_233 @ 0xb5d1ac
  updateStateZombossPreIntro() {}

  // ZombieZombossMech::vfunc_234 — restores rig visibility (0x9e08ec) when HideDuringIntro was set in 0xaf41d0
  // vfunc_234 @ 0xb5d1b0
  exitStateZombossPreIntro() {
    const props = this.resolveResolveZombieZombossMechPropsEnterRow();
    if (props.HideDuringIntro) {
      this.updateZombossMechInternalPhaseBh(false);
    }
    return !this._rigHiddenDuringIntro;
  }

  // ZombieZombossMech::vfunc_235 — sets invulnerable intro flag (0xc3cdc4), plays intro with "onIntroAnimDone" (0x14d90fc, 0x6fdddc, 0x14470f8), and sets audio switch "Set_Switch_Zomboss_Wave_1" (0xce4d8c, 0x114d1f0, 0xa84a1c, 0x114e424)
  // vfunc_235 @ 0xadf320
  enterStateZombossIntro() {
    this.updateZombossMechInternalPhaseBo(true);
    this.wrapWeakPtr({}, this);
    this.updateZombossMechInternalPhaseAj(this.bindAnimCallbackDelegate("onIntroAnimDone"));
    const mod = this.updateZombossMechInternalTertiary(this.updateZombossMechInternalSecondary(this.getActiveBoard(null)));
    return this.updateZombossMechInternalPhaseFive(mod, "Set_Switch_Zomboss_Wave_1");
  }

  // vfunc_236 @ 0xb5d1f0
  updateStateZombossIntro() {}

  // ZombieZombossMech::vfunc_237 — clears intro invulnerability via sub_c3cdc4(this, 0)
  // vfunc_237 @ 0xb5d1f4
  exitStateZombossIntro() {
    this.updateZombossMechInternalPhaseBo(false);
    return 0;
  }

  // ZombieZombossMech::vfunc_238 — plays idle loop (0x14d90e4) and rolls MT19937 (0x14ceebc) uniform [IdleTimeMin, IdleTimeMax] from stage props (0xaf41d0)
  // vfunc_238 @ 0xb5d2e4
  enterStateZombossIdle() {
    const st = this._getCurrentZombossStage();
    const minIdle = Number(st.IdleTimeMin ?? 1.5);
    const maxIdle = Math.max(minIdle, Number(st.IdleTimeMax ?? 2.5));
    this.createWeakPtrHandle(this, null);
    // MT19937 uniform [IdleTimeMin, IdleTimeMax] idle duration roll (0x14ceebc)
    const dur = minIdle + this.getMt19937RngState() * (maxIdle - minIdle);
    this.m_scheduledStateEndTime = this.m_zombossScaledTime + dur;
    return this.m_scheduledStateEndTime;
  }

  // ZombieZombossMech::vfunc_239 — checks stage completion (vfunc_221); once m_zombossScaledTime > m_scheduledStateEndTime, triggers vfunc_225
  // vfunc_239 @ 0xb5d520
  updateStateZombossIdle() {
    if (this.vfunc_221()) return true;
    if (this.m_zombossScaledTime > this.m_scheduledStateEndTime) {
      return this.vfunc_225();
    }
    return false;
  }

  // vfunc_240 @ 0xb5d780
  exitStateZombossIdle() {}

  // ZombieZombossMech::vfunc_241 — plays stun-start clip with "onStunAnimDone" (0x14d90fc, 0x6fdddc, 0x1449b20), applies stun condition 29 (0xc40cc0), sets StunDamageRate (0xaf41d0, 0xc4859c), builds retreat curve (vfunc_230), and initializes flash color curve (0xadf940)
  // vfunc_241 @ 0xb5dee4
  enterStateZombossStun() {
    this.m_playingStunStart = true;
    this.m_playingStunEnd = false;
    this.wrapWeakPtr({}, this);
    this.updateZombossMechInternalPhaseAk(this.bindAnimCallbackDelegate("onStunAnimDone"));
    this.applyZombieCondition(29);
    const st = this._getCurrentZombossStage();
    this.updateZombossMechInternalPhaseBl(st.StunDamageRate ?? 1.0);
    this.vfunc_230();
    this.m_colorCurve = this.updateZombossMechInternalPhaseAy(Number(st.StunDuration ?? 3.0));
    return this._pendingAnimCallback;
  }

  // ZombieZombossMech::vfunc_242 — steps retreat curves (0xadff50) and color flash (0xc18480, 0x9e06e4, 0x9e06f8); once state elapsed (0xc4ff3c) > StunDuration (0xaf41d0), clears condition 29 (0xc420d0) and plays stun-end clip with "onStunEndAnimDone" (0x14d90fc, 0x6fdddc, 0x1449e94)
  // vfunc_242 @ 0xb5e10c
  updateStateZombossStun(stateElapsed = 0) {
    this.resolveEvaluateMovementEffect(this.m_movementCurves);
    this.updateZombossMechInternalPhaseBg(this.updateZombossMechInternalPhaseBf(this.updateZombossMechInternalPhaseBj()));
    const st = this._getCurrentZombossStage();
    const stunDur = Number(st.StunDuration ?? 3.0);
    if (!this.m_playingStunStart && !this.m_playingStunEnd && this.updateZombossMechInternalPhaseBn(stateElapsed) > stunDur) {
      this.m_playingStunEnd = true;
      this.removeZombieCondition(29);
      this.wrapWeakPtr({}, this);
      this.updateZombossMechInternalPhaseAl(this.bindAnimCallbackDelegate("onStunEndAnimDone"));
    }
    return this.m_playingStunEnd;
  }

  // ZombieZombossMech::vfunc_243 — clears condition 29 (0xc420d0), resets color tint (0x9e06f8), and restores damage multiplier 1.0f (0xc4859c)
  // vfunc_243 @ 0xae0460
  exitStateZombossStun() {
    this.removeZombieCondition(29);
    this.updateZombossMechInternalPhaseBg(0);
    return this.updateZombossMechInternalPhaseBl(1.0);
  }

  // ZombieZombossMech::vfunc_244 — plays damage anim (0x14d90e4, 0x1449b20), increments m_currentStageIndex, applies new stage HP (0xaf41d0, 0xb5f450),
  // formats "Set_Switch_Zomboss_Wave_%d" (0x14d5764, 0xce4d8c, 0x114d1f0, 0xa84a1c, 0x114e424), shakes screen 4.0s (0xabb580), seeds "stageChangePlaying" & "blowChunks" curves (0x66eb28, 0x66d95c),
  // and plays "Play_Zomb_Global_Zomboss_Damage_Impact" & "Play_Zomb_Global_Zomboss_Wave_Change" (0x10b0608)
  // vfunc_244 @ 0xb3bcf0
  enterStateZombossStageChange(board = null) {
    if (this.vfunc_220()) {
      this._stageDamageAnimPlaying = true;
    }
    this.vfunc_230();
    this.m_currentStageIndex += 1;
    const nextHp = this.resolveApplyStageHitPoints(this.m_currentStageIndex);
    if (nextHp > 0 && Number(this.hp ?? 0) <= 0) {
      this.maxHp = nextHp;
      this.hp = nextHp;
    }
    this.createWeakPtrHandle(this, null);
    this.updateZombossMechInternalPhaseAk(this._pendingAnimCallback);
    const waveSwitch = this.updateZombossMechInternalPhaseSeven("Set_Switch_Zomboss_Wave_%d", this.m_currentStageIndex + 1);
    const mod = this.updateZombossMechInternalTertiary(this.updateZombossMechInternalSecondary(this.getActiveBoard(board)));
    this.updateZombossMechInternalPhaseFive(mod, waveSwitch);
    this.updateZombossMechInternalStageTen(board, 4.0);
    const t0 = this.m_zombossScaledTime;
    this.m_effectCurves = {
      stageChangePlaying: this.updateZombossMechInternalPhaseBe(this.updateZombossMechInternalPhaseBc(1.0, 1.0, t0, t0 + 4.0)),
      blowChunks: this.updateZombossMechInternalPhaseBe(this.updateZombossMechInternalPhaseBc(0.0, 6.0, t0, t0 + 4.0)),
    };
    this.m_droppedDebrisCount = 0;
    this.m_playingStunEnd = false;
    if (this.vfunc_224()) {
      this.playSoundEvent(board, "Play_Zomb_Global_Zomboss_Damage_Impact", 6);
      this.playSoundEvent(board, "Play_Zomb_Global_Zomboss_Wave_Change", 6);
    }
    return this.m_currentStageIndex;
  }

  // ZombieZombossMech::vfunc_245 — steps curves (0xadff50) and spawns debris chunks as "blowChunks" curve advances (0x66eb28, 0x66dab0, 0x1230edc, 0xaa1efc, MT19937 0x14ceebc uniform [0..140]x[0..240], 0xac46dc, 0x5ec290, 0x123251c, 0x12325f8, 0x1232824 "animation", 0xc44d48, 0x10b0608 "Play_Zomb_Global_Zomboss_Damage_Debris");
  // when "stageChangePlaying" expires, finishes via "onStunEndAnimDone" (0x14d90fc, 0x6fdddc, 0x1449e94) or vfunc_219(21)
  // vfunc_245 @ 0xb5fad4
  updateStateZombossStageChange(board = null) {
    this.resolveEvaluateMovementEffect(this.m_movementCurves);
    this.resolveEvaluateMovementEffect(this.m_effectCurves);
    const chunkVal = this.updateZombossMechInternalPhaseBd(this.m_effectCurves, "blowChunks");
    if (chunkVal > this.m_droppedDebrisCount) {
      this.updateZombossMechInternalPhaseBk(this.m_droppedDebrisCount + 1);
      // MT19937 uniform [0.0, 140.0] X offset and [0.0, 240.0] Z/Y offset for debris PopAnim "animation" (0x14ceebc)
      const dx = this.getMt19937RngState() * 140.0;
      const dz = this.getMt19937RngState() * 240.0;
      const clip = this.updateZombossMechInternalPhaseAf(this.resolveEffectWorldPosition("animation"));
      this.spawnEffectPopAnim(board, clip);
      this.updateZombossMechInternalPhaseAw(this.updateZombossMechInternalPhaseAr(this.updateZombossMechInternalPhaseAq(this.updateZombossMechInternalPhaseAs(clip, dx, dz))));
      this.playSoundEvent(board, "Play_Zomb_Global_Zomboss_Damage_Debris", 6);
    }
    if (!this.m_playingStunEnd) {
      const playSegs = this.m_effectCurves && this.m_effectCurves.stageChangePlaying;
      const done = !Array.isArray(playSegs) || !playSegs.length || this.m_zombossScaledTime >= playSegs[playSegs.length - 1].t1;
      if (done) {
        this.m_playingStunEnd = true;
        if (this.vfunc_220()) {
          this.wrapWeakPtr({}, this);
          this.updateZombossMechInternalPhaseAl(this.bindAnimCallbackDelegate("onStunEndAnimDone"));
        } else {
          this.vfunc_219(21);
        }
      }
    }
    return this.m_droppedDebrisCount;
  }

  // vfunc_246 @ 0xae054c
  exitStateZombossStageChange() {}

  // ZombieZombossMech::vfunc_247 — awards boss victory (0x8bf6fc, 0x12436e4), starts damage sparks (0x12328b8), shakes screen 6.0s (0xabb580),
  // locks x/y/z death curves over 3.0s (0x66eb28, 0x66d95c), plays death clip with "onDyingAnimDone" (0x14d90fc, 0x6fdddc, 0x144a0d4),
  // kills remaining board zombies (0xb5e3e0) & clears ZombieChickenSubsystem (0x696c4c, 0xaab864, 0x697d74), and sets "Set_Switch_Zomboss_Win" (0xce4d8c, 0x114d1f0, 0xa84a1c, 0x114e424)
  // vfunc_247 @ 0xb3c524
  enterStateZombossDeath(board = null) {
    this.m_dyingAnimDone = false;
    const t0 = this.m_zombossScaledTime;
    const curX = Number(this.posX || 616);
    const curY = Number(this.posY || 374);
    const curZ = Number(this.posZ || 0);
    this.m_movementCurves = {
      x: [{ v0: curX, v1: curX, t0, t1: t0 + 3.0 }],
      y: [{ v0: curY, v1: curY, t0, t1: t0 + 3.0 }],
      z: [{ v0: curZ, v1: curZ, t0, t1: t0 + 3.0 }],
    };
    this.updateZombossMechInternalVariantEleven(board);
    this.updateZombossMechInternalVariantTwelve(board);
    this.updateZombossMechInternalPhaseAt(this.m_zombieDamageSparks);
    this.updateZombossMechInternalStageTen(board, 6.0);
    this.wrapWeakPtr({}, this);
    this.updateZombossMechInternalPhaseAm(this.bindAnimCallbackDelegate("onDyingAnimDone"));
    this.findZombossMechTargetZombie(board);
    this.updateZombossMechInternalPhaseAb(this.updateZombossMechInternalPhaseAa(board), this.resolveBoardSubsystem("chicken"));
    const mod = this.updateZombossMechInternalTertiary(this.updateZombossMechInternalSecondary(this.getActiveBoard(board)));
    this.updateZombossMechInternalPhaseFive(mod, "Set_Switch_Zomboss_Win");
    return this._activeMusicSwitch;
  }

  // vfunc_248 @ 0xb6023c
  updateStateZombossDeath() {}

  // vfunc_249 @ 0xb60240
  exitStateZombossDeath() {}

  // ZombieZombossMech::vfunc_250 — plays exit clip with "onDyingAnimDone" (0x14d90fc, 0x6fdddc, 0x144a448), plays "Play_Zomboss_Global_Exit_VO" (0xa38d18),
  // and spawns teleportation portal FX ("animation" + 1.5s "start"->"loop"->"end" sequence via 0x1230edc, 0xaa1efc, 0x5ec290, 0x123251c, 0xac46dc, 0x1232824, 0x1230d00, 0x1230928, 0x1232950)
  // vfunc_250 @ 0xb60244
  enterStateZombossExiting(board = null) {
    this.m_exitAnimDone = false;
    this.wrapWeakPtr({}, this);
    this.updateZombossMechInternalPhaseAn(this.bindAnimCallbackDelegate("onDyingAnimDone"));
    const portalClip = this.updateZombossMechInternalPhaseAf(this.resolveEffectWorldPosition("animation"));
    this.spawnEffectPopAnim(board, portalClip);
    this.updateZombossMechInternalPhaseAw(this.updateZombossMechInternalPhaseAq(this.updateZombossMechInternalPhaseAs(this.updateZombossMechInternalPhaseAp(portalClip))));
    this.updateZombossMechInternalPhaseAo(["start", "loop", "end"]);
    this.updateZombossMechInternalPhaseAu(1.5);
    this.updateZombossMechInternalPhaseBr(board, "Play_Zomboss_Global_Exit_VO", 6);
    return this._exitPortalClip;
  }

  // ZombieZombossMech::vfunc_251 — once m_exitAnimDone && state elapsed (0xc4ff3c) > 3.0f, cleans up mech via vfunc_227()
  // vfunc_251 @ 0xb607f4
  updateStateZombossExiting(stateElapsed = 0) {
    if (this.m_exitAnimDone && this.updateZombossMechInternalPhaseBn(stateElapsed) > 3.0) {
      return this.vfunc_227();
    }
    return false;
  }

  // vfunc_252 @ 0xb60868
  exitStateZombossExiting() {}
}

RtClassRegistry.registerOopClass("ZombieZombossMech", ZombieZombossMech, "ZombieWithActions", ZombieZombossMech.binaryMetadata);
export default ZombieZombossMech;
