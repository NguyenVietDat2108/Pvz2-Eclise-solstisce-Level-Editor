/**
 * ZombieGeneralBase.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieGeneralBase.
 * RTTI Inheritance: ZombieGeneralBase -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23fa708 (216 virtual slots)
 * libSnowie overrides relied on via ZombieCondition helpers:
 *   - helper sub_c4bc48 -> libSnowie sub_87458 @ 0x87458 (removes "zombie_sun_effect" on condition 71 clear)
 *   - helper sub_c40910 -> libSnowie sub_9d8e8 @ 0x9d8e8 (applies condition 25 & clears condition 71 if +0x47 flag set)
 *   - helper sub_c4987c -> libSnowie sub_9d9b0 @ 0x9d9b0 (attaches POPANIM_EFFECTS_ZOMBIE_SUN_EFFECT on condition 71)
 */
import { ZombieWithActions } from "./ZombieWithActions.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

const FLT_MAX = 3.4028235e38;
const GENERAL_DEATH_STRIP_FLAGS = 0x81400; // 529408 in sub_b6f81c
const GENERAL_BASE_IMMUNE_CONDITIONS = new Set([1, 2, 56, 57, 59]);
// Phase 5/6 extra condition immunities (from ZombieGeneralBase::vfunc_71 @ 0xb6f6a8)
const GENERAL_DEATH_EXTRA_IMMUNE_CONDITIONS = new Set([
  1, 2, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20,
  21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 35, 36, 37,
  38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54,
  55, 56, 57, 58, 59, 60, 61, 62, 63, 71,
]);

function readPropsObjdata(entity) {
  return (entity && entity.obb && entity.obb.props && entity.obb.props.objdata) || (entity && entity.props) || {};
}

function getCurrentTime(board, entity) {
  if (board && Number.isFinite(Number(board.elapsed))) return Number(board.elapsed);
  if (board && Number.isFinite(Number(board.t))) return Number(board.t);
  if (entity && Number.isFinite(Number(entity._curTime))) return Number(entity._curTime);
  return 0;
}

function readGeneralPhase(entity) {
  if (!entity) return 0;
  if (Number.isFinite(Number(entity._generalPhaseId))) return Number(entity._generalPhaseId);
  if (Number.isFinite(Number(entity.generalPhase))) return Number(entity.generalPhase);
  return 1;
}

function setGeneralPhase(entity, nextPhase, board) {
  if (!entity) return;
  entity._generalPhaseId = nextPhase;
  entity.generalPhase = nextPhase;
  const phaseNames = {
    1: "Entering",
    2: "Attacking",
    3: "Stunned",
    4: "Exiting",
    5: "Dying",
    6: "Dead",
    7: "Exited",
  };
  if (phaseNames[nextPhase]) {
    entity.actionPhase = phaseNames[nextPhase];
  }
  if (typeof entity.onGeneralPhaseChanged === "function") {
    entity.onGeneralPhaseChanged(nextPhase, board);
  }
}

function stripConditionWithSnowieHook(entity, condId, board) {
  if (!entity || !Number.isFinite(Number(condId))) return;
  const cid = Number(condId);
  if (entity.conditionTimers && typeof entity.conditionTimers === "object") {
    delete entity.conditionTimers[cid];
  }
  if (entity._activeConditions && entity._activeConditions instanceof Set) {
    entity._activeConditions.delete(cid);
  }
  // Mirrors libSnowie sub_87458 @ 0x87458 wrapping sub_c4bc48: remove "zombie_sun_effect" when condition 71 clears
  if (cid === 71) {
    if (entity._attachedEffects && typeof entity._attachedEffects === "object") {
      delete entity._attachedEffects.zombie_sun_effect;
    }
    entity._sunEffectActive = false;
    if (board && typeof board._removeAttachedEffect === "function") {
      board._removeAttachedEffect(entity, "zombie_sun_effect");
    }
  }
}

function updateGeneralDamageStateLayers(entity, board) {
  if (!entity) return;
  const maxHp = Math.max(1, Number(entity.maxHp || 1));
  const hp = Math.max(0, Number(entity.hp || 0));
  const ratio = hp / maxHp;
  // sub_b6f984 @ 0xb6f984: toggles damagestate layers 1..5 across CakeTank / Zmech / Caesar / Treadmill rigs
  let dmgStage = 0;
  if (ratio <= 0.2) dmgStage = 5;
  else if (ratio <= 0.4) dmgStage = 4;
  else if (ratio <= 0.6) dmgStage = 3;
  else if (ratio <= 0.8) dmgStage = 2;
  else if (ratio < 1.0) dmgStage = 1;
  entity._generalDamageState = dmgStage;
  entity._activeDamageLayer = dmgStage > 0 ? `column_damagestate_0${dmgStage}` : "";
  if (board && typeof board._syncZombieDamageLayers === "function") {
    board._syncZombieDamageLayers(entity, dmgStage);
  }
}

