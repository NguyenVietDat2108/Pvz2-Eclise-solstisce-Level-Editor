/**
 * ZombieFutureImp.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieFutureImp.
 * RTTI Inheritance: ZombieFutureImp -> ZombieImp -> ZombieBasic -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23eee48 (230 virtual slots)
 * Bound Solstice Entities: future_imp, dark_imp_dragon, summer_imp, hero_impfinity, leprachaun_imp, spring_imp, spring_imp_af, future_imp_template, dark_imp_dragon_template
 */
import { RtClassRegistry } from "../core/SexyRtObject.mjs";
import { ZombieImp } from "./ZombieImp.mjs";

export class ZombieFutureImp extends ZombieImp {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23eee48",
    virtualSlotCount: 230,
    rttiChain: [
      "ZombieFutureImp",
      "ZombieImp",
      "ZombieBasic",
      "Zombie",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [
      "future_imp",
      "dark_imp_dragon",
      "summer_imp",
      "hero_impfinity",
      "leprachaun_imp",
      "spring_imp",
      "spring_imp_af",
      "future_imp_template",
      "dark_imp_dragon_template",
    ],
    referencedClipsAndEvents: ["future_imp"],
  });

  constructor(...args) {
    super(...args);
    this.u8_44d = 0; // +0x44d
    this.m_stunDuration = -1.0; // +0x458 (f32_458)
  }

  // Live 60FPS sandbox runtime hook
  vfunc_69_IsAffectedByEMP() {
    return true;
  }

  // sub_c4f718 @ 0xc4f718: base Zombie::vfunc_16 visibility check
  invokeBaseGetGroundBaselineOrVisible() {
    return !(this.hidden || this._hiddenInCarrier);
  }

  // sub_c3d428 @ 0xc3d428: transition Zombie state machine
  transitionZombieState(stateId, _force = 0) {
    this.m_state = stateId;
    if (stateId === 21) {
      this.enterStateFutureimpEMPeachStun();
    }
    return stateId;
  }

  // sub_c4bc40 @ 0xc4bc40: read current Zombie state ID
  resolveReadCurrentZombie() {
    return Number(this.m_state ?? -1);
  }

  // sub_c3e44c @ 0xc3e44c: query whether ZombieCondition is active (2 = freeze, 56 = EM-Peach stun)
  hasZombieConditionFlag(condId) {
    if (condId === 2) return Boolean((this.freezeTimer || 0) > 0);
    if (condId === 56) return Boolean((this.empStunTimer || 0) > 0 || (this.m_stunDuration > 0 && this.m_stunDuration < 1e30));
    return Boolean(this._conditions instanceof Set && this._conditions.has(condId));
  }

  // sub_b4149c @ 0xb4149c: play "stun_start" clip on ZombieAnimRig with "onStunStartEnd" callback (sub_14d90fc / sub_6fdddc)
  resolvePlayStunStart(rig) {
    if (rig) {
      rig._activeClip = "stun_start";
      rig._clipCallback = "onStunStartEnd";
      rig._animRigState = 6;
    }
    this.smashClip = "stun_start";
    this.smashClipOffset = 0;
    return true;
  }

  // sub_9dc500 @ 0x9dc500: check if current PopAnimRig clip is still playing
  isAnimRigPlaying(rig) {
    if (rig && typeof rig.isPlaying === "function") {
      return Boolean(rig.isPlaying());
    }
    return Boolean(this.m_stunDuration > 0 && this.m_stunDuration < 1e30);
  }

  // vfunc_16 @ 0xb41354
  // Checks base Zombie::vfunc_16 (sub_c4f718) and verifies ZombieAnimRig->u8_2a8 == 0 (not hidden inside Bug Bot / mech).
  getGroundBaselineOrVisible() {
    if (!this.invokeBaseGetGroundBaselineOrVisible()) return 0;
    const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : (this.m_animRig || null);
    const hiddenFlag = rig ? Number(rig.u8_2a8 ?? 0) : Number(this._rigHidden2a8 ?? 0);
    return hiddenFlag === 0 ? 1 : 0;
  }

  // vfunc_69 @ 0xb413e8
  // Stores EMP stun duration in m_stunDuration (+0x458) and enters state 21 (ZS_FUTUREIMP_EMPeachStun) via sub_c3d428.
  onHitByEMP(stunDuration = 5.0) {
    const dur = Math.max(0.0, Number(stunDuration ?? 5.0));
    this.m_stunDuration = dur;
    this.empStunTimer = dur;
    return this.transitionZombieState(21, 0);
  }

  // vfunc_70 @ 0xb413f8
  // Returns true (1) if in state 21 (sub_c4bc40) or affected by freeze (cond 2) or EMP stun (cond 56) via sub_c3e44c.
  onEMPStun() {
    if (this.resolveReadCurrentZombie() === 21 || this.hasZombieConditionFlag(2)) {
      return 1;
    }
    return this.hasZombieConditionFlag(56) ? 1 : 0;
  }

  // vfunc_191 @ 0xb419dc
  // Compares ZombieType name (+0xa0->+0x8) against "future_imp": returns 0 for "future_imp", 1 for other variants.
  getSpawnedImpType() {
    const typeId = String(this.typeName || this.id || "");
    return typeId === "future_imp" ? 0 : 1;
  }

  // vfunc_192 @ 0xb41890
  // Compares ZombieType name (+0xa0->+0x8) against "future_imp": returns 0 for "future_imp", 1 for other variants.
  vfunc_192() {
    const typeId = String(this.typeName || this.id || "");
    return typeId === "future_imp" ? 0 : 1;
  }

  // vfunc_225 @ 0xb41394
  // Marks ZombieAnimRig->u8_2a8 = 1 (hidden until Bug Bot / carrier drop finishes) and sets this.u8_44d = 1.
  vfunc_225() {
    const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : (this.m_animRig || null);
    if (rig) {
      rig.u8_2a8 = 1;
    }
    this._rigHidden2a8 = 1;
    this.u8_44d = 1;
    return rig;
  }

  // vfunc_227 @ 0xb41488
  // State 21 (ZS_FUTUREIMP_EMPeachStun) enter: triggers "stun_start" on ZombieAnimRig via sub_b4149c.
  enterStateFutureimpEMPeachStun() {
    const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : (this.m_animRig || null);
    return this.resolvePlayStunStart(rig);
  }

  // vfunc_228 @ 0xb41658
  // State 21 (ZS_FUTUREIMP_EMPeachStun) update: decrements m_stunDuration by TimeMgr::m_deltaTime; once < 0,
  // starts recovery animation (rig->vfunc_38), sets m_stunDuration = FLT_MAX (0x7f7fffff), and when sub_9dc500
  // reports clip completion, resumes walking (vfunc_62) and resets m_stunDuration = -1.0f (0xbf800000).
  updateStateFutureimpEMPeachStun(dt = 1 / 60) {
    const stepDt = Math.max(0, Number(dt ?? 1 / 60));
    const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : (this.m_animRig || null);
    this.m_stunDuration -= stepDt;
    if (this.m_stunDuration < 0.0) {
      if (rig) {
        rig._activeClip = "stun_end";
        rig._animRigState = 6;
      }
      this.m_stunDuration = 3.4028235e38;
    }
    if (!this.isAnimRigPlaying(rig)) {
      this.m_stunDuration = -1.0;
      this.empStunTimer = 0;
      this.m_state = 1;
      if (typeof this.resumeWalking === "function") {
        return this.resumeWalking();
      }
    }
    return true;
  }

  // vfunc_229 @ 0xb4188c
  exitStateFutureimpEMPeachStun() {}
}

RtClassRegistry.registerOopClass("ZombieFutureImp", ZombieFutureImp, "ZombieImp", ZombieFutureImp.binaryMetadata);
export default ZombieFutureImp;
