/**
 * ZombieGeneralZmech.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieGeneralZmech.
 * RTTI Inheritance: ZombieGeneralZmech -> ZombieGeneralBase -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23fcde8 (216 virtual slots)
 * Bound Solstice Entities: ra_caketank, general_zmech_phase1, boss_pepperman_phase2, general_zmech_phase2, boss_plasman_phase2, boss_plasman_phase3, inscryption_caketank, inscryption_caketank2, dummy_spreader, general_zmech_phase3
 */
import { RtClassRegistry } from "../core/SexyRtObject.mjs";
import { ZombieGeneralBase } from "./ZombieGeneralBase.mjs";

export class ZombieGeneralZmechProps {
  constructor(raw = {}) {
    this.CrosshairPopAnim = String(raw.CrosshairPopAnim ?? ""); // +0x260
    this.CrosshairAnimation = String(raw.CrosshairAnimation ?? ""); // +0x278
    this.RocketAnimation = String(raw.RocketAnimation ?? ""); // +0x290
    this.RocketExplosionAnimation = String(raw.RocketExplosionAnimation ?? ""); // +0x2a8
    this.CraterLifetime = Number(raw.CraterLifetime ?? 0); // +0x2c0
    this.StunTime = Number(raw.StunTime ?? 5.0); // +0x2c4
  }
}