function checkGeneralCollisionCrush(entity, board) {
  if (!entity || typeof entity.canGeneralCrushCollidingEntities !== "function") return 0;
  if (!entity.canGeneralCrushCollidingEntities()) return 0;
  // sub_b6f1e8 @ 0xb6f1e8: crushes colliding plants/grid items while in phase 1, 2, or 4
  let crushed = 0;
  if (board && Array.isArray(board.plants)) {
    const ex = Number(entity.x || 0);
    const er = Math.round(entity.visualRow ?? entity.row ?? 0);
    const crushHalfW = 48;
    for (const p of board.plants) {
      if (!p || p.hp <= 0 || p.dead) continue;
      if (Math.round(p.row ?? -1) !== er) continue;
      if (Math.abs(Number(p.x || 0) - ex) <= crushHalfW) {
        if (typeof board._damagePlant === "function") {
          board._damagePlant(p, 999999, { crush: true, source: entity });
        } else {
          p.hp = 0;
        }
        crushed++;
      }
    }
  }
  entity._lastCrushCheckCount = crushed;
  return crushed;
}

function applyGeneralFatalCleanup(entity, board) {
  if (!entity) return;
  entity.flags = (Number(entity.flags || 0) | GENERAL_DEATH_STRIP_FLAGS) >>> 0;
  entity._pendingStateId = 18;
  entity._activeActionHandler = null;
  // sub_b6f81c strips conditions via sub_c496b4 -> sub_c4bc48 (hooked by libSnowie sub_87458)
  const toStrip = entity._activeConditions instanceof Set ? Array.from(entity._activeConditions) : [71];
  for (const cid of toStrip) {
    stripConditionWithSnowieHook(entity, cid, board);
  }
}

export class ZombieGeneralBase extends ZombieWithActions {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23fa708",
    virtualSlotCount: 216,
    rttiChain: [
      "ZombieGeneralBase",
      "ZombieWithActions",
      "Zombie",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [],
    referencedClipsAndEvents: [
      "POPANIM_EFFECTS_ZOMBIE_BIG_SHOCK",
      "POPANIM_EFFECTS_ZOMBIE_BIG_ASH",
    ],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieGeneralBase" });
    this._generalPhaseId = 1;
    this._lifetimeDeadline = -FLT_MAX;
    this._pendingStateId = 18;
    this._generalDamageState = 0;
    this._activeDamageLayer = "";
    this._sunEffectActive = false;
    this._lastCrushCheckCount = 0;
    this._attachedEffects = {};
    this._activeConditions = new Set();
  }

  // ZombieGeneralBase::vfunc_29 @ 0xb6f1c4
  updateObject(board, dt) {
    checkGeneralCollisionCrush(this, board);
    if (super.updateObject) {
      return super.updateObject(board, dt);
    }
    return this;
  }

  // ZombieGeneralBase::vfunc_49 @ 0xb6fafc
  onSpawned(board) {
    if (super.onSpawned) {
      super.onSpawned(board);
    }
    const props = readPropsObjdata(this);
    const lifetime = Number(props.LifetimeSeconds ?? 0);
    const curTime = getCurrentTime(board, this);
    this._pendingStateId = 18;
    this._lifetimeDeadline = lifetime > 0 ? curTime + lifetime : -FLT_MAX;
    if (Number.isFinite(lifetime) && lifetime > 0) {
      this.lifetimeRem = lifetime;
    }
    return this;
  }

  // ZombieGeneralBase::vfunc_61 @ 0xc079b4
  enterDefaultClassState() {
    return;
  }

  // ZombieGeneralBase::vfunc_62 @ 0xc079b8
  enterSecondaryClassState() {
    return;
  }

  // ZombieGeneralBase::vfunc_63 @ 0xc079bc
  enterGrabbedState() {
    return;
  }

  // ZombieGeneralBase::vfunc_71 @ 0xb6f6a8
  onConditionApplied(conditionId, board) {
    const cid = Number(conditionId);
    const phase = readGeneralPhase(this);
    // Strip immune conditions; also respects libSnowie sub_9d9b0 / sub_9d8e8 for condition 71
    if (GENERAL_BASE_IMMUNE_CONDITIONS.has(cid)) {
      stripConditionWithSnowieHook(this, cid, board);
      return false;
    }
    if ((phase === 5 || phase === 6) && GENERAL_DEATH_EXTRA_IMMUNE_CONDITIONS.has(cid)) {
      stripConditionWithSnowieHook(this, cid, board);
      return false;
    }
    if (cid === 71) {
      // Mirrors libSnowie sub_9d9b0 @ 0x9d9b0 wrapping sub_c4987c
      this._attachedEffects.zombie_sun_effect = {
        pam: "POPANIM_EFFECTS_ZOMBIE_SUN_EFFECT",
        clip: "animation",
      };
      this._sunEffectActive = true;
    }
    if (!(this._activeConditions instanceof Set)) this._activeConditions = new Set();
    this._activeConditions.add(cid);
    return true;
  }

