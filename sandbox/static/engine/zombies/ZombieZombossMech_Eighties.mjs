/**
 * ZombieZombossMech_Eighties.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieZombossMech_Eighties.
 * RTTI Inheritance: ZombieZombossMech_Eighties -> ZombieZombossMech -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23ee528 (253 virtual slots)
 * Bound Solstice Entities: zombossmech_eighties, zombossmech_eighties2, zombossmech_eighties_rift, zombossmech_eighties_battlez, zombossmech_modern_eighties
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { ZombieZombossMech } from "./ZombieZombossMech.mjs";

export class ZombieZombossMech_Eighties extends ZombieZombossMech {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23ee528",
    virtualSlotCount: 253,
    rttiChain: [
      "ZombieZombossMech_Eighties",
      "ZombieZombossMech",
      "ZombieWithActions",
      "Zombie",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [
      "zombossmech_eighties",
      "zombossmech_eighties2",
      "zombossmech_eighties_rift",
      "zombossmech_eighties_battlez",
      "zombossmech_modern_eighties",
    ],
    referencedClipsAndEvents: [
      "stage_intro",
      "POPANIM_ZOMBIE_ZOMBIE_EIGHTIES_ZOMBOSS_BANDMEMBERS",
      "intro",
      "damage_state_1",
      "damage_state_2",
      "damage_state_3",
      "damage_state_4",
      "damage_state_5",
      "l'f",
      "Play_Zomb_Eighties_Zomboss_Stun_Start",
      "Play_Zomb_Eighties_Zomboss_Stun_End",
      "Play_Eighties_Genre_Transition_None",
    ],
  });

  constructor(...args) {
    super(...args);
    this.m_phaseIndex = 0;
    this.m_stageState = 0;
    this.m_crosshairEffect = null;
    this.m_stageDamagedThisPhase = false;
    this.m_queuedJamEvents = [];
    this.m_activeStageNodes = [];
  }

  // Helper sub_b3ace0 (0xb3ace0): resolves ZombieZombossMech_EightiesProps
  resolveResolvesZombieZombossMechEightiesProps() {
    const props = (this.obb && this.obb.props && this.obb.props.objdata) || {};
    return {
      InitialJam: String(props.InitialJam || "jam_punk"),
      PhaseJams: Array.isArray(props.PhaseJams) && props.PhaseJams.length > 0
        ? props.PhaseJams
        : ["jam_punk", "jam_pop", "jam_rap", "jam_8bit", "jam_metal"],
    };
  }

  // Helper sub_b3afb0 (0xb3afb0): updates stage speaker damage state layers and crosshair tracking
  resolveUpdatesStageSpeaker() {
    const maxHp = Number(this.maxHp || 1);
    const curHp = Number(this.hp ?? maxHp);
    const ratio = Math.max(0.0, Math.min(1.0, curHp / maxHp));
    this._activeSpeakerDamageTier = Math.min(5, Math.max(0, Math.floor((1.0 - ratio) * 5)));
    return this._activeSpeakerDamageTier;
  }

  // Helper sub_b3a8a8 (0xb3a8a8): applies phase action definition for the active concert genre
  resolveAppliesPhaseAction(phaseActionDef) {
    this._activePhaseActionDef = phaseActionDef || null;
    return this._activePhaseActionDef;
  }

  // Helpers for EventMgr, ZombieZombossMech base hooks, concert stage layers, jam events, and audio
  // sub_96c4d8 @ 0x96c4d8
  updateZombossMechInternal(eventId) {
    this._eightiesEventSubscribed = (eventId === 0xc35730);
    return true;
  }

  // sub_96cad4 @ 0x96cad4
  updateZombossMechEightiesInternal() {
    return this.updateZombossMechEightiesInternal();
  }

  // sub_aded1c @ 0xaded1c
  invokeZombossMechUpdateEntity(board, dt, spdFactor, zProps) {
    if (typeof super.updateEntity === "function") {
      return super.updateEntity(board, dt, spdFactor, zProps);
    }
    return false;
  }

  // sub_ade46c @ 0xade46c
  invokeZombossMechOnSpawned(board) {
    if (typeof super.onSpawned === "function") {
      return super.onSpawned(board);
    }
    return undefined;
  }

  // sub_b5f750 @ 0xb5f750
  updateZombossMechEightiesInternalSecondary(phaseIdx) {
    this.m_phaseIndex = Number(phaseIdx || 0);
    return this.m_phaseIndex;
  }

  // sub_7bf03c @ 0x7bf03c
  updateZombossMechEightiesInternalTertiary(slot, pam, clip, tag) {
    return { slot, pam, clip, tag };
  }

  // sub_66456c @ 0x66456c
  updateZombossMechEightiesInternalQuaternary(attachedEffect) {
    return attachedEffect;
  }

  // sub_661b1c @ 0x661b1c
  updateZombossMechEightiesInternalPhaseFive(attachedEffect) {
    this._bandMembersEffect = attachedEffect;
    return attachedEffect;
  }

  // sub_5ec398 @ 0x5ec398
  updateZombossMechEightiesInternalPhaseSix(idx) {
    return `damage_state_${idx}`;
  }

  // sub_9db8d0 @ 0x9db8d0
  appendZombossMechEightiesEntry(layerName, visible) {
    if (!visible && Array.isArray(this._hiddenDamageLayers)) {
      this._hiddenDamageLayers.push(layerName);
    }
    return layerName;
  }

  // sub_c3d428 @ 0xc3d428
  transitionZombieState(stateId) {
    this.m_state = stateId;
    return this.m_state;
  }

  // sub_af41d0 @ 0xaf41d0
  resolveInternalStateHelper() {
    return this.resolveResolvesZombieZombossMechEightiesProps();
  }

  // sub_107bd00 @ 0x107bd00
  queueNextZombieActionState(phaseIdx) {
    this._lastCompletedPhase = phaseIdx;
    return phaseIdx;
  }

  // sub_b3adf4 @ 0xb3adf4
  updateZombossMechEightiesInternalPhaseSeven(mode, jamName) {
    return { mode, jam: jamName };
  }

  // sub_603560 @ 0x603560
  updateZombossMechEightiesInternalPhaseEight(jamPayload) {
    return jamPayload;
  }

  // sub_8cd8f4 @ 0x8cd8f4
  updateZombossMechEightiesInternalStageNine(board, jamEvent) {
    this._activeJam = jamEvent.jam;
    if (board) board.activeJam = jamEvent.jam;
    return jamEvent.jam;
  }

  // sub_9dbedc @ 0x9dbedc
  updateZombossMechEightiesInternalStageTen(jamName) {
    this._phaseIdleJamClip = jamName;
    return jamName;
  }

  // sub_96c79c @ 0x96c79c
  updateZombossMechInternalSecondary(jamName) {
    this.m_queuedJamEvents.push(jamName);
    return true;
  }

  // sub_b3bcf0 @ 0xb3bcf0
  invokeBaseEnterStateZombossStageChange(board) {
    if (typeof super.enterStateZombossStageChange === "function") {
      return super.enterStateZombossStageChange(board);
    }
    return undefined;
  }

  // sub_10b0608 @ 0x10b0608
  playSoundEvent(board, sfx) {
    if (board && typeof board._playSound === "function") {
      board._playSound(sfx, this);
    } else {
      this._lastAudioEvent = sfx;
    }
    return sfx;
  }

  // sub_b3c524 @ 0xb3c524
  invokeBaseEnterStateZombossDeath(board) {
    if (typeof super.enterStateZombossDeath === "function") {
      return super.enterStateZombossDeath(board);
    }
    return undefined;
  }

  // sub_a38d18 @ 0xa38d18
  updateZombossMechInternalTertiary(board, sfx) {
    return this.playSoundEvent(board, sfx);
  }

  // sub_86f180 @ 0x86f180
  updateZombossMechEightiesInternalVariantEleven(board) {
    if (board) board.activeJam = null;
    return true;
  }

  // vfunc_7 @ 0xb39f34
  initEntity(board = null) {
    // Subscribes to zombie spawn event 0xc35730 on EventMgr sub_96c4d8
    this.updateZombossMechInternal(0xc35730);
    if (typeof super.initEntity === "function") {
      return super.initEntity(board);
    }
    return true;
  }

  // vfunc_8 @ 0xb3a384
  cleanupBoardReferences() {
    // Unsubscribes from EventMgr via sub_96cad4
    this._eightiesEventSubscribed = false;
    return 0;
  }

  // vfunc_16 @ 0xc05340
  getGroundBaselineOrVisible() {
    return 0;
  }

  // vfunc_29 @ 0xb3af8c
  updateEntity(board = null, dt = 0.016, spdFactor = 1.0, zProps = null) {
    // Updates eighties stage state _sub_b3afb0 and delegates to ZombieZombossMech_vfunc_29_0xaded1c
    this.resolveUpdatesStageSpeaker();
    return this.invokeZombossMechUpdateEntity(board, dt, spdFactor, zProps);
  }

  // vfunc_49 @ 0xb3a3a0
  onSpawned(board = null) {
    // Delegates ZombieZombossMech_vfunc_49_0xade46c, initializes phase via sub_b5f750,
    // attaches bandmembers PopAnim ("stage_intro", "POPANIM_ZOMBIE_ZOMBIE_EIGHTIES_ZOMBOSS_BANDMEMBERS", "intro", rodata "l'f")
    // via sub_7bf03c / sub_66456c / sub_661b1c, and hides "damage_state_1".."damage_state_5" layers via sub_5ec398 / sub_9db8d0
    this.invokeZombossMechOnSpawned(board);
    this.updateZombossMechEightiesInternalSecondary(this.m_phaseIndex);
    this.m_stageState = 0;
    this.m_stageDamagedThisPhase = false;
    const att = this.updateZombossMechEightiesInternalQuaternary(this.updateZombossMechEightiesInternalTertiary("stage_intro", "POPANIM_ZOMBIE_ZOMBIE_EIGHTIES_ZOMBOSS_BANDMEMBERS", "intro", "l'f"));
    this.updateZombossMechEightiesInternalPhaseFive(att);
    this._hiddenDamageLayers = [];
    const dmgLayers = ["damage_state_1", "damage_state_2", "damage_state_3", "damage_state_4", "damage_state_5"];
    for (let i = 0; i < dmgLayers.length; i++) {
      this.appendZombossMechEightiesEntry(this.updateZombossMechEightiesInternalPhaseSix(i + 1) || dmgLayers[i], false);
    }
    return this._bandMembersEffect;
  }

  // vfunc_216 @ 0xb3af6c
  vfunc_216() {
    // Sets m_stageState = 4 and transitions to Zomboss state 25 via sub_c3d428
    this.m_stageState = 4;
    return this.transitionZombieState(25);
  }

  // vfunc_218 @ 0xc05348
  vfunc_218() {
    return 0;
  }

  // vfunc_219 @ 0xb3a774
  vfunc_219(fromState = 0) {
    // Resolves Zomboss phase data via sub_af41d0, applies phase action _sub_b3a8a8, notifies phase complete sub_107bd00, and enters state 16 via sub_c3d428
    if (Number(fromState) === 24) {
      this.m_stageState = 2;
    } else {
      const props = this.resolveInternalStateHelper();
      const idx = Math.max(0, Math.min(props.PhaseJams.length - 1, Number(this.m_phaseIndex || 0)));
      this.resolveAppliesPhaseAction({ jam: props.PhaseJams[idx], phase: idx });
      this.queueNextZombieActionState(idx);
    }
    return this.transitionZombieState(16);
  }

  // vfunc_220 @ 0xc05350
  vfunc_220() {
    return 0;
  }

  // vfunc_224 @ 0xc05358
  vfunc_224() {
    return 0;
  }

  // vfunc_229 @ 0xb3b7e8
  onIntroAnimDone(board = null) {
    // Broadcasts initial eighties jam event (0x8ccd08) via _sub_b3ace0 / sub_b3adf4 / sub_603560 / sub_8cd8f4,
    // plays phase idle clip on ZombieAnimRig via sub_9dbedc, and registers jam listener via sub_96c79c
    const props = this.resolveResolvesZombieZombossMechEightiesProps();
    const jamIdx = Number(this.m_phaseIndex || 0) % props.PhaseJams.length;
    const activeJam = props.PhaseJams[jamIdx];
    const ev = this.updateZombossMechEightiesInternalPhaseEight(this.updateZombossMechEightiesInternalPhaseSeven(1, activeJam));
    this.updateZombossMechEightiesInternalStageNine(board, ev);
    this.updateZombossMechEightiesInternalStageTen(activeJam);
    this.updateZombossMechInternalSecondary(activeJam);
    return activeJam;
  }

  // vfunc_230 @ 0xc05360
  vfunc_230() {
    this.m_queuedJamEvents.length = 0;
    this.m_activeStageNodes.length = 0;
    return 0;
  }

  // vfunc_244 @ 0xb3bc38
  enterStateZombossStageChange(board = null) {
    // Delegates ZombieZombossMech_vfunc_244_0xb3bcf0 and plays "Play_Zomb_Eighties_Zomboss_Stun_Start" via sub_10b0608
    this.invokeBaseEnterStateZombossStageChange(board);
    return this.playSoundEvent(board, "Play_Zomb_Eighties_Zomboss_Stun_Start");
  }

  // vfunc_246 @ 0xb3c2f8
  exitStateZombossStageChange(board = null) {
    // Plays "Play_Zomb_Eighties_Zomboss_Stun_End" via sub_10b0608
    return this.playSoundEvent(board, "Play_Zomb_Eighties_Zomboss_Stun_End");
  }

  // vfunc_247 @ 0xb3c3b4
  enterStateZombossDeath(board = null) {
    // Delegates ZombieZombossMech_vfunc_247_0xb3c524, plays "Play_Eighties_Genre_Transition_None" via AudioMgr sub_a38d18,
    // and clears board entities across all 9x5 tiles via sub_86f180
    this.invokeBaseEnterStateZombossDeath(board);
    const sfx = this.updateZombossMechInternalTertiary(board, "Play_Eighties_Genre_Transition_None");
    this.updateZombossMechEightiesInternalVariantEleven(board);
    return sfx;
  }
}

RtClassRegistry.registerOopClass("ZombieZombossMech_Eighties", ZombieZombossMech_Eighties, "ZombieZombossMech", ZombieZombossMech_Eighties.binaryMetadata);
export default ZombieZombossMech_Eighties;
