/**
 * ZombieStatue.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieStatue.
 * RTTI Inheritance: ZombieStatue -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23d52a0 (204 virtual slots)
 * Bound Solstice Entities: zombie_statue
 */
import { RtClassRegistry } from "../core/SexyRtObject.mjs";
import { Zombie } from "./Zombie.mjs";

export class ZombieStatueProps {
  constructor() {
    this.DamagePhases = { Phases: [] };
    this.BreakEffect = "";
  }
}

export class ZombieStatue extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23d52a0",
    virtualSlotCount: 204,
    rttiChain: [
      "ZombieStatue",
      "Zombie",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["zombie_statue"],
    referencedClipsAndEvents: [],
  });

  constructor(...args) {
    super(...args);
    this.m_currentDamagePhase = 0;
    this.m_shattered = false;
  }

  // sub_7ca164 @ 0x7ca164
  clonePlantStateSnapshot(damageInfo = null) {
    return Object.assign({ damage: 0, flags: 0 }, damageInfo || {});
  }

  // sub_c43b90 @ 0xc43b90
  invokeBaseApplyDamage(damageInfo = null) {
    if (typeof super.applyDamage === "function") {
      return super.applyDamage(damageInfo);
    }
    if (typeof this.hp === "number") {
      this.hp = Math.max(0, this.hp - Number(damageInfo?.damage ?? 0));
    }
    return this.hp ?? 0;
  }

  // sub_b809a8 @ 0xb809a8
  getZombieStatueProps() {
    const sheet = this.m_propertySheet || this.zProps || null;
    return {
      DamagePhases: sheet?.DamagePhases || { Phases: [] },
      BreakEffect: String(sheet?.BreakEffect ?? ""),
    };
  }

  // sub_13004bc @ 0x13004bc
  invokePhases(damageLifetime = null, rig = null, curPhase = 0, curHp = 0, maxHp = 1) {
    const phases = Array.isArray(damageLifetime?.Phases) ? damageLifetime.Phases : [];
    if (phases.length <= 1 || maxHp <= 0) return curPhase;
    const ratio = curHp / maxHp;
    let phaseIdx = 0;
    for (let i = 0; i < phases.length - 1; i++) {
      const thresh = Number(phases[i]?.Threshold ?? ((phases.length - 1 - i) / phases.length));
      if (ratio <= thresh) {
        phaseIdx = i + 1;
      }
    }
    if (phaseIdx !== curPhase && rig && typeof rig === "object") {
      rig.m_damagePhase = phaseIdx;
    }
    return phaseIdx;
  }

  // sub_b80b04 @ 0xb80b04
  updateStatueInternal(phaseIdx = 0) {
    const props = this.getZombieStatueProps();
    if (!props.BreakEffect) return null;
    const clip = phaseIdx >= 1 ? `animation${phaseIdx + 1}` : "animation";
    this._lastBreakFx = { effect: props.BreakEffect, clip, x: Number(this.x ?? 0), y: Number(this.y ?? 0) - 20.0 };
    return this._lastBreakFx;
  }

  // sub_c3d1f0 @ 0xc3d1f0
  invokeBaseOnSpawned() {
    if (typeof super.onSpawned === "function") {
      return super.onSpawned();
    }
    return 0;
  }

  // sub_c3d428 @ 0xc3d428
  transitionZombieState(zombie = null, stateId = 0, flag = 0) {
    if (zombie) {
      zombie.m_state = stateId;
    }
    return stateId;
  }

  // sub_c4bbb4 @ 0xc4bbb4
  updateSpikeweedInternal(zombie = null, immovable = 1) {
    if (zombie) {
      zombie.m_isStatueImmovable = Boolean(immovable);
    }
    return immovable;
  }

  // sub_c420d0 @ 0xc420d0
  removeZombieCondition(condId = 57) {
    if (this.m_conditions && typeof this.m_conditions === "object") {
      this.m_conditions[condId] = 0;
    }
    return 0;
  }

  // vfunc_16 @ 0xc09d48
  getGroundBaselineOrVisible() {
    return 0;
  }

  // vfunc_35 @ 0xb80798
  applyDamage(damageInfo = null) {
    const cloned = this.clonePlantStateSnapshot(damageInfo);
    cloned.statueFlag = true;
    this.invokeBaseApplyDamage(cloned);
    const props = this.getZombieStatueProps();
    const curHp = Number(this.hp ?? this.m_hp ?? 0);
    const maxHp = Math.max(1, Number(this.maxHp ?? this.m_maxHp ?? 400));
    if (!this.m_shattered) {
      const nextPhase = this.invokePhases(
        props.DamagePhases,
        this.m_animRig || null,
        this.m_currentDamagePhase,
        curHp,
        maxHp
      );
      if (nextPhase !== this.m_currentDamagePhase) {
        this.updateStatueInternal(this.m_currentDamagePhase);
        this.m_currentDamagePhase = nextPhase;
      }
    }
    if (curHp <= 0) {
      const phases = Array.isArray(props.DamagePhases?.Phases) ? props.DamagePhases.Phases : [];
      this.updateStatueInternal(Math.max(0, phases.length - 1));
      this.m_shattered = true;
    }
    return curHp;
  }

  // vfunc_49 @ 0xb80ddc
  onSpawned() {
    this.invokeBaseOnSpawned();
    this.transitionZombieState(this, 0, 0);
    this.vfunc_68?.(0, 3.4028235e38);
    return this.updateSpikeweedInternal(this, 1);
  }

  // vfunc_71 @ 0xb80dcc
  onConditionApplied(condId = 0) {
    if (Number(condId) === 57) {
      return this.removeZombieCondition(57);
    }
    return this;
  }

  // vfunc_81 @ 0xc09d50
  canBeFlicked() {
    return 0;
  }

  // vfunc_82 @ 0xc09d58
  canBeShrunk() {
    return 0;
  }

  // vfunc_97 @ 0xc09d60
  canBePlantTossed() {
    return 0;
  }
}

RtClassRegistry.registerOopClass(
  "ZombieStatue",
  ZombieStatue,
  "Zombie",
  ZombieStatue.binaryMetadata
);
export default ZombieStatue;