  // ZombieGeneralBase::vfunc_74 @ 0xb6f780
  executeDeath(board) {
    setGeneralPhase(this, 6, board);
    updateGeneralDamageStateLayers(this, board);
    applyGeneralFatalCleanup(this, board);
    return this;
  }

  // ZombieGeneralBase::vfunc_81 @ 0xb6fc04
  canBeFlicked() {
    const props = readPropsObjdata(this);
    const superOk = super.canBeFlicked ? Boolean(super.canBeFlicked()) : true;
    return superOk && Number(props.FlickBehavior ?? 0) === 2;
  }

  // ZombieGeneralBase::vfunc_83 @ 0xc079c0
  ignoresGridItemObstacles() {
    return false;
  }

  // ZombieGeneralBase::vfunc_94 @ 0xc079c8
  isBossOrGeneralUnit() {
    return false;
  }

  // ZombieGeneralBase::vfunc_95 @ 0xc079d0
  canBeTargetedByHoming() {
    return false;
  }

  // ZombieGeneralBase::vfunc_96 @ 0xc079d8
  isHeavyGargantuar() {
    return false;
  }

  // ZombieGeneralBase::vfunc_97 @ 0xc079e0
  canBePlantTossed() {
    return false;
  }

  // ZombieGeneralBase::vfunc_99 @ 0xc079e8
  isImmuneToShrink() {
    return false;
  }

  // ZombieGeneralBase::vfunc_100 @ 0xc079f0
  isImmuneToHypnosis() {
    return false;
  }

  // ZombieGeneralBase::vfunc_102 @ 0xb6f52c
  canCollideWithZombies() {
    const props = readPropsObjdata(this);
    return Number(props.CanCollideWithZombies ?? 0) !== 0;
  }

  // ZombieGeneralBase::vfunc_103 @ 0xc079f8
  canTargetPlantHeight() {
    return true;
  }

  // ZombieGeneralBase::vfunc_107 @ 0xc07a00
  getFlickAndKnockbackFlags() {
    return 1;
  }

  // ZombieGeneralBase::vfunc_117 @ 0xc07a08
  canDropHead() {
    return false;
  }

  // ZombieGeneralBase::vfunc_169 @ 0xb6efa0
  setupFromProps(board) {
    if (super.setupFromProps) {
      super.setupFromProps(board);
    }
    this._generalPhaseId = 1;
    this.generalPhase = 1;
    this._pendingStateId = 18;
    this._lifetimeDeadline = -FLT_MAX;
    this.skipHeadDropState = true;
    this.dropsHeadOnDeath = false;
    updateGeneralDamageStateLayers(this, board);
    return this;
  }

  // ZombieGeneralBase::vfunc_180 @ 0xb6fc00
  cleanupGeneralAttachedEffects(board) {
    // sub_8aeb28(this): release attached effects & mark removed
    this._attachedEffects = {};
    this._sunEffectActive = false;
    if (this._activeConditions && typeof this._activeConditions.clear === "function") {
      this._activeConditions.clear();
    }
    if (board && typeof board._cleanupZombieEffects === "function") {
      board._cleanupZombieEffects(this);
    }
    return this;
  }

  // ZombieGeneralBase::vfunc_184 @ 0xb6f930
  onFatalDeath(board) {
    updateGeneralDamageStateLayers(this, board);
    return this;
  }

  // ZombieGeneralBase::vfunc_189 @ 0xc07a10
  getElectrocuteEffectPam() {
    return "POPANIM_EFFECTS_ZOMBIE_BIG_SHOCK";
  }

  // ZombieGeneralBase::vfunc_190 @ 0xc07a60
  getAshEffectPam() {
    return "POPANIM_EFFECTS_ZOMBIE_BIG_ASH";
  }

  // ZombieGeneralBase::vfunc_199 @ 0xc07ab8
  isCommandImmune() {
    return true;
  }

  // ZombieGeneralBase::vfunc_211 @ 0xb6fc44
  updateStatePickNextAction(board) {
    const curTime = getCurrentTime(board, this);
    const phase = readGeneralPhase(this);
    if (phase === 2 && this._lifetimeDeadline > -FLT_MAX && curTime > this._lifetimeDeadline) {
      setGeneralPhase(this, 4, board);
    }
    if (super.updateStatePickNextAction) {
      return super.updateStatePickNextAction(board);
    }
    return this._generalPhaseId;
  }

  // ZombieGeneralBase::vfunc_215 @ 0xb6f50c
  canGeneralCrushCollidingEntities() {
    const phase = readGeneralPhase(this);
    return phase === 4 || phase === 1 || phase === 2;
  }
}
