/**
 * ZombieGeneralZmech.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieGeneralZmech.
 * RTTI Inheritance: ZombieGeneralZmech -> ZombieGeneralBase -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23fcde8 (216 virtual slots)
 * Bound Solstice Entities: ra_caketank, general_zmech_phase1, boss_pepperman_phase2, general_zmech_phase2, boss_plasman_phase2, boss_plasman_phase3, inscryption_caketank, inscryption_caketank2, dummy_spreader, general_zmech_phase3
 * Inherited libSnowie overrides:
 *   - Zombie::vfunc_172 @ 0xc51fb0 -> libSnowie sub_9b5bc
 *   - Zombie::vfunc_173 @ 0xc5274c -> libSnowie sub_9b2cc
 *   - PopAnimRig::vfunc_18 @ 0x9de784 -> libSnowie sub_978e8
 *   - helper sub_c4bc48 -> libSnowie sub_87458 @ 0x87458
 *   - helper sub_c40910 -> libSnowie sub_9d8e8 @ 0x9d8e8
 *   - helper sub_c4987c -> libSnowie sub_9d9b0 @ 0x9d9b0
 *   - helper sub_abb580 -> libSnowie sub_8799c @ 0x8799c
 *   - helper sub_aae9f0 -> libSnowie sub_81b04 @ 0x81b04
 */
import { ZombieGeneralBase } from "./ZombieGeneralBase.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

// 64-bit immunity mask from ZombieGeneralZmech::vfunc_71 @ 0xb798f4 (bits 0, 3, 35, 45, 47, 52, 61)
const ZMECH_IMMUNE_COND_MASK = 0x2010a00800000009n;
// Phases 1,3,4,5,6,7 ignore EMP (bitmask 250 = 0b11111010)
const ZMECH_EMP_IGNORE_PHASE_MASK = 250;

function readZmechProps(entity) {
  return (entity && entity.obb && entity.obb.props && entity.obb.props.objdata) || (entity && entity.props) || {};
}

function stopEndPhaseTimeoutSound(entity, board) {
  const eventName = "Stop_Zomb_Commander_ZMech_End_Phase_Timeout";
  if (board && typeof board._playSfx === "function") {
    board._playSfx(eventName);
  } else if (board && typeof board.playSoundEvent === "function") {
    board.playSoundEvent(eventName, 0.0, 0.0);
  } else if (board && Array.isArray(board._soundEvents)) {
    board._soundEvents.push(eventName);
  }
  entity._lastStoppedSound = eventName;
}

export class ZombieGeneralZmech extends ZombieGeneralBase {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23fcde8",
    virtualSlotCount: 216,
    rttiChain: [
      "ZombieGeneralZmech",
      "ZombieGeneralBase",
      "ZombieWithActions",
      "Zombie",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [
      "ra_caketank",
      "general_zmech_phase1",
      "boss_pepperman_phase2",
      "general_zmech_phase2",
      "boss_plasman_phase2",
      "boss_plasman_phase3",
      "inscryption_caketank",
      "inscryption_caketank2",
      "dummy_spreader",
      "general_zmech_phase3",
      "ra_caketank_template",
    ],
    referencedClipsAndEvents: [
      "Stop_Zomb_Commander_ZMech_End_Phase_Timeout",
      "POPANIM_EFFECTS_ZOMBIE_BIG_SHOCK",
      "POPANIM_EFFECTS_ZOMBIE_BIG_ASH",
    ],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieGeneralZmech" });
    this._zmechFlag4c0 = 0;
    this._zmechStunDuration = 0;
    this._activeRockets = [];
  }

  // ZombieGeneralZmech::vfunc_12 @ 0xb79818
  onRemovedFromBoardForGameObject(board) {
    stopEndPhaseTimeoutSound(this, board);
    this._activeRockets = [];
    if (super.onRemovedFromBoardForGameObject) {
      return super.onRemovedFromBoardForGameObject(board);
    }
    return this;
  }

  // ZombieGeneralZmech::vfunc_69 @ 0xb7965c
  onHitByEmp(board) {
    const phase = Number(this._generalPhaseId ?? 1);
    if (phase >= 0 && phase <= 7 && ((1 << phase) & ZMECH_EMP_IGNORE_PHASE_MASK) !== 0) {
      return false;
    }
    const props = readZmechProps(this);
    const stunDur = Number(props.EmpStunDuration ?? props.StunDuration ?? 3.0);
    this._zmechStunDuration = stunDur;
    this.stunTimer = Math.max(Number(this.stunTimer || 0), stunDur);
    // sub_107ba00: cancel current action & transition to pending state 18
    this._activeActionHandler = null;
    (board || this.m_board)?._h3_cancelCurrentZombieAction?.(this);
    this._pendingStateId = 18;
    if (phase !== 3) {
      this._generalPhaseId = 3;
      this.actionPhase = "Stunned";
      if (typeof this.onGeneralPhaseChanged === "function") {
        this.onGeneralPhaseChanged(3, board);
      }
    }
    return true;
  }

  // ZombieGeneralZmech::vfunc_71 @ 0xb798f4: its own mask, then ZombieGeneralBase's. Either argument order, as there.
  onConditionApplied(a, b) {
    const boardFirst = Boolean(a && typeof a === "object");
    const board = boardFirst ? a : b;
    const cid = Number(boardFirst ? b : a);
    if (cid >= 0 && cid <= 61 && ((1n << BigInt(cid)) & ZMECH_IMMUNE_COND_MASK) !== 0n) {
      if (this.conditionTimers && typeof this.conditionTimers === "object") {
        delete this.conditionTimers[cid];
      }
      if (this._activeConditions instanceof Set) {
        this._activeConditions.delete(cid);
      }
      return false;
    }
    return super.onConditionApplied(cid, board);
  }

  // ZombieGeneralZmech::vfunc_107 @ 0xc08a6c
  getFlickAndKnockbackFlags() {
    return 1;
  }

  // ZombieGeneralZmech::vfunc_169 @ 0xb79638
  setupFromProps(board) {
    super.setupFromProps(board);
    this._zmechFlag4c0 = 0;
    this._activeRockets = [];
    this.isGeneralZmech = true;
    return this;
  }

  // ZombieGeneralZmech::vfunc_189 @ 0xc08a74
  getElectrocuteEffectPam() {
    return "POPANIM_EFFECTS_ZOMBIE_BIG_SHOCK";
  }

  // ZombieGeneralZmech::vfunc_190 @ 0xc08ac4
  getAshEffectPam() {
    return "POPANIM_EFFECTS_ZOMBIE_BIG_ASH";
  }
}