const ZMECH_IMMUNE_CONDITIONS = new Set([0, 3, 35, 45, 47, 52, 61]); // bitmask 0x2010a00800000009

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

  constructor(...args) {
    super(...args);
    this.i32_480 = 0; // +0x480 phase state
    this.i32_484 = 0; // +0x484 StunTime remaining
    this.u8_4c0 = 0; // +0x4c0
  }

  // Live 60FPS sandbox runtime hook
  vfunc_117_CanDropHead() {
    return false;
  }

  // sub_b79704 @ 0xb79704: resolve ZombieGeneralZmechProps property sheet (+0x440 weak ptr)
  resolveResolveZombieGeneralZmechPropsProperty(board = null) {
    const b = board || this.m_board;
    const zm = b && typeof b._h4_getZombieMeta === "function" ? b._h4_getZombieMeta(this) : null;
    const raw = (zm && zm.props) || (this.obb && this.obb.props && this.obb.props.objdata) || {};
    return Object.assign({}, raw, new ZombieGeneralZmechProps(raw));
  }

  // sub_107ba00 @ 0x107ba00: abort active ZombieWithActions handlers (sub_107ba30), reset action index, and enter state 18
  interruptAndQueueNextAction() {
    if (Array.isArray(this.m_activeActions)) {
      this.m_activeActions.length = 0;
    }
    this.m_currentActionIdx = 0;
    this.m_state = 18;
    return true;
  }

  // sub_c420d0 @ 0xc420d0: clear active ZombieCondition index
  removeZombieCondition(condIndex) {
    if (this._conditions instanceof Set) {
      this._conditions.delete(condIndex);
    }
    if (condIndex === 3) {
      this.stunTimer = 0;
    }
    return true;
  }

  // sub_c40854 @ 0xc40854: base Zombie::vfunc_12 onRemovedFromBoard
  invokeBaseOnRemovedFromBoard(board = null) {
    if (typeof super.onRemovedFromBoard === "function") {
      return super.onRemovedFromBoard(board);
    }
    return true;
  }

  // sub_b6f6a8 @ 0xb6f6a8: base ZombieGeneralBase::vfunc_71 onConditionApplied
  invokeBaseOnConditionApplied(cond, board = null) {
    if (typeof super.onConditionApplied === "function") {
      return super.onConditionApplied(cond, board);
    }
    return true;
  }

  // sub_b6efa0 @ 0xb6efa0: base ZombieGeneralBase::vfunc_169 setupFromProps
  invokeBaseSetupFromProps(board = null, props = null) {
    if (typeof super.setupFromProps === "function") {
      return super.setupFromProps(board, props);
    }
    return true;
  }

  // vfunc_12 @ 0xb79818
  // Stops "Stop_Zomb_Commander_ZMech_End_Phase_Timeout" audio on ZombieAnimRig and invokes Zombie::vfunc_12 (0xc40854).
  onRemovedFromBoard(board = null) {
    const b = board || this.m_board;
    const stopEvent = "Stop_Zomb_Commander_ZMech_End_Phase_Timeout";
    if (b && typeof b._playSfx === "function") {
      b._playSfx(stopEvent);
    }
    const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : (this.m_animRig || null);
    if (rig) {
      rig._lastStoppedAudio = stopEvent;
    }
    return this.invokeBaseOnRemovedFromBoard(b);
  }

  // vfunc_69 @ 0xb7965c
  // Ignores EMP if phase state i32_480 is in mask 250 (states 1, 3, 4, 5, 6, 7); otherwise reads StunTime (+0x2c4)
  // from ZombieGeneralZmechProps (sub_b79704), aborts actions via sub_107ba00, sets i32_480 = 3, and calls vfunc_214.
  onHitByEMP(stunDuration = null, board = null) {
    const phase = Number(this.i32_480 ?? 0);
    if (phase >= 0 && phase <= 7 && ((1 << (phase & 31)) & 250) !== 0) {
      return false;
    }
    const props = this.resolveResolveZombieGeneralZmechPropsProperty(board);
    const stunSec = Number(props.StunTime ?? stunDuration ?? 5.0);
    this.i32_484 = stunSec;
    this.empStunTimer = stunSec;
    this.interruptAndQueueNextAction();
    if (this.i32_480 !== 3) {
      this.i32_480 = 3;
      if (typeof this.vfunc_214 === "function") {
        return this.vfunc_214();
      }
    }
    return true;
  }

  // vfunc_71 @ 0xb798f4
  // Clears Z-Mech immune conditions matching bitmask 0x2010a00800000009 ({0, 3, 35, 45, 47, 52, 61}) via sub_c420d0,
  // then delegates to ZombieGeneralBase::vfunc_71 (0xb6f6a8).
  onConditionApplied(condIndex, board = null) {
    const cond = Number(condIndex);
    if (cond >= 0 && cond <= 61 && ZMECH_IMMUNE_CONDITIONS.has(cond)) {
      this.removeZombieCondition(cond);
    }
    return this.invokeBaseOnConditionApplied(cond, board);
  }

  // vfunc_107 @ 0xc08a6c
  getFlickAndKnockbackFlags() {
    return 1;
  }

  // vfunc_169 @ 0xb79638
  // Calls ZombieGeneralBase::vfunc_169 (0xb6efa0) and resets this.u8_4c0 = 0.
  setupFromProps(board = null, props = null) {
    const res = this.invokeBaseSetupFromProps(board, props);
    this.u8_4c0 = 0;
    return res;
  }

  // vfunc_189 @ 0xc08a74
  // Allocates and returns "POPANIM_EFFECTS_ZOMBIE_BIG_SHOCK" for Z-Mech electrocute FX.
  getShockEffectPam(board = null) {
    const props = this.resolveResolveZombieGeneralZmechPropsProperty(board);
    if (typeof props.ElectrocutePAMName === "string" && props.ElectrocutePAMName.length > 0) {
      return props.ElectrocutePAMName;
    }
    return "POPANIM_EFFECTS_ZOMBIE_BIG_SHOCK";
  }

  // vfunc_190 @ 0xc08ac4
  // Allocates and returns "POPANIM_EFFECTS_ZOMBIE_BIG_ASH" for Z-Mech ash death FX.
  getAshEffectPam(board = null) {
    const props = this.resolveResolveZombieGeneralZmechPropsProperty(board);
    if (typeof props.AshPAMName === "string" && props.AshPAMName.length > 0) {
      return props.AshPAMName;
    }
    return "POPANIM_EFFECTS_ZOMBIE_BIG_ASH";
  }
}

RtClassRegistry.registerOopClass("ZombieGeneralZmech", ZombieGeneralZmech, "ZombieGeneralBase", ZombieGeneralZmech.binaryMetadata);
export default ZombieGeneralZmech;
