/**
 * ZombieStiltWalker.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieStiltWalker.
 * RTTI Inheritance: ZombieStiltWalker -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2419928 (207 virtual slots)
 * Bound Solstice Entities: carnie_stiltwalker
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { Zombie } from "./Zombie.mjs";

export class ZombieStiltWalker extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2419928",
    virtualSlotCount: 207,
    rttiChain: [
      "ZombieStiltWalker",
      "Zombie",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["carnie_stiltwalker"],
    referencedClipsAndEvents: [
      "bramblebush",
      "POPANIM_EFFECTS_ZOMBIE_MODERN_BALLOON_SHOCK",
      "POPANIM_EFFECTS_ZOMBIE_SHOCK",
      "POPANIM_EFFECTS_ZOMBIE_MODERN_BALLOON_ASH",
      "POPANIM_EFFECTS_ZOMBIE_ASH",
      "onStiltsDropCompleted",
    ],
  });

  constructor(...args) {
    super(...args);
    this.hasStilts = true;
    this._stiltsDropped = false;
  }

  _hasStiltsUp() {
    return this.hasStilts !== false && !this._stiltsDropped && !this.stiltsLost;
  }

  // sub_c48c08 @ 0xc48c08: destroy active armor matching armorTypeName (e.g. "stilts")
  resolveDestroyActiveArmor(armorTypeName = "stilts", damageFlags = 0) {
    if (armorTypeName === "stilts" && this._hasStiltsUp()) {
      this.armorHp = 0;
      this.onArmorDropped(armorTypeName, damageFlags);
      return 1;
    }
    return 0;
  }

  // sub_c4bc40 @ 0xc4bc40: read current ZombieState (+0xb0)
  resolveReadCurrentZombieState() {
    return Number(this.m_state ?? 0);
  }

  // sub_c5677c @ 0xc5677c: base Zombie::vfunc_93 plant-effect targetability check
  invokeBaseIsImmuneToPlantEffect(plantOrRef) {
    if (typeof super.isImmuneToPlantEffect === "function") {
      return super.isImmuneToPlantEffect(plantOrRef) ? 1 : 0;
    }
    return this.hypnotized ? 0 : 1;
  }

  // sub_c3e258 @ 0xc3e258: check bit 4 of +0x171 (hypnotized / mind-controlled flag)
  resolveCheckBitHypnotized() {
    return Boolean(this.hypnotized);
  }

  // sub_c496a0 @ 0xc496a0: check condition immunity byte table (+0x2d0)
  resolveCheckConditionImmunity(condIdx = 0) {
    return Boolean(this._conditionImmunities && this._conditionImmunities[condIdx]);
  }

  // sub_c4d2ec @ 0xc4d2ec: base Zombie::vfunc_97 plant-toss eligibility check
  invokeBaseCanBePlantTossed(tossType = 0) {
    if (typeof super.canBePlantTossed === "function") {
      return super.canBePlantTossed(tossType);
    }
    return !this.isGarg && (this.hp ?? 1) > 0 ? 1 : 0;
  }

  // sub_c4d684 @ 0xc4d684: base Zombie::vfunc_98 knockback / displacement eligibility check
  resolveBaseZombieVfunc(tossType = 0) {
    if (!this.canBePlantTossed(tossType)) return 0;
    const st = this.resolveReadCurrentZombieState();
    return (st | 1) !== 11 ? 1 : 0;
  }

  // sub_c3d428 @ 0xc3d428: transition Zombie state machine to targetStateId (16 = ZS_STILTS_Drop, 2 = eat, 0 = walk/idle)
  transitionZombieState(targetStateId, forceReset = 0) {
    const prev = this.m_state;
    if (prev === targetStateId && !forceReset) return 0;
    this.m_state = targetStateId;
    if (targetStateId === 16) {
      this.enterStateStiltsDrop();
    }
    return 1;
  }

  // sub_c3e204 @ 0xc3e204: returns true if Zombie is in a dying or dead state
  isZombieDyingOrDead() {
    return Number(this.hp ?? this.m_health ?? 1) <= 0 || Boolean(this.dying);
  }

  // sub_c3f2e4 @ 0xc3f2e4: check whether intact armor of given type ("stilts") is still equipped
  resolveCheckWhetherIntact(armorTypeName = "stilts") {
    if (armorTypeName === "stilts") {
      return this._hasStiltsUp() && Number(this.armorHp ?? 1) > 0;
    }
    return false;
  }

  // sub_c3e44c @ 0xc3e44c: check whether ZombieCondition index is active (+0x238)
  hasZombieConditionFlag(condIdx) {
    return Boolean(this.conditions && this.conditions[condIdx]);
  }

  // sub_9e0d68 @ 0x9e0d68 / sub_9e0918 @ 0x9e0918: index PopAnim animation and layer tables on ZombieAnimRig_Stiltwalker
  resolveIndexPopAnimAnimation() {
    this._rigAnimsIndexed = true;
    return 1;
  }

  // sub_9e0918 @ 0x9e0918
  updateStiltWalkerInternal() {
    this._rigLayersIndexed = true;
    return 1;
  }

  // sub_c3fd1c @ 0xc3fd1c: sum remaining hitpoints across non-ignored equipped armors (+0x218..+0x220)
  resolveSumRemainingHitpoints() {
    return Math.max(0, Number(this.armorHp ?? 0));
  }

  // sub_14d90fc @ 0x14d90fc / sub_6fdddc @ 0x6fdddc / sub_bfce4c @ 0xbfce4c: clear stilts flag and play fall clip with callback
  wrapWeakPtr(ref) {
    return ref;
  }

  // sub_6fdddc @ 0x6fdddc
  bindAnimCallbackDelegate(targetRef, callbackName) {
    return { target: targetRef, callbackName: String(callbackName) };
  }

  // sub_bfce4c @ 0xbfce4c
  updateStiltWalkerInternalSecondary(delegate) {
    if (this._hasStiltsUp()) {
      this.hasStilts = false;
      this._stiltsDropped = true;
      this.stiltsLost = true;
      this._stiltDropCallback = delegate ? delegate.callbackName : "onStiltsDropCompleted";
      return 1;
    }
    return 0;
  }

  // vfunc_71 @ 0xbfd1c0
  // When condition 43 is applied while mounted on stilts, destroys the "stilts" armor via sub_c48c08.
  onConditionApplied(condId = 0) {
    if (Number(condId) === 43 && this._hasStiltsUp()) {
      return this.resolveDestroyActiveArmor("stilts", 0);
    }
    return 0;
  }

  // vfunc_93 @ 0xbfca2c
  // Prevents "bramblebush" from snaring Stiltwalker while mounted on stilts or dropping in state 16 (sub_c4bc40);
  // otherwise delegates to Zombie::vfunc_93 (0xc5677c).
  isImmuneToPlantEffect(plantOrRef = null) {
    const plantId = typeof plantOrRef === "string"
      ? plantOrRef.toLowerCase()
      : String((plantOrRef && plantOrRef.id) || "").toLowerCase();
    if (plantId === "bramblebush") {
      if (this._hasStiltsUp() || this.resolveReadCurrentZombieState() === 16) {
        return 0;
      }
    }
    return this.invokeBaseIsImmuneToPlantEffect(plantOrRef);
  }

  // vfunc_95 @ 0xbfc904
  // Evaluates low-obstacle interaction eligibility when dismounted from stilts (sub_c3e258, sub_c496a0).
  vfunc_95() {
    if (!this._hasStiltsUp() && !this.resolveCheckBitHypnotized() && !this._stiltFlagBit1) {
      return this.resolveCheckConditionImmunity(0) ? 0 : 1;
    }
    return 0;
  }

  // vfunc_97 @ 0xbfc9e8
  // Immune to plant toss effects while mounted on stilts; delegates to Zombie::vfunc_97 (0xc4d2ec) once dismounted.
  canBePlantTossed(tossType = 0) {
    if (this._hasStiltsUp()) return 0;
    return this.invokeBaseCanBePlantTossed(tossType);
  }

  // vfunc_98 @ 0xbfc9a4
  // Immune to knockback/displacement while mounted on stilts; delegates to Zombie::vfunc_98 (0xc4d684) once dismounted.
  vfunc_98(tossType = 0) {
    if (this._hasStiltsUp()) return 0;
    return this.resolveBaseZombieVfunc(tossType);
  }

  // vfunc_115 @ 0xbfc8c4
  // On stilts armor broken/dropped: enters state 16 (ZS_STILTS_Drop) via sub_c3d428.
  onArmorDropped() {
    if (this._hasStiltsUp()) {
      return this.transitionZombieState(16, 0);
    }
    return 0;
  }

  // vfunc_124 @ 0xbfcbec
  // While mounted on "stilts" (sub_c3f2e4), bypasses plant eating; once dismounted, transitions to eat state 2 or idle state 0
  // (sub_c3e204, sub_c3e44c, sub_c3d428), and delegates walking locomotion to super.updateWalking.
  updateWalking(board, dt, spdFactor = 1.0, zProps = null, walkCtx = null) {
    if (!this.isZombieDyingOrDead()) {
      const hasStilts = this.resolveCheckWhetherIntact("stilts");
      if (!hasStilts && this.eating) {
        this.transitionZombieState(2, 0);
      } else if (this.hasZombieConditionFlag(58)) {
        this.transitionZombieState(0, 0);
      }
    }
    return super.updateWalking(board, dt, spdFactor, zProps, walkCtx);
  }

  // vfunc_169 @ 0xbfc87c
  // Initializes stilts-mounted rig flag (+0x298 = 1) and indexes PopAnim anim/layer names (sub_9e0d68, sub_9e0918).
  setupFromProps() {
    this.hasStilts = true;
    this._stiltsDropped = false;
    this.resolveIndexPopAnimAnimation();
    return this.updateStiltWalkerInternal();
  }

  // vfunc_184 @ 0xbfcb90
  // Post-damage check: if stilts are marked up but total armor HP reached 0 (sub_c3fd1c) while body HP > 0, enters state 16 (sub_c3d428).
  onDeath() {
    if (this._hasStiltsUp() && this.resolveSumRemainingHitpoints() <= 0 && Number(this.hp ?? this.m_health ?? 1) > 0) {
      return this.transitionZombieState(16, 0);
    }
    return 0;
  }

  // vfunc_189 @ 0xbfd090
  getShockEffectPam() {
    const up = this.hasStilts !== false && !this._stiltsDropped && !this.stiltsLost;
    return up ? "POPANIM_EFFECTS_ZOMBIE_MODERN_BALLOON_SHOCK" : "POPANIM_EFFECTS_ZOMBIE_SHOCK";
  }

  // vfunc_190 @ 0xbfd128
  getAshEffectPam() {
    const up = this.hasStilts !== false && !this._stiltsDropped && !this.stiltsLost;
    return up ? "POPANIM_EFFECTS_ZOMBIE_MODERN_BALLOON_ASH" : "POPANIM_EFFECTS_ZOMBIE_ASH";
  }

  // vfunc_204 @ 0xbfccf8
  // Enters ZS_STILTS_Drop (state 16): binds "onStiltsDropCompleted" delegate (sub_14d90fc, sub_6fdddc) and plays fall clip (sub_bfce4c).
  enterStateStiltsDrop() {
    const selfRef = this.wrapWeakPtr(this);
    const delegate = this.bindAnimCallbackDelegate(selfRef, "onStiltsDropCompleted");
    return this.updateStiltWalkerInternalSecondary(delegate);
  }

  // vfunc_205 @ 0xbfd04c
  updateStateStiltsDrop() {}

  // vfunc_206 @ 0xbfd050
  exitStateStiltsDrop() {}
}

RtClassRegistry.registerOopClass("ZombieStiltWalker", ZombieStiltWalker, "Zombie", ZombieStiltWalker.binaryMetadata);
export default ZombieStiltWalker;
