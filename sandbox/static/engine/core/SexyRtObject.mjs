/* APK Sexy::RtObject RTTI & Polymorphic Virtual Table Hierarchy (engine/core/SexyRtObject.mjs) */
const _g = typeof window !== "undefined" ? window : globalThis;
if (!_g.window) _g.window = _g;

if (!_g.PvZ2ApkShared) {
  _g.PvZ2ApkShared = {
    LAWN_X: 457,
    LAWN_Y: 101,
    CELL_W: 98.6,
    CELL_H: 115.8,
    COLS: 9,
    ROWS: 5,
    STAGE_DRAW_X: -190,
    LOSE_LINE_X: 341,
    DOORWAY_WALK_X: 148,
    BOARD_TO_PX: 98.6 / 64.0,
    PLANT_CELL_Y: 0.69,
    ZOMBIE_CELL_Y: 62.0 / 76.0,
    PAM_SCALE: 0.78,
    POWER_TILE_COLORS: {
      alpha: "#22c55e",
      beta: "#ef4444",
      gamma: "#38bdf8",
      delta: "#facc15",
      epsilon: "#c084fc",
    },
    clamp(v, lo, hi) {
      return v < lo ? lo : v > hi ? hi : v;
    },
  };
}

export function getApkShared() {
  return _g.PvZ2ApkShared;
}


class RtClass {
  constructor(className, parentRtClass, ctorFn, schemaInfo) {
    this.className = className;
    this.parent = parentRtClass || null;
    this.ctor = ctorFn || null;
    this.sizeof = (schemaInfo && schemaInfo.sizeof) || 0;
    this.binary = (schemaInfo && schemaInfo.binary) || "libPVZ2.so";
    this.fields = (schemaInfo && Array.isArray(schemaInfo.fields)) ? schemaInfo.fields : [];
  }

  isKindOf(targetName) {
    let cur = this;
    while (cur) {
      if (cur.className === targetName || cur.className === "Sexy::" + targetName) return true;
      cur = cur.parent;
    }
    return false;
  }
}

class SexyRtObject {
  getRtClass() {
    return this.constructor._rtClass || null;
  }
  getRtClassName() {
    const rc = this.getRtClass();
    return rc ? rc.className : this.constructor.name;
  }
  isKindOf(targetName) {
    const rc = this.getRtClass();
    if (rc && rc.isKindOf(targetName)) return true;
    let proto = Object.getPrototypeOf(this);
    while (proto && proto.constructor) {
      if (proto.constructor.name === targetName || proto.constructor._rtClassName === targetName) return true;
      proto = Object.getPrototypeOf(proto);
    }
    return false;
  }
  rtDynamicCast(targetName) {
    return this.isKindOf(targetName) ? this : null;
  }
}

class GameObject extends SexyRtObject {}
class RealObject extends GameObject {}
class ModularRealObject extends RealObject {}
class BoardEntity extends ModularRealObject {}
class LevelModule extends SexyRtObject {
  constructor(board) {
    super();
    if (board) {
      Object.defineProperty(this, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
    }
  }
}
class PropertySheetBase extends SexyRtObject {}

// C++ Plant : public BoardEntity (delegates m_framework -> PlantFramework vtable @ 0x239bda0 & m_animRig -> PlantAnimRig)
class Plant extends BoardEntity {
  ensureAnimRig() {
    if (!this.m_animRig || !(this.m_animRig instanceof PlantAnimRig)) {
      const rigCls = this.animRigClass || "PlantAnimRig";
      const RigCtor = ensureRegisteredClass(rigCls, "PlantAnimRig", null);
      const rigInst = new RigCtor(this);
      Object.defineProperty(this, "m_animRig", { value: rigInst, writable: true, enumerable: false, configurable: true });
    }
    return this.m_animRig;
  }
  // Plant::vfunc_45 -> PlantFramework::vfunc_80 (0x7c9f74): returns "ground" | "low" | "normal" | "tall"
  vfunc_45_GetHeight(board) {
    if (this.m_framework && typeof this.m_framework.vfunc_80_GetHeight === "function") {
      return this.m_framework.vfunc_80_GetHeight(board);
    }
    return "normal";
  }
}

// C++ PlantFramework : public Sexy::RtObject (vtable @ 0x239bda0, 186 RTTI subclasses)
// Note: leaves findTargets / fire / activatePlantFood / updatePlantFood / deactivatePlantFood / buildQuadrantSpecs
// undefined on base prototype so PlantXShot and PlantSunFamily custom overrides remain 100% distinguished.
class PlantFramework extends SexyRtObject {
  constructor(plant) {
    super();
    if (plant) {
      Object.defineProperty(this, "m_plant", { value: plant, writable: true, enumerable: false, configurable: true });
    }
  }
  // PlantFramework::vfunc_7 @ 0x7c9b50: Init
  vfunc_7_Init(_board, _prof, _tierProps) {}
  // PlantFramework::vfunc_10: CanPlantAt (returns boolean when subclass has strict tile requirement, or null to run generic rules)
  vfunc_10_CanPlantAt(_board, _col, _row, _gridIdx, _prof, _tierProps) {
    return null;
  }
  // PlantFramework::vfunc_20 @ 0x7c7224: Update
  vfunc_20_Update(_board, _dt, _caches) {}
  // PlantFramework::vfunc_36: UpdateAbility (returns true if subclass handled ability tick)
  vfunc_36_UpdateAbility(_board, _dt, _pProps, _chillRate) {
    return false;
  }
  // PlantFramework::vfunc_80 @ 0x7c9f74: GetHeight ([ground, low, normal, tall])
  vfunc_80_GetHeight(board) {
    const p = this.m_plant;
    if (!p) return "normal";
    const pm = board && typeof board._h4_getPlantMeta === "function" ? board._h4_getPlantMeta(p) : null;
    const fw = (pm && pm.frameworkChain) || p.frameworkChain || [];
    const props = (board && typeof board._h4_getPlantTierProps === "function" ? board._h4_getPlantTierProps(p) : null) || {};
    if (p.blocksFlying || (pm && pm.isTall) || (Array.isArray(fw) && fw.includes("PlantTallnut"))) return "tall";
    return String(props.Height || "normal").toLowerCase();
  }
  // PlantFramework::vfunc_86: OnAnimEvent
  vfunc_86_OnAnimEvent(_board, _cmdName, _pProps) {
    return false;
  }
  // PlantMagnetShroom::vfunc_121 @ 0xe174ec: CanAttractTarget
  vfunc_121_CanAttractTarget(_board, _z) {
    return false;
  }
  // PlantChardGuard::vfunc_86 @ 0xe75f60: CanTossZombie
  vfunc_122_CanTossZombie(board, z) {
    const p = this.m_plant;
    return Boolean(board && p && typeof board._h4_isValidSpringbeanTarget === "function" && board._h4_isValidSpringbeanTarget(p, z, true));
  }
  // Instant detonation damage flags hook (overridden by PlantJalapeno @ 0xec6cc0)
  vfunc_GetInstantDamageFlags(baseFlags) {
    return baseFlags;
  }
}

// C++ Projectile : public BoardEntity (vtable @ 0x2421040, 75 RTTI subclasses)
class Projectile extends BoardEntity {
  vfunc_17_UpdateKinematics(_board, _dt) {}
  // Projectile::vfunc_35: OnImpact (enemy/grid/special impact; returns true if projectile consumed)
  vfunc_35_OnImpact(_board, _prRow, _caches) {
    return false;
  }
  // Dual-team plant collision override (SpeakerProjectile::vfunc_35 @ 0xd9d478)
  vfunc_35_OnPlantImpact(_board, _dp, _pi) {
    return false;
  }
  // Pre-damage zombie collision override (PlantDraftodilProjectile, CaulipowerProjectile; returns "none" | "continue" | "consumed")
  vfunc_35_OnPreDamageZombie(_board, _z, _ctx) {
    return "none";
  }
  // Post-damage zombie collision override (SpeakerProjectile::vfunc_35 @ 0xd9d478 -> sub_c52bfc, PennyPerkShockwaveProjectile)
  vfunc_35_OnZombieImpact(_board, _z, _bpxY, _pFields) {
    return false;
  }
  // Projectile::vfunc_36: OnFlightComplete (TombraiserProjectile, HelpdeskLaptopProjectile, SquidProjectile)
  vfunc_36_OnFlightComplete(_board, _prRow, _caches) {
    return false;
  }
  // Projectile::vfunc_41: OnGroundImpact (RomanBallistaProjectile::vfunc_41 @ 0xbe7fb4)
  vfunc_41_OnGroundImpact(_board, _prRow, _caches) {
    return false;
  }
}

class GridItem extends BoardEntity {
  ensureAnimRig() {
    if (!this.m_animRig || !(this.m_animRig instanceof GridItemAnimRig)) {
      const rigCls = this.animRigClass || "GridItemAnimRig";
      const RigCtor = ensureRegisteredClass(rigCls, "GridItemAnimRig", null);
      const rigInst = new RigCtor(this);
      Object.defineProperty(this, "m_animRig", { value: rigInst, writable: true, enumerable: false, configurable: true });
    }
    return this.m_animRig;
  }
  vfunc_42_BlocksPlacement(gm) {
    return Boolean(gm && (gm.isGravestone || gm.isTent || gm.isCrater || gm.isFreezeEncase || gm.isOctoTarget || gm.isZombieCondTarget || gm.isVase));
  }
  vfunc_49_Init(_board, _gm, _extra) {}
  vfunc_61_Update(_board, _dt, _idx, _gm, _gProps, _giIndex) { return false; }
  vfunc_OnDestroyed(_board, _gm, _opts) { return false; }
}
class GridItemRailcart extends GridItem {}
class Collectable extends BoardEntity {}
class GridItemAnimation extends GridItem {}
class GridItemDestroyable extends GridItemAnimation {}
class GridItemJammable extends GridItemAnimation {}
class GridItemTriggerTile extends GridItemAnimation {}
class ZombieAction extends SexyRtObject {}
class ZombieActionDefinition extends PropertySheetBase {
  createActionHandler() {
    return RtClassRegistry.construct("ZombieActionHandler");
  }
}
class ZombieTimedActionDefinition extends ZombieActionDefinition {}
class ZombieActionHandler extends GameObject {
  constructor(definition = null) {
    super();
    if (definition) this.m_definition = definition;
  }
  onActionAnimEvent(board, zombie, eventName, actionState) {
    if (board && typeof board._w5c_runZombieAnimEvents === "function") {
      return board._w5c_runZombieAnimEvents(zombie, [eventName], actionState);
    }
  }
  validateOrSerializeAction() { return true; }
  startAction(_board, _zombie, actionState) {
    if (actionState) actionState.started = true;
  }
  updateAction(_board, _zombie, _dt, _actionState) {}
  finishAction(_board, _zombie, actionState) {
    this.m_done = true;
    if (actionState) actionState.done = true;
  }
  executeAction(board, z, actState, ctx) {
    const { def, advancePhase } = ctx;
    if (actState.projDef) {
      const { ROWS } = getApkShared();
      const tgtType = String(def.getField("TargetType") || "").toLowerCase();
      const defChain = new Set(def.classChain || []);
      const isLobLaunch = defChain.has("ZombieProjectileLaunchActionDefinition");
      let targetEntity = null;
      if (tgtType === "friendlyzombies") {
        targetEntity = board.zombies.find((oz) => oz && oz !== z && !oz.hypnotized && oz.hp > 0);
      } else if (isLobLaunch) {
        targetEntity = board.plants.find((p) => p.row === z.row && board._isPlantTargetable(p)) || board.plants[0] || null;
      }
      if (!isLobLaunch || targetEntity || z.isGeneralActor) {
        const overrideAnim = def.getField("OverrideProjectileAnimation");
        if (overrideAnim && typeof overrideAnim === "string") {
          z.smashClip = overrideAnim;
          z.smashTimer = 0.55;
          z.smashElapsed = 0;
        }
        board._h3_fireCompiledZombieProjectile(z, actState, targetEntity);
      }
      advancePhase();
      actState.cooldown = Math.max(
        z.isGeneralActor ? 0.6 : 1.5,
        board._h3_rollValueRange(def.getField("TimeBetween") ?? def.getField("Cooldown"), z.isGeneralActor ? 1.5 : 6.0)
      );
      return true;
    }
    advancePhase();
    actState.cooldown = 8.0;
    return false;
  }
}

// C++ Zombie : public BoardEntity (vtable root matching libPVZ2.so Zombie virtual table, 143 RTTI subclasses)
class Zombie extends BoardEntity {
  ensureAnimRig() {
    if (!this.m_animRig || !(this.m_animRig instanceof ZombieAnimRig)) {
      const rigCls = this.animRigClass || "ZombieAnimRig_Basic";
      const RigCtor = ensureRegisteredClass(rigCls, "ZombieAnimRig", null);
      const rigInst = new RigCtor(this);
      Object.defineProperty(this, "m_animRig", { value: rigInst, writable: true, enumerable: false, configurable: true });
    }
    return this.m_animRig;
  }

  // sub_c3d428 (0xc3d428): deterministic C++ Zombie::EnterState(newState, clip, playMode)
  enterState(board, newState, clipName = "", playMode = "once", authoritative = false) {
    const prevState = typeof this.m_state === "number" ? this.m_state : 1;
    this.m_state = newState;
    this.m_stateElapsed = 0;
    const rig = this.ensureAnimRig();
    if (clipName) {
      rig.playAnim(clipName, playMode, 0, authoritative);
    } else if (!authoritative) {
      rig.releaseAuthoritative();
    }
    this.vfunc_204_OnStateEnter(board, newState, prevState);
    return this;
  }

  // Zombie::vfunc_20 @ 0xc4d9ac: GetCollisionRect
  vfunc_20_GetCollisionRect(board) {
    return board._baseGetZombieCollisionRectBoard(this);
  }
  // Zombie::vfunc_29: Update
  vfunc_29_Update(_board, _dt, _spdFactor) {}
  // BoardEntity::vfunc_43: CanBeHitByProjectile (returns "allow" | "skip" | "consumed")
  vfunc_43_CanBeHitByProjectile(_board, _pr, _pDmgFlags, _zProps) {
    return "allow";
  }
  // Zombie::vfunc_49: Init
  vfunc_49_Init(_board, _zSpec, _fromStreet, _customX, _specOverrides) {}
  // Zombie::vfunc_69: IsAffectedByEMP
  vfunc_69_IsAffectedByEMP(_board, affSet) {
    if (Array.isArray(this.classChain) && this.classChain.includes("ZombieFutureImp")) return true;
    const zTypeLow = String(this.typeName || "").toLowerCase();
    const zIdLow = String(this.id || "").toLowerCase();
    return Boolean(affSet && (affSet.has(zTypeLow) || affSet.has(zIdLow)));
  }
  // Zombie::vfunc_71: OnConditionApplied (returns false to veto/consume condition before generic timer write)
  vfunc_71_OnConditionApplied(_board, _condEnumVal, _dur, _cLow, _opts) {
    return true;
  }
  // Zombie::vfunc_88 @ 0xc4de78: GetAttackRect
  vfunc_88_GetAttackRect(board) {
    return board._getZombieAttackRectBoard(this);
  }
  // Zombie::vfunc_115: OnArmorDropped
  vfunc_115_OnArmorDropped(_board, _ar) {}
  // Zombie::vfunc_117: CanDropHead
  vfunc_117_CanDropHead() {
    return !this.skipHeadDropState;
  }
  // Zombie::vfunc_124 @ 0xc506b4: UpdateWalking (returns true if state handled/consumed frame)
  vfunc_124_UpdateWalking(_board, _dt, _spdFactor, _zProps) {
    return false;
  }
  // Zombie::vfunc_127: UpdateEating (returns true if subclass handled melee plant interaction instead of standard bite)
  vfunc_127_UpdateEating(_board, _targetPlant, _dt, _spdFactor, _zProps, _tpFw) {
    return false;
  }
  // Zombie::vfunc_169: SetupFromProps
  vfunc_169_SetupFromProps(_board, _zProps) {}
  // Zombie::vfunc_170: OnAnimEvent
  vfunc_170_OnAnimEvent(_board, _cmdName, _frameIdx) {}
  // Zombie::vfunc_184: OnDeath
  vfunc_184_OnDeath(_board, _deathCtx) {}
  // vtable slot 204: OnStateEnter
  vfunc_204_OnStateEnter(_board, _newState, _prevState) {}
  vfunc_OnAnimDone(_board, _finishedClip) {}
}
class ZombieBasic extends Zombie {}
class ZombieGeneralBase extends Zombie {
  // ZombieGeneralBase::vfunc_117 (0xc07a08): generals / CakeTank never enter headless bleedout or drop head
  vfunc_117_CanDropHead() {
    return false;
  }
}
class ZombieWithActions extends Zombie {}
class ZombieWithPushingAction extends ZombieWithActions {}

class StageModule extends LevelModule {}
class SeedBankModule extends LevelModule {}
class WaveManagerModule extends LevelModule {}
class WaveManager extends SexyRtObject {}
class BoardHud extends SexyRtObject {}
const ZombieState = Object.freeze({
  NONE: 0,
  WALK: 1,
  IDLE: 2,
  EAT: 3,
  BLEEDOUT: 5,
  DIE: 6,
  ASH: 7,
  ELECTROCUTE: 8,
  PLANT_TOSSED: 9,
  SPECIAL_1: 16,
  SPECIAL_2: 17,
  SPECIAL_3: 18,
  SPECIAL_4: 19,
});

// C++ PopAnimRig (ModularRealObject): authoritative clip, playMode (PLAY_LOOP / PLAY_ONCE), modulo time wrap, and PAM frame command event dispatch
class PopAnimRig extends ModularRealObject {
  constructor(owner) {
    super();
    this.m_curClip = "";
    this.m_curTime = 0;
    this.m_playMode = "loop";
    this.m_paused = false;
    this.m_animDone = false;
    this.m_authoritative = false;
    this.m_firedEvents = new Set();
    if (owner) {
      Object.defineProperty(this, "m_owner", { value: owner, writable: true, enumerable: false, configurable: true });
    }
  }

  playAnim(clipName, playMode = "loop", startOffset = 0, authoritative = false) {
    const nextClip = String(clipName || "");
    const nextMode = playMode === "once" ? "once" : "loop";
    if (this.m_curClip !== nextClip || this.m_playMode !== nextMode || nextMode === "once") {
      this.m_firedEvents.clear();
      this.m_animDone = false;
    }
    this.m_curClip = nextClip;
    this.m_playMode = nextMode;
    this.m_curTime = Math.max(0, Number(startOffset || 0));
    this.m_paused = false;
    this.m_authoritative = Boolean(authoritative);
    return this;
  }

  releaseAuthoritative() {
    this.m_authoritative = false;
    this.m_animDone = false;
    this.m_firedEvents.clear();
  }

  syncObservedSelection(clipName, rawTime, isLoop, isOneShot, pam, rigHelper) {
    const cName = String(clipName || "");
    const mode = isOneShot ? "once" : (isLoop ? "loop" : "once");
    if (this.m_curClip !== cName || this.m_playMode !== mode) {
      this.m_curClip = cName;
      this.m_playMode = mode;
      this.m_animDone = false;
      this.m_firedEvents.clear();
    }
    let t = Math.max(0, Number(rawTime || 0));
    const dur = (pam && rigHelper && typeof rigHelper.getClipDuration === "function")
      ? rigHelper.getClipDuration(pam, cName, 0)
      : 0;
    if (dur > 0) {
      if (mode === "loop") {
        t = ((t % dur) + dur) % dur;
      } else if (t > dur) {
        t = dur;
        this.m_animDone = true;
      }
    }
    this.m_curTime = t;
    return t;
  }

  stepRig(dt, pam, board, ownerEntity) {
    if (this.m_paused || !(dt > 0) || !this.m_curClip) return;
    const rigHelper = window.SolsticeAnimRig;
    const dur = (pam && rigHelper && typeof rigHelper.getClipDuration === "function")
      ? rigHelper.getClipDuration(pam, this.m_curClip, 0)
      : 0;
    const prevT = this.m_curTime;
    let nextT = prevT + dt;

    const onEventFn = ownerEntity && (
      typeof ownerEntity.vfunc_170_OnAnimEvent === "function"
        ? (ev, fIdx) => ownerEntity.vfunc_170_OnAnimEvent(board, ev, fIdx)
        : (ownerEntity.m_framework && typeof ownerEntity.m_framework.vfunc_86_OnAnimEvent === "function"
          ? (ev) => ownerEntity.m_framework.vfunc_86_OnAnimEvent(board, ev, null)
          : null)
    );
    if (pam && rigHelper && typeof rigHelper.resolveClip === "function" && onEventFn) {
      const clipObj = rigHelper.resolveClip(pam, this.m_curClip);
      const fps = (clipObj && clipObj.fps) || (pam && pam.fps) || 30;
      const cmds = clipObj && Array.isArray(clipObj.commands) ? clipObj.commands : null;
      if (cmds && cmds.length > 0) {
        for (let i = 0; i < cmds.length; i++) {
          const cmd = cmds[i];
          const fIdx = Number(Array.isArray(cmd) ? cmd[0] : (cmd && cmd.frame));
          const evName = String(Array.isArray(cmd) ? cmd[1] : (cmd && (cmd.command || cmd.name)) || "");
          if (!evName || !Number.isFinite(fIdx)) continue;
          const evSec = Math.max(0, fIdx / Math.max(1, fps));
          const key = `${fIdx}:${evName}`;
          if (!this.m_firedEvents.has(key) && prevT <= evSec + 1e-5 && nextT >= evSec - 1e-5) {
            this.m_firedEvents.add(key);
            onEventFn(evName, fIdx);
          }
        }
      }
    }

    if (dur > 0) {
      if (this.m_playMode === "loop") {
        if (nextT >= dur) {
          nextT = ((nextT % dur) + dur) % dur;
          this.m_firedEvents.clear();
        }
      } else if (nextT >= dur) {
        nextT = dur;
        if (!this.m_animDone) {
          this.m_animDone = true;
          if (ownerEntity && typeof ownerEntity.vfunc_OnAnimDone === "function") {
            ownerEntity.vfunc_OnAnimDone(board, this.m_curClip);
          }
        }
      }
    }
    this.m_curTime = nextT;
  }
}

class PlantAnimRig extends PopAnimRig {}
class ZombieAnimRig extends PopAnimRig {}
class GridItemAnimRig extends PopAnimRig {}
class Creature extends BoardEntity {}
class Dinosaur extends Creature {}
class LawnMower extends BoardEntity {}
class CloudBase extends BoardEntity {}

const _classesByName = new Map();
const _classesByLowName = new Map();
const _OBB_CLASS_ALIASES = Object.freeze({
  plantbonkchoy: "PlantBonkchoy",
  plantenlightenment: "PlantEnlightenmint",
  plantinfinut: "PlantHolonut",
  zombiedropprops: "ZombieDropActionDefinition",
  zombossriftbeachdiveactiondefinition: "ZombossBeachDiveActionDefinition",
  zombiepushgriditemactionhandler: "ZombiePushGriditemActionHandler",
});
function _resolveCanonicalClassName(rawName) {
  if (!rawName) return "";
  if (_classesByName.has(rawName)) return rawName;
  const low = String(rawName).toLowerCase();
  const aliased = _OBB_CLASS_ALIASES[low];
  if (aliased && _classesByName.has(aliased)) return aliased;
  const hit = _classesByLowName.get(low);
  return hit ? hit.name : (aliased || rawName);
}
let _schemaBootstrapped = false;
let _activeSchemaClasses = null;

function registerCoreClass(name, cls, parentName) {
  const parentEntry = parentName ? _classesByName.get(parentName) : null;
  const rt = new RtClass(name, parentEntry ? parentEntry.rtClass : null, cls, null);
  cls._rtClassName = name;
  cls._rtClass = rt;
  _classesByName.set(name, { name, ctor: cls, rtClass: rt });
  return cls;
}

registerCoreClass("Sexy::RtObject", SexyRtObject, null);
registerCoreClass("RtObject", SexyRtObject, null);
registerCoreClass("GameObject", GameObject, "Sexy::RtObject");
registerCoreClass("RealObject", RealObject, "GameObject");
registerCoreClass("ModularRealObject", ModularRealObject, "RealObject");
registerCoreClass("BoardEntity", BoardEntity, "ModularRealObject");
registerCoreClass("LevelModule", LevelModule, "Sexy::RtObject");
registerCoreClass("PropertySheetBase", PropertySheetBase, "Sexy::RtObject");
registerCoreClass("Plant", Plant, "BoardEntity");
registerCoreClass("PlantFramework", PlantFramework, "Sexy::RtObject");
registerCoreClass("Projectile", Projectile, "BoardEntity");
registerCoreClass("GridItem", GridItem, "BoardEntity");
registerCoreClass("GridItemRailcart", GridItemRailcart, "GridItem");
registerCoreClass("GridItemAnimation", GridItemAnimation, "GridItem");
registerCoreClass("GridItemDestroyable", GridItemDestroyable, "GridItemAnimation");
registerCoreClass("GridItemJammable", GridItemJammable, "GridItemAnimation");
registerCoreClass("GridItemTriggerTile", GridItemTriggerTile, "GridItemAnimation");
registerCoreClass("Creature", Creature, "BoardEntity");
registerCoreClass("Dinosaur", Dinosaur, "Creature");
registerCoreClass("LawnMower", LawnMower, "BoardEntity");
registerCoreClass("CloudBase", CloudBase, "BoardEntity");
registerCoreClass("Collectable", Collectable, "BoardEntity");
registerCoreClass("ZombieAction", ZombieAction, "Sexy::RtObject");
registerCoreClass("Zombie", Zombie, "BoardEntity");
registerCoreClass("ZombieBasic", ZombieBasic, "Zombie");
registerCoreClass("ZombieGeneralBase", ZombieGeneralBase, "Zombie");
registerCoreClass("ZombieWithActions", ZombieWithActions, "Zombie");
registerCoreClass("ZombieWithPushingAction", ZombieWithPushingAction, "ZombieWithActions");
registerCoreClass("StageModule", StageModule, "LevelModule");
registerCoreClass("SeedBankModule", SeedBankModule, "LevelModule");
registerCoreClass("WaveManagerModule", WaveManagerModule, "LevelModule");
registerCoreClass("WaveManager", WaveManager, "Sexy::RtObject");
registerCoreClass("BoardHud", BoardHud, "Sexy::RtObject");
registerCoreClass("PopAnimRig", PopAnimRig, "ModularRealObject");
registerCoreClass("PlantAnimRig", PlantAnimRig, "PopAnimRig");
registerCoreClass("ZombieAnimRig", ZombieAnimRig, "PopAnimRig");
registerCoreClass("GridItemAnimRig", GridItemAnimRig, "PopAnimRig");

function inferFallbackParent(className) {
  if (className.startsWith("PlantAnimRig")) return "PlantAnimRig";
  if (className.startsWith("ZombieAnimRig")) return "ZombieAnimRig";
  if (className.startsWith("GridItemAnimRig")) return "GridItemAnimRig";
  if (className.startsWith("Plant") && !className.endsWith("Props") && !className.endsWith("PropertySheet")) return "PlantFramework";
  if (className.startsWith("Zombie") && className.includes("Action") && !className.endsWith("Props")) return "ZombieAction";
  if (className.startsWith("Zombie") && !className.endsWith("Props") && !className.endsWith("PropertySheet")) return "Zombie";
  if (className.startsWith("Projectile") && !className.endsWith("Props") && !className.endsWith("PropertySheet")) return "Projectile";
  if (className.startsWith("GridItem") && !className.endsWith("Props") && !className.endsWith("PropertySheet")) return "GridItem";
  if (className.endsWith("Stage")) return "StageModule";
  if (className.endsWith("Module")) return "LevelModule";
  if (className.endsWith("Props") || className.endsWith("Properties") || className.endsWith("PropertySheet")) return "PropertySheetBase";
  return "Sexy::RtObject";
}

function ensureRegisteredClass(className, parentNameHint, schemaInfo) {
  if (!className) return SexyRtObject;
  const canonName = _resolveCanonicalClassName(className);
  const existing = _classesByName.get(canonName);
  if (existing) {
    if (schemaInfo && !existing.rtClass.sizeof) {
      existing.rtClass.sizeof = schemaInfo.sizeof || 0;
      existing.rtClass.fields = Array.isArray(schemaInfo.fields) ? schemaInfo.fields : [];
    }
    return existing.ctor;
  }
  const sInfo = schemaInfo || (_activeSchemaClasses && _activeSchemaClasses[className]) || null;
  const schemaParent = className === "ZombiePiano"
    ? "Zombie"
    : (sInfo && (sInfo.parent || sInfo.parentClass));
  const pName = parentNameHint || schemaParent || (sInfo ? "Sexy::RtObject" : inferFallbackParent(className));
  const ParentCtor = (pName && pName !== className)
    ? ensureRegisteredClass(pName, null, (_activeSchemaClasses && _activeSchemaClasses[pName]) || null)
    : SexyRtObject;
  const SubCtor = class extends ParentCtor {};
  Object.defineProperty(SubCtor, "name", { value: className, configurable: true });
  const parentRec = _classesByName.get(pName) || _classesByName.get("Sexy::RtObject");
  const rt = new RtClass(className, parentRec ? parentRec.rtClass : null, SubCtor, sInfo);
  if (typeof window !== "undefined" && window.PvZ2Apk && !window.PvZ2Apk[className] && !className.includes("::")) {
    window.PvZ2Apk[className] = SubCtor;
  }
  SubCtor._rtClassName = className;
  SubCtor._rtClass = rt;
  const recSub = { name: className, ctor: SubCtor, rtClass: rt, isConcreteEs6: false };
  _classesByName.set(className, recSub);
  _classesByLowName.set(className.toLowerCase(), recSub);
  return SubCtor;
}

function bootstrapFromSchema(schemaObj) {
  if (_schemaBootstrapped && !schemaObj) return;
  const sch = schemaObj || (window.SolsticeSchemaInspector && window.SolsticeSchemaInspector.getSchema && window.SolsticeSchemaInspector.getSchema());
  if (sch && sch.classes) {
    _activeSchemaClasses = sch.classes;
    const names = Object.keys(sch.classes);
    for (let i = 0; i < names.length; i++) {
      const cn = names[i];
      const info = sch.classes[cn];
      const pHint = cn === "ZombiePiano" ? "Zombie" : (info && (info.parent || info.parentClass));
      ensureRegisteredClass(cn, pHint, info);
    }
    _schemaBootstrapped = true;
  }
  const rigs = window.APK_COMPILED_RIGS && window.APK_COMPILED_RIGS.rigs && window.APK_COMPILED_RIGS.rigs.classes;
  if (rigs) {
    const rNames = Object.keys(rigs);
    for (let i = 0; i < rNames.length; i++) {
      const rn = rNames[i];
      const rInfo = rigs[rn];
      const chain = rInfo && Array.isArray(rInfo.chain) ? rInfo.chain : [];
      ensureRegisteredClass(rn, chain.length > 1 ? chain[1] : null, null);
    }
  }
}

function _cloneDefaultFieldVal(v) {
  if (Array.isArray(v)) return v.map(_cloneDefaultFieldVal);
  if (v instanceof Set) return new Set(v);
  if (v instanceof Map) return new Map(v);
  if (v && typeof v === "object" && Object.getPrototypeOf(v) === Object.prototype) {
    const out = {};
    for (const k of Object.keys(v)) out[k] = _cloneDefaultFieldVal(v[k]);
    return out;
  }
  return v;
}

function _hydratePromotedConstructorDefaults(rawObj, Ctor) {
  if (!rawObj || !Ctor || typeof Ctor !== "function") return;
  if (!Object.prototype.hasOwnProperty.call(Ctor, "_ctorFieldDefaults")) {
    let tpl = null;
    try {
      const sample = new Ctor();
      tpl = [];
      for (const k of Object.keys(sample)) {
        if (k === "m_board" || k === "m_animRig" || k === "m_framework") continue;
        tpl.push([k, sample[k]]);
      }
    } catch (_e) {
      tpl = null;
    }
    Object.defineProperty(Ctor, "_ctorFieldDefaults", { value: tpl, enumerable: false, configurable: true });
  }
  const defs = Ctor._ctorFieldDefaults;
  if (!Array.isArray(defs)) return;
  for (let i = 0; i < defs.length; i++) {
    const [k, dv] = defs[i];
    if (rawObj[k] === undefined) {
      rawObj[k] = _cloneDefaultFieldVal(dv);
    }
  }
}

function promoteEntity(rawObj, baseKind, board) {
  if (!rawObj || typeof rawObj !== "object") return rawObj;
  if (!_schemaBootstrapped) bootstrapFromSchema(null);

  if (baseKind === "Plant") {
    if (!(rawObj instanceof Plant)) {
      Object.setPrototypeOf(rawObj, Plant.prototype);
    }
    const fwChain = Array.isArray(rawObj.frameworkChain) ? rawObj.frameworkChain : [];
    if (fwChain.length > 1) {
      for (let ci = fwChain.length - 1; ci >= 0; ci--) {
        const cn = fwChain[ci];
        const pn = ci + 1 < fwChain.length ? fwChain[ci + 1] : "PlantFramework";
        if (cn && cn !== "Sexy::RtObject" && cn !== "RtObject") {
          ensureRegisteredClass(cn, pn, null);
        }
      }
    }
    const fwClassName = rawObj.plantClass || (fwChain && fwChain[0]) || "PlantFramework";
    const fwParentHint = fwChain.length > 1 ? fwChain[1] : "PlantFramework";
    const FwCtor = ensureRegisteredClass(fwClassName, fwParentHint, null);
    if (!rawObj.m_framework || !(rawObj.m_framework instanceof PlantFramework) || Object.getPrototypeOf(rawObj.m_framework) !== FwCtor.prototype) {
      const fwInst = new FwCtor(rawObj);
      Object.defineProperty(rawObj, "m_framework", {
        value: fwInst,
        writable: true,
        enumerable: false,
        configurable: true,
      });
    }
    if (board) {
      Object.defineProperty(rawObj, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
    }
    rawObj.ensureAnimRig();
    return rawObj;
  }

  if (baseKind === "Zombie") {
    const chain = Array.isArray(rawObj.classChain) ? rawObj.classChain : [];
    if (chain.length > 1) {
      for (let ci = chain.length - 1; ci >= 0; ci--) {
        const cn = chain[ci];
        const pn = ci + 1 < chain.length ? chain[ci + 1] : "Zombie";
        if (cn && cn !== "Sexy::RtObject" && cn !== "GameObject" && cn !== "RealObject" && cn !== "ModularRealObject" && cn !== "BoardEntity") {
          ensureRegisteredClass(cn, pn, null);
        }
      }
    }
    const zClsName = rawObj.zombieClass || (chain && chain[0]) || "Zombie";
    const parentHint = chain.length > 1 ? chain[1] : "Zombie";
    const ZCtor = ensureRegisteredClass(zClsName, parentHint, null);
    if (Object.getPrototypeOf(rawObj) !== ZCtor.prototype) {
      Object.setPrototypeOf(rawObj, ZCtor.prototype);
    }
    _hydratePromotedConstructorDefaults(rawObj, ZCtor);
    if (board) {
      Object.defineProperty(rawObj, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
    }
    if (typeof rawObj.m_state !== "number") rawObj.m_state = ZombieState.WALK;
    rawObj.ensureAnimRig();
    if (Array.isArray(rawObj.actions)) {
      for (let i = 0; i < rawObj.actions.length; i++) {
        const act = rawObj.actions[i];
        if (act && typeof act === "object" && !(act instanceof ZombieAction)) {
          const actCls = act.actionClass || act.objclass || "ZombieAction";
          const ActCtor = ensureRegisteredClass(actCls, "ZombieAction", null);
          Object.setPrototypeOf(act, ActCtor.prototype);
        }
      }
    }
    return rawObj;
  }

  if (baseKind === "Projectile") {
    let prClsName =
      rawObj.projectileClass ||
      rawObj.projClassName ||
      (rawObj.projSpecRef && rawObj.projSpecRef.className) ||
      (rawObj.spec && (rawObj.spec.projectileClass || rawObj.spec.className)) ||
      "";
    if (!prClsName) {
      if (rawObj.snowball) prClsName = "HunterSnowballProjectile";
      else if (rawObj.tombBone) prClsName = "TombraiserProjectile";
      else if (rawObj.romanBallistaVase) prClsName = "RomanBallistaProjectile";
      else if (rawObj.helpdeskLaptop) prClsName = "HelpdeskLaptopProjectile";
      else if (rawObj.eightiesSonicWave) prClsName = "ShockWaveProjectile";
      else if (rawObj.octoSquid) prClsName = "SquidProjectile";
      else if (rawObj.fishHook) prClsName = "FishHookProjectile";
      else prClsName = "Projectile";
    }
    rawObj.projClassName = prClsName;
    const PrCtor = ensureRegisteredClass(prClsName, "Projectile", null);
    if (Object.getPrototypeOf(rawObj) !== PrCtor.prototype) {
      Object.setPrototypeOf(rawObj, PrCtor.prototype);
    }
    _hydratePromotedConstructorDefaults(rawObj, PrCtor);
    if (board) {
      Object.defineProperty(rawObj, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
    }
    return rawObj;
  }

  if (baseKind === "GridItem") {
    const chain = Array.isArray(rawObj.classChain) ? rawObj.classChain : [];
    if (chain.length > 1) {
      for (let ci = chain.length - 1; ci >= 0; ci--) {
        const cn = chain[ci];
        const pn = ci + 1 < chain.length ? chain[ci + 1] : "GridItem";
        if (cn && cn !== "Sexy::RtObject" && cn !== "GameObject" && cn !== "RealObject" && cn !== "ModularRealObject" && cn !== "BoardEntity") {
          ensureRegisteredClass(cn, pn, null);
        }
      }
    }
    const giClsName = rawObj.gridClass || (chain && chain[0]) || rawObj.cppClass || "GridItem";
    const parentHint = chain.length > 1 ? chain[1] : "GridItem";
    const GiCtor = ensureRegisteredClass(giClsName, parentHint, null);
    if (Object.getPrototypeOf(rawObj) !== GiCtor.prototype) {
      Object.setPrototypeOf(rawObj, GiCtor.prototype);
    }
    _hydratePromotedConstructorDefaults(rawObj, GiCtor);
    if (board) {
      Object.defineProperty(rawObj, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
    }
    rawObj.ensureAnimRig();
    return rawObj;
  }

  if (baseKind === "Collectable") {
    if (!(rawObj instanceof Collectable)) {
      Object.setPrototypeOf(rawObj, Collectable.prototype);
    }
    return rawObj;
  }

  return rawObj;
}

class RtEntityArray extends Array {
  static get [Symbol.species]() {
    return Array;
  }
  push(...items) {
    for (let i = 0; i < items.length; i++) {
      promoteEntity(items[i], this._entityKind, this._board);
    }
    return super.push(...items);
  }
  unshift(...items) {
    for (let i = 0; i < items.length; i++) {
      promoteEntity(items[i], this._entityKind, this._board);
    }
    return super.unshift(...items);
  }
  splice(start, deleteCount, ...items) {
    for (let i = 0; i < items.length; i++) {
      promoteEntity(items[i], this._entityKind, this._board);
    }
    if (arguments.length === 0) return super.splice();
    if (arguments.length === 1) return super.splice(start);
    return super.splice(start, deleteCount, ...items);
  }
}

function wrapTypedEntityList(arr, entityKind, board) {
  if (arr instanceof RtEntityArray && arr._entityKind === entityKind) return arr;
  const out = new RtEntityArray();
  Object.defineProperty(out, "_entityKind", { value: entityKind, enumerable: false, configurable: true });
  Object.defineProperty(out, "_board", { value: board || null, enumerable: false, configurable: true });
  if (Array.isArray(arr)) {
    for (let i = 0; i < arr.length; i++) {
      out.push(arr[i]);
    }
  }
  return out;
}

function registerOopClass(className, Ctor, parentNameHint, schemaInfo) {
  const pName = parentNameHint || inferFallbackParent(className);
  if (pName && pName !== className) ensureRegisteredClass(pName, null, null);
  const pCanon = _resolveCanonicalClassName(pName);
  const parentRec = _classesByName.get(pCanon) || _classesByName.get("Sexy::RtObject");
  const prevRec = _classesByName.get(className);
  const mergedSchema = schemaInfo || (prevRec && prevRec.rtClass) || null;
  const rt = new RtClass(className, parentRec ? parentRec.rtClass : null, Ctor, mergedSchema);
  Ctor._rtClassName = className;
  Ctor._rtClass = rt;
  const rttiChain = (mergedSchema && Array.isArray(mergedSchema.rttiChain) && mergedSchema.rttiChain.length)
    ? mergedSchema.rttiChain
    : [className, pCanon];
  if (Ctor && Ctor.prototype) {
    _bindBinaryMethodAliases(Ctor.prototype, Object.getOwnPropertyNames(Ctor.prototype), className, rttiChain);
  }
  const rec = { name: className, ctor: Ctor, rtClass: rt, isConcreteEs6: true };
  _classesByName.set(className, rec);
  _classesByLowName.set(className.toLowerCase(), rec);
  if (typeof window !== "undefined" && window.PvZ2Apk && !className.includes("::")) {
    window.PvZ2Apk[className] = Ctor;
  }
  return Ctor;
}

function defineVirtualMethods(className, parentNameHint, factoryOrMethods) {
  if (factoryOrMethods === undefined && parentNameHint && typeof parentNameHint !== "string") {
    factoryOrMethods = parentNameHint;
    parentNameHint = null;
  }
  const Ctor = ensureRegisteredClass(className, parentNameHint || null, null);
  const superProto = Object.getPrototypeOf(Ctor.prototype) || SexyRtObject.prototype;
  const methods = typeof factoryOrMethods === "function"
    ? factoryOrMethods(superProto, Ctor)
    : factoryOrMethods;
  if (methods && typeof methods === "object") {
    const desc = Object.getOwnPropertyDescriptors(methods);
    for (const k of Reflect.ownKeys(desc)) {
      desc[k].enumerable = false;
      desc[k].configurable = true;
      desc[k].writable = true;
    }
    Object.defineProperties(Ctor.prototype, desc);
    _bindBinaryMethodAliases(Ctor.prototype, Object.keys(desc), className, [className, parentNameHint || ""]);
  }
  window.PvZ2Apk[className] = Ctor;
  return Ctor;
}

const RtClassRegistry = {
  bootstrapFromSchema,
  ensureRegisteredClass,
  registerOopClass,
  defineVirtualMethods,
  getClass(name) {
    if (!_schemaBootstrapped) bootstrapFromSchema(null);
    const rec = _classesByName.get(_resolveCanonicalClassName(name));
    return rec ? rec.rtClass : null;
  },
  getConstructor(name) {
    if (!_schemaBootstrapped) bootstrapFromSchema(null);
    const rec = _classesByName.get(_resolveCanonicalClassName(name));
    return rec ? rec.ctor : null;
  },
  construct(name, ...args) {
    const Ctor = ensureRegisteredClass(name, null, null);
    return new Ctor(...args);
  },
  promoteEntity,
  wrapTypedEntityList,
  countRegisteredClasses() {
    if (!_schemaBootstrapped) bootstrapFromSchema(null);
    return _classesByName.size;
  },
};

window.PvZ2Apk = {
  RtClass,
  RtClassRegistry,
  SexyRtObject,
  GameObject,
  RealObject,
  ModularRealObject,
  BoardEntity,
  LevelModule,
  PropertySheetBase,
  Plant,
  PlantFramework,
  Projectile,
  GridItem,
  GridItemRailcart,
  Collectable,
  ZombieAction,
  ZombieState,
  Zombie,
  ZombieBasic,
  ZombieGeneralBase,
  ZombieWithActions,
  ZombieWithPushingAction,
  StageModule,
  SeedBankModule,
  WaveManagerModule,
  WaveManager,
  BoardHud,
  PopAnimRig,
  PlantAnimRig,
  ZombieAnimRig,
  GridItemAnimRig,
  Creature,
  Dinosaur,
  LawnMower,
  CloudBase,
};

// Binary-verified vtable slot <-> human-readable method alias registry (vtable_slot_data.py: libPVZ2.so ELF ARM64)
const VTABLE_HIERARCHY_ALIAS_ROWS = {"BoardEntity":{"8":["vfunc_8","cleanupBoardReferences"],"35":["vfunc_35","applyDamage","vfunc_35_ApplyBodyDamage","vfunc_35_TakeDamage","vfunc_35_OnImpact","vfunc_35_OnPlantImpact","vfunc_35_OnPreDamageZombie","vfunc_35_OnZombieImpact","applyBodyDamage","onImpact"],"36":["vfunc_36","onSecondaryImpactOrFlightEnd","vfunc_36_OnFlightComplete","onFlightComplete"],"40":["vfunc_40","canStackOrUpdateRotation","vfunc_40_CanStackPlant","canStackPlantOnTile"],"41":["vfunc_41","onGroundImpact","vfunc_41_OnGroundImpact"],"42":["vfunc_42","blocksPlantPlacement","vfunc_42_BlocksPlacement"],"43":["vfunc_43","canBeHitByProjectile","vfunc_43_CanBeHitByProjectile"],"44":["vfunc_44","getRenderOrder","isTargetable","vfunc_44_IsTargetable","getTargetPriorityScore"],"45":["vfunc_45","getEntityHeight","vfunc_45_GetHeight","getPlantHeight"],"46":["vfunc_46","getEntityTypeBitmask"],"49":["vfunc_49","onSpawned","vfunc_49_Init","vfunc_49_OnPlantPlacedOnTile","onPlantPlacedOnTile"]},"CloudBase":{"50":["vfunc_50","canTargetEntity"],"51":["vfunc_51","selectBestCloudTarget"],"53":["vfunc_53","updateCloudActive"],"54":["vfunc_54","executeCloudAttackPhase"],"55":["vfunc_55","beginCloudAttackAnim"],"56":["vfunc_56","getCloudTargetQueryMask"],"57":["vfunc_57","beginCloudDissipateAnim"]},"Creature":{"50":["vfunc_50","spawnAtStreetEdge"],"51":["vfunc_51","spawnInStreetPreview"],"52":["vfunc_52","setFacingDirection"],"53":["vfunc_53","drawDebugCollisionBox"],"54":["vfunc_54","getActionTriggerRect"],"55":["vfunc_55","getRenderLayerBase"],"56":["vfunc_56","getMovementSpeed"],"57":["vfunc_57","onCreatureActionEvent"],"58":["vfunc_58","enterStateCrsIdle"],"59":["vfunc_59","updateStateCrsIdle"],"60":["vfunc_60","exitStateCrsIdle"],"61":["vfunc_61","enterStateCrsWalk"],"62":["vfunc_62","updateStateCrsWalk"],"63":["vfunc_63","exitStateCrsWalk"],"64":["vfunc_64","enterStateCrsMelee"],"65":["vfunc_65","updateStateCrsMelee"],"66":["vfunc_66","exitStateCrsMelee"],"67":["vfunc_67","onCreatureCellEntered"],"68":["vfunc_68","onCreatureStateChanged"],"69":["vfunc_69","onCreatureDamaged"],"70":["vfunc_70","onCreatureCharmed"],"71":["vfunc_71","onCreatureExiting"],"72":["vfunc_72","onWalkAnimationCycle"],"73":["vfunc_73","onIdleAnimationCycle"],"74":["vfunc_74","isOutOfBoardBounds"]},"Dinosaur":{"67":["vfunc_67","checkPerfumeCharmInCell"],"75":["vfunc_75","enterStateCSDinoActiveReady"],"76":["vfunc_76","updateStateCSDinoActiveReady"],"77":["vfunc_77","exitStateCSDinoActiveReady"],"78":["vfunc_78","enterStateCSDinoActiveAction"],"79":["vfunc_79","updateStateCSDinoActiveAction"],"80":["vfunc_80","exitStateCSDinoActiveAction"],"81":["vfunc_81","enterStateCSDinoRunAway"],"82":["vfunc_82","updateStateCSDinoRunAway"],"83":["vfunc_83","exitStateCSDinoRunAway"],"84":["vfunc_84","enterStateCSDinoCharmedActiveReady"],"85":["vfunc_85","updateStateCSDinoCharmedActiveReady"],"86":["vfunc_86","exitStateCSDinoCharmedActiveReady"],"87":["vfunc_87","enterStateCSDinoCharmedActiveAction"],"88":["vfunc_88","updateStateCSDinoCharmedActiveAction"],"89":["vfunc_89","exitStateCSDinoCharmedActiveAction"],"90":["vfunc_90","canInteractWithZombies"],"91":["vfunc_91","applyPerfumeCharm"],"92":["vfunc_92","hasReachedHomeColumn"],"93":["vfunc_93","onDinoActionCompleted"],"94":["vfunc_94","collectTargetableZombiesInRect"],"95":["vfunc_95","canAffectZombie"]},"GameObject":{"7":["vfunc_7","initEntity","vfunc_7_InitEntity","vfunc_7_InitFromDef","initZombieEntity","initGridItem"],"9":["vfunc_9","onAddedToBoard","vfunc_9_OnAddedToBoard"],"11":["vfunc_11","onRemovingFromBoard","vfunc_11_OnRemovedFromBoard"],"12":["vfunc_12","onRemovedFromBoard","vfunc_12_OnRemovedFromBoard","cleanupAttachedEffects"]},"GridItem":{"48":["vfunc_48","getGridItemTypeHandle"],"50":["vfunc_50","isDestroyableObstacle","vfunc_50_IsDestroyableObstacle"],"51":["vfunc_51","hasPositiveHealth"],"52":["vfunc_52","isCrushableOrActiveObstacle","vfunc_52_IsCrushableOrActiveObstacle"],"53":["vfunc_53","isTargetableByProjectiles"],"54":["vfunc_54","blocksZombieMovement"],"55":["vfunc_55","evaluatePlantingRestrictions","vfunc_55_EvaluatePlantingRestrictions"],"56":["vfunc_56","startDestroyAnim","vfunc_56_StartDestroyAnim"],"57":["vfunc_57","onRemovedAudioCleanup","vfunc_57_OnRemovedCleanup"],"58":["vfunc_58","getCollisionCenterX"],"59":["vfunc_59","drawDebugCollisionBox"],"60":["vfunc_60","onGridCellChanged"],"61":["vfunc_61","updateGridItemSpecial","vfunc_61_Update","vfunc_61_SetupAnimRig","setupAnimRig"],"62":["vfunc_62","onDamaged","vfunc_62_OnDamaged"],"63":["vfunc_63","onDestroyed","vfunc_63_OnDestroyed","vfunc_OnDestroyed"]},"GridItemAnimation":{"64":["vfunc_64","setLifetimeDuration"],"65":["vfunc_65","getGridSpan"],"66":["vfunc_66","getMainPopAnimRig"],"67":["vfunc_67","getLinkedPopAnimRig"]},"LawnMower":{"50":["vfunc_50","drawDebugCollisionBox"]},"ModularRealObject":{"34":["vfunc_34","updateAttachedEffects"]},"PlantAnimRig":{"40":["vfunc_40","playIdleAnim"],"43":["vfunc_43","playExhaustedAnim"],"46":["vfunc_46","playPacketPreviewIdle"],"57":["vfunc_57","getPlantFoodIntroClip"],"58":["vfunc_58","getPlantFoodLoopClip"],"59":["vfunc_59","getPlantFoodOutroClip"]},"PlantFramework":{"7":["vfunc_7","initPlantFramework","vfunc_7_Init"],"8":["vfunc_8","onPlantPlaced"],"9":["vfunc_9","onPlantAddedToBoard"],"10":["vfunc_10","canPlantAt","vfunc_10_CanPlantAt"],"11":["vfunc_11","serializePlantFramework"],"12":["vfunc_12","onPlantRemoving"],"14":["vfunc_14","cleanupPlantEffects"],"15":["vfunc_15","playBeingEatenSound"],"16":["vfunc_16","setupPlantAnimRig"],"17":["vfunc_17","onPlantTakeDamage"],"18":["vfunc_18","onPlantDying"],"20":["vfunc_20","updatePlantFramework","vfunc_20_Update"],"21":["vfunc_21","findWeaponTargets"],"22":["vfunc_22","hasTargetInWeaponRect"],"23":["vfunc_23","selectPrimaryWeaponTarget"],"24":["vfunc_24","executeWeaponActions"],"28":["vfunc_28","getMaxPlantHealth"],"29":["vfunc_29","getWeaponAttackCooldown"],"30":["vfunc_30","onPlantConditionChanged"],"31":["vfunc_31","stopPlantLoopingAudio"],"33":["vfunc_33","updatePlantExpiration"],"34":["vfunc_34","onPlantStateReset"],"36":["vfunc_36","updatePlantAbility","vfunc_36_UpdateAbility"],"37":["vfunc_37","isAttackCooldownReady"],"38":["vfunc_38","fireAttack","vfunc_38_FireAttack"],"40":["vfunc_40","isInstantOrSingleUsePlant"],"41":["vfunc_41","activatePlantFood","vfunc_41_ActivatePlantFood"],"42":["vfunc_42","onPlantFoodEnded"],"43":["vfunc_43","enterExhaustedState"],"45":["vfunc_45","isInExhaustedState"],"47":["vfunc_47","enterChargingState"],"48":["vfunc_48","enterCyclingState"],"49":["vfunc_49","hasPlantArmorShield"],"50":["vfunc_50","getPlantArmorShieldStats"],"51":["vfunc_51","enterBeingHelpedState"],"55":["vfunc_55","isInBeingHelpedState"],"57":["vfunc_57","getRenderSortOffset"],"58":["vfunc_58","blocksPlantFoodActivation"],"59":["vfunc_59","removePlantEntity"],"60":["vfunc_60","canBeTargetedByZombieEat"],"61":["vfunc_61","canBeDamagedByZombies"],"62":["vfunc_62","canBeCrushedOrPushed"],"65":["vfunc_65","canBeHitByEnemyProjectile"],"67":["vfunc_67","getBoardInstance"],"74":["vfunc_74","computeRectTriggerBounds"],"75":["vfunc_75","getWeaponActionTriggerRect"],"76":["vfunc_76","canFireWeaponAction"],"77":["vfunc_77","getWeaponSpawnOffset"],"79":["vfunc_79","spawnWeaponProjectile"],"80":["vfunc_80","getFrameworkHeight","vfunc_80_GetHeight"],"81":["vfunc_81","isPlantIncapacitated"],"83":["vfunc_83","isPlantPerformingSpecial"],"85":["vfunc_85","onWeaponProjectileSpawned"],"86":["vfunc_86","onPlantAnimEvent","vfunc_86_OnAnimEvent"],"87":["vfunc_87","isPlantUntargetableLow"],"91":["vfunc_91","updatePeriodicPower"],"92":["vfunc_92","onShadowOrNetworkPowered"],"93":["vfunc_93","onShadowOrNetworkDepowered"],"96":["vfunc_96","syncPlantAnimRigClips"],"99":["vfunc_99","triggerBurstOrElectricArc"],"102":["vfunc_102","onBoardGridChanged"],"103":["vfunc_103","refreshNeighborLinks"],"107":["vfunc_107","onAttackCycleStart"],"108":["vfunc_108","onAttackCycleComplete"],"109":["vfunc_109","abortPlantFoodToNormal"],"110":["vfunc_110","canTriggerAbilityNow"],"111":["vfunc_111","getPlantGridCell"],"112":["vfunc_112","getMultiTileFootprint"],"113":["vfunc_113","getInitialFrameworkState"],"116":["vfunc_116","resetAttackAndReloadState"],"118":["vfunc_118","getDebugOverlayText"],"119":["vfunc_119","dealWeaponDamageToEntity"]},"PlantStatefulFramework":{"121":["vfunc_121","enterStateNotready"],"122":["vfunc_122","updateStateNotready"],"123":["vfunc_123","exitStateNotready"],"126":["vfunc_126","enterStateReady"],"127":["vfunc_127","updateStateReady"],"128":["vfunc_128","exitStateReady"],"131":["vfunc_131","enterStateDoingspecial"],"132":["vfunc_132","updateStateDoingspecial"],"133":["vfunc_133","exitStateDoingspecial"],"136":["vfunc_136","enterStateBeingremoved"],"137":["vfunc_137","updateStateBeingremoved"],"138":["vfunc_138","exitStateBeingremoved"],"141":["vfunc_141","enterStateIdle"],"142":["vfunc_142","updateStateIdle"],"143":["vfunc_143","exitStateIdle"],"146":["vfunc_146","enterStatePlantfood"],"147":["vfunc_147","updateStatePlantfood"],"148":["vfunc_148","exitStatePlantfood"],"151":["vfunc_151","enterStateBeingHelped"],"152":["vfunc_152","updateStateBeingHelped"],"153":["vfunc_153","exitStateBeingHelped"],"156":["vfunc_156","enterStateExhausted"],"157":["vfunc_157","updateStateExhausted"],"158":["vfunc_158","exitStateExhausted"],"161":["vfunc_161","enterStateCharging"],"162":["vfunc_162","updateStateCharging"],"163":["vfunc_163","exitStateCharging"],"166":["vfunc_166","enterStateCycling"],"167":["vfunc_167","updateStateCycling"],"168":["vfunc_168","exitStateCycling"],"171":["vfunc_171","enterStateFrameworkBegin"],"172":["vfunc_172","updateStateFrameworkBegin"],"173":["vfunc_173","exitStateFrameworkBegin"]},"PopAnimRig":{"15":["vfunc_15","playClipLabel"],"22":["vfunc_22","updateRigState"]},"Projectile":{"19":["vfunc_19","syncHeightAboveGround"],"22":["vfunc_22","getCollisionFlags"],"35":["vfunc_35","onTargetImpact","vfunc_35_OnImpact","vfunc_35_OnPlantImpact","vfunc_35_OnPreDamageZombie","vfunc_35_OnZombieImpact","onImpact","applyDamage"],"36":["vfunc_36","onFlightComplete","vfunc_36_OnFlightComplete","onSecondaryImpactOrFlightEnd"],"37":["vfunc_37","setInstigatorEntity"],"38":["vfunc_38","onBounceOrTrajectoryStep"],"39":["vfunc_39","onPostImpact"],"40":["vfunc_40","updateAngularRotation"],"41":["vfunc_41","onGroundOrTargetImpact","vfunc_41_OnGroundImpact","onGroundImpact"],"42":["vfunc_42","applyAreaSplashDamage"],"43":["vfunc_43","getProjectileRenderLayer","vfunc_43_CanBeHitByProjectile"],"44":["vfunc_44","drawDebugCollisionBox"],"45":["vfunc_45","canCollideWithGround"],"46":["vfunc_46","applyDirectTargetDamage"],"47":["vfunc_47","selectHomingTarget"],"48":["vfunc_48","onSpawnedFromWeapon"],"49":["vfunc_49","onProjectileDestroyed"],"50":["vfunc_50","spawnImpactSplashEffects"],"51":["vfunc_51","shouldCollideWithBoardEntity"],"52":["vfunc_52","initProjectilePopAnimRig"]},"RealObject":{"13":["vfunc_13","setPosition"],"14":["vfunc_14","serializeEntityState"],"15":["vfunc_15","renderEntity"],"16":["vfunc_16","getGroundBaselineOrVisible","vfunc_16_GetGroundBaselineY","getGroundBaselineY"],"17":["vfunc_17","updateKinematics","vfunc_17_UpdateKinematics"],"18":["vfunc_18","getShadowGroundY","vfunc_18_GetShadowGroundY"],"20":["vfunc_20","getCollisionRect","vfunc_20_GetCollisionRect"],"21":["vfunc_21","hasBoardCollision"],"23":["vfunc_23","getBaseRenderOrder"],"24":["vfunc_24","getGridExtents","vfunc_24_GetRenderSortOffset","getRenderSortOffset"],"25":["vfunc_25","onTeamFlagsChanged"],"27":["vfunc_27","drawBody","vfunc_27_DrawBody"],"28":["vfunc_28","drawShadow","vfunc_28_DrawShadow"],"29":["vfunc_29","updateEntity","vfunc_29_Update","vfunc_29_UpdateGridItem","updateZombie","updateGridItem","vfunc_29_UpdateSpecial"]},"Sexy::RtObject":{"0":["vfunc_0","getRtClass"],"1":["vfunc_1","isProxyOrInterface"],"2":["vfunc_2","destructInPlace"],"3":["vfunc_3","destructDeleting"],"6":["vfunc_6","serializeObjdata"]},"Zombie":{"50":["vfunc_50","getAnimRig"],"51":["vfunc_51","selectSpecialTargetZombie"],"52":["vfunc_52","canAffectSpecialTargetZombie","vfunc_52_SetupCustomArmor","setupCustomArmor"],"53":["vfunc_53","updateCustomArmorState"],"54":["vfunc_54","getArmorDamageMultiplier","vfunc_54_GetArmorDamageMultiplier"],"64":["vfunc_64","isJamActive","vfunc_64_IsJamActive"],"65":["vfunc_65","getJamSpeedMultiplier","vfunc_65_GetJamSpeedMultiplier"],"66":["vfunc_66","onJamChanged","vfunc_66_OnJamChanged"],"67":["vfunc_67","isPlantTeamZomboid","vfunc_67_IsAlliedZomboid"],"68":["vfunc_68","canBeAffectedByEMP","vfunc_68_CanBeAffectedByEMP"],"69":["vfunc_69","onHitByEMP","vfunc_69_IsAffectedByEMP"],"70":["vfunc_70","onEMPStun","vfunc_70_OnEMPStun"],"71":["vfunc_71","onConditionApplied","vfunc_71_OnConditionApplied"],"72":["vfunc_72","onConditionRemoved"],"74":["vfunc_74","executeDeath","vfunc_74_ExecuteDeath"],"75":["vfunc_75","canEnterBleedOut"],"77":["vfunc_77","isBleedingOutExpired","vfunc_77_IsBleedingOutExpired"],"79":["vfunc_79","canBeBlownByWind","vfunc_79_CanBeBlownByWind"],"80":["vfunc_80","onWindBlown","vfunc_80_OnWindBlown"],"81":["vfunc_81","canBeFlicked"],"82":["vfunc_82","canBeShrunk"],"87":["vfunc_87","findEatTarget","vfunc_87_FindEatTarget"],"88":["vfunc_88","getAttackRect","vfunc_88_GetAttackRect"],"89":["vfunc_89","onPlantContact","vfunc_89_OnPlantContact"],"90":["vfunc_90","crushPlant","vfunc_90_CrushPlant"],"93":["vfunc_93","isImmuneToPlantEffect","vfunc_93_IsImmuneToPlantEffect"],"96":["vfunc_96","isHeavyGargantuar","vfunc_96_IsHeavyGargantuar"],"97":["vfunc_97","canBePlantTossed"],"103":["vfunc_103","canTargetPlantHeight","vfunc_103_CanTargetPlantHeight"],"105":["vfunc_105","onArmDropped","vfunc_105_OnArmDropped"],"107":["vfunc_107","getFlickAndKnockbackFlags","vfunc_107_GetFlickAndKnockbackFlags"],"108":["vfunc_108","hasEatTargetInFront"],"109":["vfunc_109","canStealResource","vfunc_109_CanStealResource"],"112":["vfunc_112","startResourceSteal","vfunc_112_StartResourceSteal"],"113":["vfunc_113","stopResourceSteal","vfunc_113_StopResourceSteal"],"114":["vfunc_114","onArmorDamaged","vfunc_114_OnArmorDamaged"],"115":["vfunc_115","onArmorDropped","vfunc_115_OnArmorDropped"],"117":["vfunc_117","canDropHead","vfunc_117_CanDropHead"],"120":["vfunc_120","enterStateIdle"],"121":["vfunc_121","updateStateIdle"],"122":["vfunc_122","exitStateIdle"],"123":["vfunc_123","onWalkAnimCycle","vfunc_123_OnWalkAnimCycle"],"124":["vfunc_124","updateWalking","vfunc_124_UpdateWalking"],"125":["vfunc_125","exitStateWalk"],"126":["vfunc_126","enterStateEat"],"127":["vfunc_127","updateEating","vfunc_127_UpdateEating"],"128":["vfunc_128","exitStateEat"],"129":["vfunc_129","enterStateBleedingOut","vfunc_129_EnterStateBleedingOut"],"130":["vfunc_130","updateStateBleedingOut"],"131":["vfunc_131","exitStateBleedingOut"],"132":["vfunc_132","onEnterDieCleanup","vfunc_132_OnEnterDieCleanup"],"133":["vfunc_133","updateStateDieFade","vfunc_133_UpdateStateDieFade"],"134":["vfunc_134","exitStateDie"],"135":["vfunc_135","enterStateElectrocuteSfx","vfunc_135_UpdateStateElectrocute"],"136":["vfunc_136","updateStateElectrocute"],"137":["vfunc_137","exitStateElectrocute"],"138":["vfunc_138","enterStateAshSfx","vfunc_138_UpdateStateAsh"],"139":["vfunc_139","updateStateAsh","vfunc_139_EnterStateAsh"],"140":["vfunc_140","exitStateAsh"],"141":["vfunc_141","enterStateMowedDown"],"142":["vfunc_142","updateStateMowedDown","vfunc_142_UpdateStateMowedDown"],"143":["vfunc_143","exitStateMowedDown"],"144":["vfunc_144","enterStateFlickedOff"],"145":["vfunc_145","updateStateFlickedOff"],"146":["vfunc_146","exitStateFlickedOff"],"147":["vfunc_147","enterStateWinning"],"148":["vfunc_148","updateStateWinning","vfunc_148_PlayChompImpactEffect"],"149":["vfunc_149","exitStateWinning"],"150":["vfunc_150","enterStatePlantify"],"151":["vfunc_151","updateStatePlantify"],"152":["vfunc_152","exitStatePlantify"],"153":["vfunc_153","enterStateGrabbed"],"154":["vfunc_154","updateStateGrabbed"],"155":["vfunc_155","exitStateGrabbed"],"156":["vfunc_156","enterStateRiseFromGround"],"157":["vfunc_157","updateStateRiseFromGround"],"158":["vfunc_158","exitStateRiseFromGround"],"159":["vfunc_159","enterStateRiseFromStorm"],"160":["vfunc_160","updateStateRiseFromStorm"],"161":["vfunc_161","exitStateRiseFromStorm"],"162":["vfunc_162","enterStateStormEntrance"],"163":["vfunc_163","updateStateStormEntrance"],"164":["vfunc_164","exitStateStormEntrance"],"165":["vfunc_165","enterStateRiseFromPod"],"166":["vfunc_166","updateStateRiseFromPod"],"167":["vfunc_167","exitStateRiseFromPod"],"168":["vfunc_168","getWalkSpeed","vfunc_168_GetWalkSpeed"],"169":["vfunc_169","setupFromProps","vfunc_169_SetupFromProps"],"170":["vfunc_170","onPopAnimEvent","vfunc_170_OnAnimEvent"],"171":["vfunc_171","onElementalDamageApplied"],"172":["vfunc_172","playElectrocuteEffect","vfunc_172_EnterStateElectrocute"],"173":["vfunc_173","playAshDeathEffect","vfunc_173_PlayAshDeathEffect"],"176":["vfunc_176","onHypnotized"],"182":["vfunc_182","getDeathDropOffset"],"184":["vfunc_184","onDeath","vfunc_184_OnDeath"],"185":["vfunc_185","onDeathCleanup","vfunc_185_OnDeathCleanup"],"186":["vfunc_186","getArmorHitSound","vfunc_186_GetArmorHitSound"],"187":["vfunc_187","dropArmorParticle","vfunc_187_DropArmorParticle"],"188":["vfunc_188","spawnDroppedLimb"],"189":["vfunc_189","getShockEffectPam","vfunc_189_GetShockEffectPam"],"190":["vfunc_190","getAshEffectPam","vfunc_190_GetAshEffectPam"],"191":["vfunc_191","getSpawnedImpType"],"194":["vfunc_194","getArmDropFraction","vfunc_194_GetArmDropFraction"],"195":["vfunc_195","getHeadDropFraction"],"196":["vfunc_196","applyEatDamageTick"],"197":["vfunc_197","enterStateDie","vfunc_197_EnterStateDie"],"199":["vfunc_199","isCommandImmune","vfunc_199_IsCommandImmune"],"200":["vfunc_200","isImpOrSmallClass","vfunc_200_IsImpOrSmallClass"],"201":["vfunc_201","onWalkAnimationCycle"],"202":["vfunc_202","onIdleAnimationCycle"],"203":["vfunc_203","playChompAudio","vfunc_203_PlayChompAudio"]},"ZombieActionDefinition":{"13":["vfunc_13","onActionDefInit"],"14":["vfunc_14","validateOrSerializeAction","vfunc_14_ValidateOrSerializeAction"],"15":["vfunc_15","createActionHandler","vfunc_15_CreateActionHandler"]},"ZombieActionHandler":{"13":["vfunc_13","onActionAnimEvent","vfunc_13_OnActionAnimEvent"],"14":["vfunc_14","serializeActionState","vfunc_14_ValidateOrSerializeAction","validateOrSerializeAction"],"15":["vfunc_15","resetActionHandler"],"16":["vfunc_16","startAction","vfunc_16_StartAction"],"17":["vfunc_17","updateAction","vfunc_17_UpdateAction"],"18":["vfunc_18","finishAction","vfunc_18_FinishAction"]},"ZombieAnimRig":{"37":["vfunc_37","getFallbackDieClip"],"39":["vfunc_39","playOneShotWithCallback"],"63":["vfunc_63","getPrimaryDieClip"]},"ZombieWithActions":{"204":["vfunc_204","enterActionQueueState","vfunc_204_OnStateEnter"],"205":["vfunc_205","updateActionQueueSelection"],"206":["vfunc_206","exitActionQueueSelection"],"207":["vfunc_207","startQueuedActionHandler"],"208":["vfunc_208","updateActiveActionHandler"],"209":["vfunc_209","finishActiveActionHandler"],"210":["vfunc_210","enterActionPostDelay"],"211":["vfunc_211","updateActionPostDelay"],"212":["vfunc_212","exitActionPostDelay"],"213":["vfunc_213","canInterruptActiveAction"],"214":["vfunc_214","onActiveActionInterrupted"]},"ZombieWithPushingAction":{"215":["vfunc_215","spawnPushedGridItemAtCol"]}};
const VTABLE_CLASS_ALIAS_ROWS = {"BasePowerup":{"19":["vfunc_19","enterStatePowerupIdle"],"20":["vfunc_20","updateStatePowerupIdle"],"21":["vfunc_21","exitStatePowerupIdle"],"22":["vfunc_22","enterStatePowerupSelected"],"23":["vfunc_23","updateStatePowerupSelected"],"24":["vfunc_24","exitStatePowerupSelected"],"25":["vfunc_25","enterStatePowerupActivated"],"26":["vfunc_26","updateStatePowerupActivated"],"27":["vfunc_27","exitStatePowerupActivated"]},"Collectable":{"59":["vfunc_59","enterStateCSIdle"],"60":["vfunc_60","updateStateCSIdle"],"61":["vfunc_61","exitStateCSIdle"],"62":["vfunc_62","enterStateCSCollecting"],"63":["vfunc_63","updateStateCSCollecting"],"64":["vfunc_64","exitStateCSCollecting"]},"CrazyNPC":{"14":["vfunc_14","enterStateCnpcLoading"],"15":["vfunc_15","updateStateCnpcLoading"],"16":["vfunc_16","exitStateCnpcLoading"],"17":["vfunc_17","enterStateCnpcInitializing"],"18":["vfunc_18","updateStateCnpcInitializing"],"19":["vfunc_19","exitStateCnpcInitializing"],"20":["vfunc_20","enterStateCnpcReady"],"21":["vfunc_21","updateStateCnpcReady"],"22":["vfunc_22","exitStateCnpcReady"],"23":["vfunc_23","enterStateCnpcStateEntering"],"24":["vfunc_24","updateStateCnpcStateEntering"],"25":["vfunc_25","exitStateCnpcStateEntering"],"26":["vfunc_26","enterStateCnpcStateLeaving"],"27":["vfunc_27","updateStateCnpcStateLeaving"],"28":["vfunc_28","exitStateCnpcStateLeaving"],"29":["vfunc_29","enterStateCnpcStateIdle"],"30":["vfunc_30","updateStateCnpcStateIdle"],"31":["vfunc_31","exitStateCnpcStateIdle"],"32":["vfunc_32","enterStateCnpcStateTalking"],"33":["vfunc_33","updateStateCnpcStateTalking"],"34":["vfunc_34","exitStateCnpcStateTalking"],"35":["vfunc_35","enterStateCnpcStateHoldingEnter"],"36":["vfunc_36","updateStateCnpcStateHoldingEnter"],"37":["vfunc_37","exitStateCnpcStateHoldingEnter"],"38":["vfunc_38","enterStateCnpcStateHoldingIdle"],"39":["vfunc_39","updateStateCnpcStateHoldingIdle"],"40":["vfunc_40","exitStateCnpcStateHoldingIdle"],"41":["vfunc_41","enterStateCnpcStateHoldingTalking"],"42":["vfunc_42","updateStateCnpcStateHoldingTalking"],"43":["vfunc_43","exitStateCnpcStateHoldingTalking"],"44":["vfunc_44","enterStateCnpcStateHoldingEat"],"45":["vfunc_45","updateStateCnpcStateHoldingEat"],"46":["vfunc_46","exitStateCnpcStateHoldingEat"],"47":["vfunc_47","enterStateCnpcDead"],"48":["vfunc_48","updateStateCnpcDead"],"49":["vfunc_49","exitStateCnpcDead"]},"Creature":{"58":["vfunc_58","enterStateCrsIdle"],"59":["vfunc_59","updateStateCrsIdle"],"60":["vfunc_60","exitStateCrsIdle"],"61":["vfunc_61","enterStateCrsWalk"],"62":["vfunc_62","updateStateCrsWalk"],"63":["vfunc_63","exitStateCrsWalk"],"64":["vfunc_64","enterStateCrsMelee"],"65":["vfunc_65","updateStateCrsMelee"],"66":["vfunc_66","exitStateCrsMelee"],"72":["vfunc_72","onWalkAnimationCycle"],"73":["vfunc_73","onIdleAnimationCycle"]},"CreatureConditionTracker":{"58":["vfunc_58","enterStateCrsIdle"],"59":["vfunc_59","updateStateCrsIdle"],"60":["vfunc_60","exitStateCrsIdle"],"61":["vfunc_61","enterStateCrsWalk"],"62":["vfunc_62","updateStateCrsWalk"],"63":["vfunc_63","exitStateCrsWalk"],"64":["vfunc_64","enterStateCrsMelee"],"65":["vfunc_65","updateStateCrsMelee"],"66":["vfunc_66","exitStateCrsMelee"]},"Dinosaur":{"75":["vfunc_75","enterStateCSDinoActiveReady"],"76":["vfunc_76","updateStateCSDinoActiveReady"],"77":["vfunc_77","exitStateCSDinoActiveReady"],"78":["vfunc_78","enterStateCSDinoActiveAction"],"79":["vfunc_79","updateStateCSDinoActiveAction"],"80":["vfunc_80","exitStateCSDinoActiveAction"],"81":["vfunc_81","enterStateCSDinoRunAway"],"82":["vfunc_82","updateStateCSDinoRunAway"],"83":["vfunc_83","exitStateCSDinoRunAway"],"84":["vfunc_84","enterStateCSDinoCharmedActiveReady"],"85":["vfunc_85","updateStateCSDinoCharmedActiveReady"],"86":["vfunc_86","exitStateCSDinoCharmedActiveReady"],"87":["vfunc_87","enterStateCSDinoCharmedActiveAction"],"88":["vfunc_88","updateStateCSDinoCharmedActiveAction"],"89":["vfunc_89","exitStateCSDinoCharmedActiveAction"]},"DinosaurAnkylosaurus":{"96":["vfunc_96","enterStateCSAnkyloEnter"],"97":["vfunc_97","updateStateCSAnkyloEnter"],"98":["vfunc_98","exitStateCSAnkyloEnter"],"99":["vfunc_99","enterStateCSAnkyloWithdraw"],"100":["vfunc_100","updateStateCSAnkyloWithdraw"],"101":["vfunc_101","exitStateCSAnkyloWithdraw"],"102":["vfunc_102","enterStateCSAnkyloTailFlingZombies"],"103":["vfunc_103","updateStateCSAnkyloTailFlingZombies"],"104":["vfunc_104","exitStateCSAnkyloTailFlingZombies"]},"DinosaurPterodactyl":{"96":["vfunc_96","enterStateCSDinoPterodactylEntering"],"97":["vfunc_97","updateStateCSDinoPterodactylEntering"],"98":["vfunc_98","exitStateCSDinoPterodactylEntering"],"99":["vfunc_99","enterStateCSDinoPterodactylPreGrabFlying"],"100":["vfunc_100","updateStateCSDinoPterodactylPreGrabFlying"],"101":["vfunc_101","exitStateCSDinoPterodactylPreGrabFlying"],"102":["vfunc_102","enterStateCSDinoPterodactylGrabbing"],"103":["vfunc_103","updateStateCSDinoPterodactylGrabbing"],"104":["vfunc_104","exitStateCSDinoPterodactylGrabbing"],"105":["vfunc_105","enterStateCSDinoPterodactylPostGrabFlying"],"106":["vfunc_106","updateStateCSDinoPterodactylPostGrabFlying"],"107":["vfunc_107","exitStateCSDinoPterodactylPostGrabFlying"],"108":["vfunc_108","enterStateCSDinoPterodactylDropping"],"109":["vfunc_109","updateStateCSDinoPterodactylDropping"],"110":["vfunc_110","exitStateCSDinoPterodactylDropping"],"111":["vfunc_111","enterStateCSDinoPterodactylExiting"],"112":["vfunc_112","updateStateCSDinoPterodactylExiting"],"113":["vfunc_113","exitStateCSDinoPterodactylExiting"],"114":["vfunc_114","enterStateCSDinoPterodactylCharmedPreGrabFlying"],"115":["vfunc_115","updateStateCSDinoPterodactylCharmedPreGrabFlying"],"116":["vfunc_116","exitStateCSDinoPterodactylCharmedPreGrabFlying"],"117":["vfunc_117","enterStateCSDinoPterodactylCharmedGrabbing"],"118":["vfunc_118","updateStateCSDinoPterodactylCharmedGrabbing"],"119":["vfunc_119","exitStateCSDinoPterodactylCharmedGrabbing"],"120":["vfunc_120","enterStateCSDinoPterodactylCharmedWhileFlying"],"121":["vfunc_121","updateStateCSDinoPterodactylCharmedWhileFlying"],"122":["vfunc_122","exitStateCSDinoPterodactylCharmedWhileFlying"],"123":["vfunc_123","enterStateCSDinoPterodactylCharmedEnterFlyUp"],"124":["vfunc_124","updateStateCSDinoPterodactylCharmedEnterFlyUp"],"125":["vfunc_125","exitStateCSDinoPterodactylCharmedEnterFlyUp"],"126":["vfunc_126","enterStateCSDinoPterodactylCharmedFlyUpAndOff"],"127":["vfunc_127","updateStateCSDinoPterodactylCharmedFlyUpAndOff"],"128":["vfunc_128","exitStateCSDinoPterodactylCharmedFlyUpAndOff"]},"DinosaurRaptor":{"96":["vfunc_96","enterStateCSRaptorFlip"],"97":["vfunc_97","updateStateCSRaptorFlip"],"98":["vfunc_98","exitStateCSRaptorFlip"]},"DinosaurStegosaurus":{"96":["vfunc_96","enterStateCSStegoEnter"],"97":["vfunc_97","updateStateCSStegoEnter"],"98":["vfunc_98","exitStateCSStegoEnter"],"99":["vfunc_99","enterStateCSStegoHeadWait"],"100":["vfunc_100","updateStateCSStegoHeadWait"],"101":["vfunc_101","exitStateCSStegoHeadWait"],"102":["vfunc_102","enterStateCSStegoHeadAnnoyed"],"103":["vfunc_103","updateStateCSStegoHeadAnnoyed"],"104":["vfunc_104","exitStateCSStegoHeadAnnoyed"],"105":["vfunc_105","enterStateCSStegoWithdraw"],"106":["vfunc_106","updateStateCSStegoWithdraw"],"107":["vfunc_107","exitStateCSStegoWithdraw"],"108":["vfunc_108","enterStateCSStegoTailCollectZombies"],"109":["vfunc_109","updateStateCSStegoTailCollectZombies"],"110":["vfunc_110","exitStateCSStegoTailCollectZombies"],"111":["vfunc_111","enterStateCSStegoTailFlingZombies"],"112":["vfunc_112","updateStateCSStegoTailFlingZombies"],"113":["vfunc_113","exitStateCSStegoTailFlingZombies"]},"DinosaurTyrannosaurus":{"96":["vfunc_96","enterStateCSTyrannoEnter"],"97":["vfunc_97","updateStateCSTyrannoEnter"],"98":["vfunc_98","exitStateCSTyrannoEnter"],"99":["vfunc_99","enterStateCSTyrannoWait"],"100":["vfunc_100","updateStateCSTyrannoWait"],"101":["vfunc_101","exitStateCSTyrannoWait"],"102":["vfunc_102","enterStateCSTyrannoRoar"],"103":["vfunc_103","updateStateCSTyrannoRoar"],"104":["vfunc_104","exitStateCSTyrannoRoar"],"105":["vfunc_105","enterStateCSTyrannoEat"],"106":["vfunc_106","updateStateCSTyrannoEat"],"107":["vfunc_107","exitStateCSTyrannoEat"],"108":["vfunc_108","enterStateCSTyrannoCooldown"],"109":["vfunc_109","updateStateCSTyrannoCooldown"],"110":["vfunc_110","exitStateCSTyrannoCooldown"],"111":["vfunc_111","enterStateCSTyrannoWithdraw"],"112":["vfunc_112","updateStateCSTyrannoWithdraw"],"113":["vfunc_113","exitStateCSTyrannoWithdraw"]},"Effect_PopAnim":{"23":["vfunc_23","onAnimStopped"]},"EntityCondition":{"120":["vfunc_120","enterStateIdle"],"121":["vfunc_121","updateStateIdle"],"122":["vfunc_122","exitStateIdle"],"123":["vfunc_123","enterStateWalk"],"124":["vfunc_124","updateStateWalk"],"125":["vfunc_125","exitStateWalk"],"126":["vfunc_126","enterStateEat"],"127":["vfunc_127","updateStateEat"],"128":["vfunc_128","exitStateEat"],"129":["vfunc_129","enterStateBleedingOut"],"130":["vfunc_130","updateStateBleedingOut"],"131":["vfunc_131","exitStateBleedingOut"],"132":["vfunc_132","enterStateDie"],"133":["vfunc_133","updateStateDie"],"134":["vfunc_134","exitStateDie"],"135":["vfunc_135","enterStateElectrocute"],"136":["vfunc_136","updateStateElectrocute"],"137":["vfunc_137","exitStateElectrocute"],"138":["vfunc_138","enterStateAsh"],"139":["vfunc_139","updateStateAsh"],"140":["vfunc_140","exitStateAsh"],"141":["vfunc_141","enterStateMowedDown"],"142":["vfunc_142","updateStateMowedDown"],"143":["vfunc_143","exitStateMowedDown"],"144":["vfunc_144","enterStateFlickedOff"],"145":["vfunc_145","updateStateFlickedOff"],"146":["vfunc_146","exitStateFlickedOff"],"147":["vfunc_147","enterStateWinning"],"148":["vfunc_148","updateStateWinning"],"149":["vfunc_149","exitStateWinning"],"150":["vfunc_150","enterStatePlantify"],"151":["vfunc_151","updateStatePlantify"],"152":["vfunc_152","exitStatePlantify"],"153":["vfunc_153","enterStateGrabbed"],"154":["vfunc_154","updateStateGrabbed"],"155":["vfunc_155","exitStateGrabbed"],"156":["vfunc_156","enterStateRiseFromGround"],"157":["vfunc_157","updateStateRiseFromGround"],"158":["vfunc_158","exitStateRiseFromGround"],"159":["vfunc_159","enterStateRiseFromStorm"],"160":["vfunc_160","updateStateRiseFromStorm"],"161":["vfunc_161","exitStateRiseFromStorm"],"162":["vfunc_162","enterStateStormEntrance"],"163":["vfunc_163","updateStateStormEntrance"],"164":["vfunc_164","exitStateStormEntrance"],"165":["vfunc_165","enterStateRiseFromPod"],"166":["vfunc_166","updateStateRiseFromPod"],"167":["vfunc_167","exitStateRiseFromPod"]},"EyeLaserTracker":{"212":["vfunc_212","enterStateGargEMPeachStun"],"213":["vfunc_213","updateStateGargEMPeachStun"],"214":["vfunc_214","exitStateGargEMPeachStun"],"215":["vfunc_215","enterStateGargEyeLaserFiring"],"216":["vfunc_216","updateStateGargEyeLaserFiring"],"217":["vfunc_217","exitStateGargEyeLaserFiring"]},"GridItemBombegranateSeeds":{"68":["vfunc_68","onPopAnimCommand"]},"GridItemEntityTargeting":{"77":["vfunc_77","onAnimationComplete"]},"GrowingPlantSlot":{"21":["vfunc_21","enterStateGSEmpty"],"22":["vfunc_22","updateStateGSEmpty"],"23":["vfunc_23","exitStateGSEmpty"],"24":["vfunc_24","enterStateGSReveal"],"25":["vfunc_25","updateStateGSReveal"],"26":["vfunc_26","exitStateGSReveal"],"27":["vfunc_27","enterStateGSGrowing"],"28":["vfunc_28","updateStateGSGrowing"],"29":["vfunc_29","exitStateGSGrowing"],"30":["vfunc_30","enterStateGSNeedsWater"],"31":["vfunc_31","updateStateGSNeedsWater"],"32":["vfunc_32","exitStateGSNeedsWater"],"33":["vfunc_33","enterStateGSWatering"],"34":["vfunc_34","updateStateGSWatering"],"35":["vfunc_35","exitStateGSWatering"],"36":["vfunc_36","enterStateGSAward"],"37":["vfunc_37","updateStateGSAward"],"38":["vfunc_38","exitStateGSAward"],"39":["vfunc_39","enterStateGSHarvestable"],"40":["vfunc_40","updateStateGSHarvestable"],"41":["vfunc_41","exitStateGSHarvestable"],"42":["vfunc_42","enterStateGSBoosted"],"43":["vfunc_43","updateStateGSBoosted"],"44":["vfunc_44","exitStateGSBoosted"],"45":["vfunc_45","enterStateGSTOVictoryGarden"],"46":["vfunc_46","updateStateGSTOVictoryGarden"],"47":["vfunc_47","exitStateGSTOVictoryGarden"]},"JuggledProjectileTimer":{"204":["vfunc_204","enterStateJugglerJuggleIdle","vfunc_204_OnStateEnter"],"205":["vfunc_205","updateStateJugglerJuggleIdle"],"206":["vfunc_206","exitStateJugglerJuggleIdle"],"207":["vfunc_207","enterStateJugglerJuggleWalk"],"208":["vfunc_208","updateStateJugglerJuggleWalk"],"209":["vfunc_209","exitStateJugglerJuggleWalk"],"210":["vfunc_210","enterStateJugglerJuggleStop"],"211":["vfunc_211","updateStateJugglerJuggleStop"],"212":["vfunc_212","exitStateJugglerJuggleStop"]},"PlantChardGuard":{"122":["vfunc_122","canTossZombie","vfunc_122_CanTossZombie"]},"PlantGrimrose":{"176":["vfunc_176","enterStateGrimroseBeginAttacking"],"177":["vfunc_177","updateStateGrimroseBeginAttacking"],"178":["vfunc_178","exitStateGrimroseBeginAttacking"],"181":["vfunc_181","enterStateGrimroseAttacking"],"182":["vfunc_182","updateStateGrimroseAttacking"],"183":["vfunc_183","exitStateGrimroseAttacking"],"186":["vfunc_186","enterStateGrimroseWaitingForAttackTOFinish"],"187":["vfunc_187","updateStateGrimroseWaitingForAttackTOFinish"],"188":["vfunc_188","exitStateGrimroseWaitingForAttackTOFinish"],"191":["vfunc_191","enterStateGrimroseEndAttacking"],"192":["vfunc_192","updateStateGrimroseEndAttacking"],"193":["vfunc_193","exitStateGrimroseEndAttacking"],"196":["vfunc_196","enterStateGrimroseFadeAway"],"197":["vfunc_197","updateStateGrimroseFadeAway"],"198":["vfunc_198","exitStateGrimroseFadeAway"],"201":["vfunc_201","enterStateGrimrosePlantfoodBegin"],"202":["vfunc_202","updateStateGrimrosePlantfoodBegin"],"203":["vfunc_203","exitStateGrimrosePlantfoodBegin"],"206":["vfunc_206","enterStateGrimrosePlantfoodSeekTONextTarget"],"207":["vfunc_207","updateStateGrimrosePlantfoodSeekTONextTarget"],"208":["vfunc_208","exitStateGrimrosePlantfoodSeekTONextTarget"],"211":["vfunc_211","enterStateGrimrosePlantfoodWaitForLastPortalTOClose"],"212":["vfunc_212","updateStateGrimrosePlantfoodWaitForLastPortalTOClose"],"213":["vfunc_213","exitStateGrimrosePlantfoodWaitForLastPortalTOClose"],"216":["vfunc_216","enterStateGrimrosePlantfoodEnd"],"217":["vfunc_217","updateStateGrimrosePlantfoodEnd"],"218":["vfunc_218","exitStateGrimrosePlantfoodEnd"]},"PlantMagnetShroom":{"121":["vfunc_121","canAttractMagnetTarget","vfunc_121_CanAttractTarget"]},"PlantPowerVine":{"176":["vfunc_176","enterStatePowervineAttacking"],"177":["vfunc_177","updateStatePowervineAttacking"],"178":["vfunc_178","exitStatePowervineAttacking"],"181":["vfunc_181","enterStatePowervinePfattacking"],"182":["vfunc_182","updateStatePowervinePfattacking"],"183":["vfunc_183","exitStatePowervinePfattacking"],"186":["vfunc_186","enterStatePowervineNetworkIdle"],"187":["vfunc_187","updateStatePowervineNetworkIdle"],"188":["vfunc_188","exitStatePowervineNetworkIdle"],"191":["vfunc_191","enterStatePowervineNetworkAttacking"],"192":["vfunc_192","updateStatePowervineNetworkAttacking"],"193":["vfunc_193","exitStatePowervineNetworkAttacking"],"196":["vfunc_196","enterStatePowervineNetworkPfattacking"],"197":["vfunc_197","updateStatePowervineNetworkPfattacking"],"198":["vfunc_198","exitStatePowervineNetworkPfattacking"]},"SharkMinion":{"50":["vfunc_50","enterStateSharkminionIntroPan"],"51":["vfunc_51","updateStateSharkminionIntroPan"],"52":["vfunc_52","exitStateSharkminionIntroPan"],"53":["vfunc_53","enterStateSharkminionHidden"],"54":["vfunc_54","updateStateSharkminionHidden"],"55":["vfunc_55","exitStateSharkminionHidden"],"56":["vfunc_56","enterStateSharkminionAppearing"],"57":["vfunc_57","updateStateSharkminionAppearing"],"58":["vfunc_58","exitStateSharkminionAppearing"],"59":["vfunc_59","enterStateSharkminionIdle"],"60":["vfunc_60","updateStateSharkminionIdle"],"61":["vfunc_61","exitStateSharkminionIdle"],"62":["vfunc_62","enterStateSharkminionSubmerging"],"63":["vfunc_63","updateStateSharkminionSubmerging"],"64":["vfunc_64","exitStateSharkminionSubmerging"],"65":["vfunc_65","enterStateSharkminionAttacking"],"66":["vfunc_66","updateStateSharkminionAttacking"],"67":["vfunc_67","exitStateSharkminionAttacking"]},"SharkMinionParameters":{"50":["vfunc_50","enterStateSharkminionIntroPan"],"51":["vfunc_51","updateStateSharkminionIntroPan"],"52":["vfunc_52","exitStateSharkminionIntroPan"],"53":["vfunc_53","enterStateSharkminionHidden"],"54":["vfunc_54","updateStateSharkminionHidden"],"55":["vfunc_55","exitStateSharkminionHidden"],"56":["vfunc_56","enterStateSharkminionAppearing"],"57":["vfunc_57","updateStateSharkminionAppearing"],"58":["vfunc_58","exitStateSharkminionAppearing"],"59":["vfunc_59","enterStateSharkminionIdle"],"60":["vfunc_60","updateStateSharkminionIdle"],"61":["vfunc_61","exitStateSharkminionIdle"],"62":["vfunc_62","enterStateSharkminionSubmerging"],"63":["vfunc_63","updateStateSharkminionSubmerging"],"64":["vfunc_64","exitStateSharkminionSubmerging"],"65":["vfunc_65","enterStateSharkminionAttacking"],"66":["vfunc_66","updateStateSharkminionAttacking"],"67":["vfunc_67","exitStateSharkminionAttacking"]},"SpellBolt":{"204":["vfunc_204","enterStateTRWaiting","vfunc_204_OnStateEnter"],"205":["vfunc_205","updateStateTRWaiting"],"206":["vfunc_206","exitStateTRWaiting"],"207":["vfunc_207","enterStateTRSpawning"],"208":["vfunc_208","updateStateTRSpawning"],"209":["vfunc_209","exitStateTRSpawning"]},"StandardLevelIntro":{"23":["vfunc_23","bringUpSeedChooser"],"25":["vfunc_25","onChoosersDismissed"],"26":["vfunc_26","onStandardIntroComplete"]},"UIWidget":{"28":["vfunc_28","enterStateWSLoading"],"29":["vfunc_29","updateStateWSLoading"],"30":["vfunc_30","exitStateWSLoading"],"31":["vfunc_31","enterStateWSInitializing"],"32":["vfunc_32","updateStateWSInitializing"],"33":["vfunc_33","exitStateWSInitializing"],"34":["vfunc_34","enterStateWSReady"],"35":["vfunc_35","updateStateWSReady"],"36":["vfunc_36","exitStateWSReady"],"37":["vfunc_37","enterStateWSNotReady"],"38":["vfunc_38","updateStateWSNotReady"],"39":["vfunc_39","exitStateWSNotReady"],"40":["vfunc_40","enterStateWSPressed"],"41":["vfunc_41","updateStateWSPressed"],"42":["vfunc_42","exitStateWSPressed"],"43":["vfunc_43","enterStateWSPaused"],"44":["vfunc_44","updateStateWSPaused"],"45":["vfunc_45","exitStateWSPaused"]},"ZenGardenBeeEntity":{"20":["vfunc_20","enterStateBSIntro"],"21":["vfunc_21","updateStateBSIntro"],"22":["vfunc_22","exitStateBSIntro"],"23":["vfunc_23","enterStateBSIdle"],"24":["vfunc_24","updateStateBSIdle"],"25":["vfunc_25","exitStateBSIdle"],"26":["vfunc_26","enterStateBSIdleTurning"],"27":["vfunc_27","updateStateBSIdleTurning"],"28":["vfunc_28","exitStateBSIdleTurning"],"29":["vfunc_29","enterStateBSShrug"],"30":["vfunc_30","updateStateBSShrug"],"31":["vfunc_31","exitStateBSShrug"],"32":["vfunc_32","enterStateBSReadyForTarget"],"33":["vfunc_33","updateStateBSReadyForTarget"],"34":["vfunc_34","exitStateBSReadyForTarget"],"35":["vfunc_35","enterStateBSMovingTOPlant"],"36":["vfunc_36","updateStateBSMovingTOPlant"],"37":["vfunc_37","exitStateBSMovingTOPlant"],"38":["vfunc_38","enterStateBSSpeedUPAction"],"39":["vfunc_39","updateStateBSSpeedUPAction"],"40":["vfunc_40","exitStateBSSpeedUPAction"],"41":["vfunc_41","enterStateBSOutro"],"42":["vfunc_42","updateStateBSOutro"],"43":["vfunc_43","exitStateBSOutro"],"44":["vfunc_44","enterStateBSMovingTORest"],"45":["vfunc_45","updateStateBSMovingTORest"],"46":["vfunc_46","exitStateBSMovingTORest"],"47":["vfunc_47","enterStateBSRestStart"],"48":["vfunc_48","updateStateBSRestStart"],"49":["vfunc_49","exitStateBSRestStart"],"50":["vfunc_50","enterStateBSRest"],"51":["vfunc_51","updateStateBSRest"],"52":["vfunc_52","exitStateBSRest"],"53":["vfunc_53","enterStateBSRestInterrupt"],"54":["vfunc_54","updateStateBSRestInterrupt"],"55":["vfunc_55","exitStateBSRestInterrupt"],"56":["vfunc_56","enterStateBSRestInterruptEnd"],"57":["vfunc_57","updateStateBSRestInterruptEnd"],"58":["vfunc_58","exitStateBSRestInterruptEnd"],"59":["vfunc_59","enterStateBSRestAwaken"],"60":["vfunc_60","updateStateBSRestAwaken"],"61":["vfunc_61","exitStateBSRestAwaken"]},"ZenGardenScene":{"13":["vfunc_13","enterStateZGLoading"],"14":["vfunc_14","updateStateZGLoading"],"15":["vfunc_15","exitStateZGLoading"],"16":["vfunc_16","enterStateZGFadingIn"],"17":["vfunc_17","updateStateZGFadingIn"],"18":["vfunc_18","exitStateZGFadingIn"],"19":["vfunc_19","enterStateZGReady"],"20":["vfunc_20","updateStateZGReady"],"21":["vfunc_21","exitStateZGReady"],"22":["vfunc_22","enterStateZGWaitingToDie"],"23":["vfunc_23","updateStateZGWaitingToDie"],"24":["vfunc_24","exitStateZGWaitingToDie"],"25":["vfunc_25","enterStateZGDead"],"26":["vfunc_26","updateStateZGDead"],"27":["vfunc_27","exitStateZGDead"]},"ZombieBeachFisherman":{"204":["vfunc_204","enterStateFishermanFishermanIntro","vfunc_204_OnStateEnter"],"205":["vfunc_205","updateStateFishermanFishermanIntro"],"206":["vfunc_206","exitStateFishermanFishermanIntro"],"207":["vfunc_207","enterStateFishermanFishermanIdle"],"208":["vfunc_208","updateStateFishermanFishermanIdle"],"209":["vfunc_209","exitStateFishermanFishermanIdle"],"210":["vfunc_210","enterStateFishermanFishermanCast"],"211":["vfunc_211","updateStateFishermanFishermanCast"],"212":["vfunc_212","exitStateFishermanFishermanCast"],"213":["vfunc_213","enterStateFishermanFishermanWait"],"214":["vfunc_214","updateStateFishermanFishermanWait"],"215":["vfunc_215","exitStateFishermanFishermanWait"],"216":["vfunc_216","enterStateFishermanFishermanReel"],"217":["vfunc_217","updateStateFishermanFishermanReel"],"218":["vfunc_218","exitStateFishermanFishermanReel"],"219":["vfunc_219","enterStateFishermanFishermanAttackAdjacent"],"220":["vfunc_220","updateStateFishermanFishermanAttackAdjacent"],"221":["vfunc_221","exitStateFishermanFishermanAttackAdjacent"]},"ZombieBeachSnorkel":{"204":["vfunc_204","enterStateSnorkelSubmerge","vfunc_204_OnStateEnter"],"205":["vfunc_205","updateStateSnorkelSubmerge"],"206":["vfunc_206","exitStateSnorkelSubmerge"],"207":["vfunc_207","enterStateSnorkelEmerge"],"208":["vfunc_208","updateStateSnorkelEmerge"],"209":["vfunc_209","exitStateSnorkelEmerge"]},"ZombieBeachSurfer":{"204":["vfunc_204","enterStateSurferSurfing","vfunc_204_OnStateEnter"],"205":["vfunc_205","updateStateSurferSurfing"],"206":["vfunc_206","exitStateSurferSurfing"],"207":["vfunc_207","enterStateSurferSlamBoard"],"208":["vfunc_208","updateStateSurferSlamBoard"],"209":["vfunc_209","exitStateSurferSlamBoard"],"210":["vfunc_210","enterStateSurferSurfingToWalking"],"211":["vfunc_211","updateStateSurferSurfingToWalking"],"212":["vfunc_212","exitStateSurferSurfingToWalking"]},"ZombieBull":{"205":["vfunc_205","enterStateBullEntering"],"206":["vfunc_206","updateStateBullEntering"],"207":["vfunc_207","exitStateBullEntering"],"208":["vfunc_208","enterStateBullPawing"],"209":["vfunc_209","updateStateBullPawing"],"210":["vfunc_210","exitStateBullPawing"],"211":["vfunc_211","enterStateBullPreRun"],"212":["vfunc_212","updateStateBullPreRun"],"213":["vfunc_213","exitStateBullPreRun"],"214":["vfunc_214","enterStateBullRunning"],"215":["vfunc_215","updateStateBullRunning"],"216":["vfunc_216","exitStateBullRunning"],"217":["vfunc_217","enterStateBullRearing"],"218":["vfunc_218","updateStateBullRearing"],"219":["vfunc_219","exitStateBullRearing"]},"ZombieCamel":{"209":["vfunc_209","enterStateCCamelIdle"],"210":["vfunc_210","updateStateCCamelIdle"],"211":["vfunc_211","exitStateCCamelIdle"],"212":["vfunc_212","enterStateCSurprised"],"213":["vfunc_213","updateStateCSurprised"],"214":["vfunc_214","exitStateCSurprised"]},"ZombieCamelTouch":{"217":["vfunc_217","enterStateCameltouchWaitingToRise"],"218":["vfunc_218","updateStateCameltouchWaitingToRise"],"219":["vfunc_219","exitStateCameltouchWaitingToRise"],"220":["vfunc_220","enterStateCameltouchRisingFromGround"],"221":["vfunc_221","updateStateCameltouchRisingFromGround"],"222":["vfunc_222","exitStateCameltouchRisingFromGround"],"223":["vfunc_223","enterStateCameltouchStunned"],"224":["vfunc_224","updateStateCameltouchStunned"],"225":["vfunc_225","exitStateCameltouchStunned"]},"ZombieCarnieFireBreather":{"204":["vfunc_204","enterStateFireBreatherFiring","vfunc_204_OnStateEnter"],"205":["vfunc_205","updateStateFireBreatherFiring"],"206":["vfunc_206","exitStateFireBreatherFiring"]},"ZombieConditionTracker":{"120":["vfunc_120","enterStateIdle"],"121":["vfunc_121","updateStateIdle"],"122":["vfunc_122","exitStateIdle"],"123":["vfunc_123","enterStateWalk"],"124":["vfunc_124","updateStateWalk"],"125":["vfunc_125","exitStateWalk"],"126":["vfunc_126","enterStateEat"],"127":["vfunc_127","updateStateEat"],"128":["vfunc_128","exitStateEat"],"129":["vfunc_129","enterStateBleedingOut"],"130":["vfunc_130","updateStateBleedingOut"],"131":["vfunc_131","exitStateBleedingOut"],"132":["vfunc_132","enterStateDie"],"133":["vfunc_133","updateStateDie"],"134":["vfunc_134","exitStateDie"],"135":["vfunc_135","enterStateElectrocute"],"136":["vfunc_136","updateStateElectrocute"],"137":["vfunc_137","exitStateElectrocute"],"138":["vfunc_138","enterStateAsh"],"139":["vfunc_139","updateStateAsh"],"140":["vfunc_140","exitStateAsh"],"141":["vfunc_141","enterStateMowedDown"],"142":["vfunc_142","updateStateMowedDown"],"143":["vfunc_143","exitStateMowedDown"],"144":["vfunc_144","enterStateFlickedOff"],"145":["vfunc_145","updateStateFlickedOff"],"146":["vfunc_146","exitStateFlickedOff"],"147":["vfunc_147","enterStateWinning"],"148":["vfunc_148","updateStateWinning"],"149":["vfunc_149","exitStateWinning"],"150":["vfunc_150","enterStatePlantify"],"151":["vfunc_151","updateStatePlantify"],"152":["vfunc_152","exitStatePlantify"],"153":["vfunc_153","enterStateGrabbed"],"154":["vfunc_154","updateStateGrabbed"],"155":["vfunc_155","exitStateGrabbed"],"156":["vfunc_156","enterStateRiseFromGround"],"157":["vfunc_157","updateStateRiseFromGround"],"158":["vfunc_158","exitStateRiseFromGround"],"159":["vfunc_159","enterStateRiseFromStorm"],"160":["vfunc_160","updateStateRiseFromStorm"],"161":["vfunc_161","exitStateRiseFromStorm"],"162":["vfunc_162","enterStateStormEntrance"],"163":["vfunc_163","updateStateStormEntrance"],"164":["vfunc_164","exitStateStormEntrance"],"165":["vfunc_165","enterStateRiseFromPod"],"166":["vfunc_166","updateStateRiseFromPod"],"167":["vfunc_167","exitStateRiseFromPod"]},"ZombieCrystalSkull":{"204":["vfunc_204","enterStateSkullCharging","vfunc_204_OnStateEnter"],"205":["vfunc_205","updateStateSkullCharging"],"206":["vfunc_206","exitStateSkullCharging"],"207":["vfunc_207","enterStateSkullArming"],"208":["vfunc_208","updateStateSkullArming"],"209":["vfunc_209","exitStateSkullArming"],"210":["vfunc_210","enterStateSkullFiring"],"211":["vfunc_211","updateStateSkullFiring"],"212":["vfunc_212","exitStateSkullFiring"]},"ZombieDarkJuggler":{"204":["vfunc_204","enterStateJugglerJuggleIdle","vfunc_204_OnStateEnter"],"205":["vfunc_205","updateStateJugglerJuggleIdle"],"206":["vfunc_206","exitStateJugglerJuggleIdle"],"207":["vfunc_207","enterStateJugglerJuggleWalk"],"208":["vfunc_208","updateStateJugglerJuggleWalk"],"209":["vfunc_209","exitStateJugglerJuggleWalk"],"210":["vfunc_210","enterStateJugglerJuggleStop"],"211":["vfunc_211","updateStateJugglerJuggleStop"],"212":["vfunc_212","exitStateJugglerJuggleStop"]},"ZombieDarkKing":{"204":["vfunc_204","enterStateKingIntro","vfunc_204_OnStateEnter"],"205":["vfunc_205","updateStateKingIntro"],"206":["vfunc_206","exitStateKingIntro"],"207":["vfunc_207","enterStateKingIdle"],"208":["vfunc_208","updateStateKingIdle"],"209":["vfunc_209","exitStateKingIdle"],"210":["vfunc_210","enterStateKingCast"],"211":["vfunc_211","updateStateKingCast"],"212":["vfunc_212","exitStateKingCast"],"213":["vfunc_213","onIntroCompleted"],"214":["vfunc_214","onKnightingCompleted"]},"ZombieDinoBasic":{"206":["vfunc_206","enterStateZdbsDropping"],"207":["vfunc_207","updateStateZdbsDropping"],"208":["vfunc_208","exitStateZdbsDropping"],"209":["vfunc_209","enterStateZdbsGrabbedIdle"],"210":["vfunc_210","updateStateZdbsGrabbedIdle"],"211":["vfunc_211","exitStateZdbsGrabbedIdle"]},"ZombieDinoBullyVeteran":{"212":["vfunc_212","enterStateZombieDinoBullySmashing"],"213":["vfunc_213","updateStateZombieDinoBullySmashing"],"214":["vfunc_214","exitStateZombieDinoBullySmashing"]},"ZombieEightiesArcade":{"216":["vfunc_216","enterStateArcadePlayGame"],"217":["vfunc_217","updateStateArcadePlayGame"],"218":["vfunc_218","exitStateArcadePlayGame"]},"ZombieEightiesBoombox":{"204":["vfunc_204","enterStateBoomboxBoomBoxUp","vfunc_204_OnStateEnter"],"205":["vfunc_205","updateStateBoomboxBoomBoxUp"],"206":["vfunc_206","exitStateBoomboxBoomBoxUp"],"207":["vfunc_207","enterStateBoomboxBoomBox"],"208":["vfunc_208","updateStateBoomboxBoomBox"],"209":["vfunc_209","exitStateBoomboxBoomBox"]},"ZombieEightiesBreakDancer":{"204":["vfunc_204","enterStateStartToss","vfunc_204_OnStateEnter"],"205":["vfunc_205","updateStateStartToss"],"206":["vfunc_206","exitStateStartToss"],"207":["vfunc_207","enterStateTossing"],"208":["vfunc_208","updateStateTossing"],"209":["vfunc_209","exitStateTossing"]},"ZombieEightiesMC":{"204":["vfunc_204","enterStateJamAttack","vfunc_204_OnStateEnter"],"205":["vfunc_205","updateStateJamAttack"],"206":["vfunc_206","exitStateJamAttack"]},"ZombieEightiesPunk":{"204":["vfunc_204","enterStatePunkPush","vfunc_204_OnStateEnter"],"205":["vfunc_205","updateStatePunkPush"],"206":["vfunc_206","exitStatePunkPush"],"207":["vfunc_207","enterStatePunkKickDamageTarget"],"208":["vfunc_208","updateStatePunkKickDamageTarget"],"209":["vfunc_209","exitStatePunkKickDamageTarget"]},"ZombieExcavator":{"204":["vfunc_204","enterStateExcavatorShovel","vfunc_204_OnStateEnter"],"205":["vfunc_205","updateStateExcavatorShovel"],"206":["vfunc_206","exitStateExcavatorShovel"],"207":["vfunc_207","enterStateExcavatorDroppingShovel"],"208":["vfunc_208","updateStateExcavatorDroppingShovel"],"209":["vfunc_209","exitStateExcavatorDroppingShovel"]},"ZombieFutureImp":{"227":["vfunc_227","enterStateFutureimpEMPeachStun"],"228":["vfunc_228","updateStateFutureimpEMPeachStun"],"229":["vfunc_229","exitStateFutureimpEMPeachStun"]},"ZombieFutureJetpack":{"204":["vfunc_204","enterStateJPDroppingFromSky","vfunc_204_OnStateEnter"],"205":["vfunc_205","updateStateJPDroppingFromSky"],"206":["vfunc_206","exitStateJPDroppingFromSky"],"207":["vfunc_207","enterStateJPJumpingOverEntity"],"208":["vfunc_208","updateStateJPJumpingOverEntity"],"209":["vfunc_209","exitStateJPJumpingOverEntity"]},"ZombieFutureProtector":{"207":["vfunc_207","enterStateProtectorActivatingShield"],"208":["vfunc_208","updateStateProtectorActivatingShield"],"209":["vfunc_209","exitStateProtectorActivatingShield"],"210":["vfunc_210","enterStateProtectorDeactivatingShield"],"211":["vfunc_211","updateStateProtectorDeactivatingShield"],"212":["vfunc_212","exitStateProtectorDeactivatingShield"]},"ZombieGargantuar":{"205":["vfunc_205","enterStateGargantuarSmashing"],"206":["vfunc_206","updateStateGargantuarSmashing"],"207":["vfunc_207","exitStateGargantuarSmashing"],"208":["vfunc_208","enterStateGargantuarThrowImp"],"209":["vfunc_209","updateStateGargantuarThrowImp"],"210":["vfunc_210","exitStateGargantuarThrowImp"]},"ZombieGargantuarMech":{"212":["vfunc_212","enterStateGargEMPeachStun"],"213":["vfunc_213","updateStateGargEMPeachStun"],"214":["vfunc_214","exitStateGargEMPeachStun"],"215":["vfunc_215","enterStateGargEyeLaserFiring"],"216":["vfunc_216","updateStateGargEyeLaserFiring"],"217":["vfunc_217","exitStateGargEyeLaserFiring"]},"ZombieGum":{"204":["vfunc_204","enterStateGumGumIntro","vfunc_204_OnStateEnter"],"205":["vfunc_205","updateStateGumGumIntro"],"206":["vfunc_206","exitStateGumGumIntro"],"207":["vfunc_207","enterStateGumGumDeath"],"208":["vfunc_208","updateStateGumGumDeath"],"209":["vfunc_209","exitStateGumGumDeath"]},"ZombieHamsterBall":{"204":["vfunc_204","enterStateHBBarrelIdle","vfunc_204_OnStateEnter"],"205":["vfunc_205","updateStateHBBarrelIdle"],"206":["vfunc_206","exitStateHBBarrelIdle"],"207":["vfunc_207","enterStateHBBarrelRoll"],"208":["vfunc_208","updateStateHBBarrelRoll"],"209":["vfunc_209","exitStateHBBarrelRoll"]},"ZombieHero":{"204":["vfunc_204","enterStateHeroCustomBehavior","vfunc_204_OnStateEnter"],"205":["vfunc_205","updateStateHeroCustomBehavior"],"206":["vfunc_206","exitStateHeroCustomBehavior"]},"ZombieIceAgeDodo":{"204":["vfunc_204","enterStateDodoFlyStart","vfunc_204_OnStateEnter"],"205":["vfunc_205","updateStateDodoFlyStart"],"206":["vfunc_206","exitStateDodoFlyStart"],"207":["vfunc_207","enterStateDodoFlyForward"],"208":["vfunc_208","updateStateDodoFlyForward"],"209":["vfunc_209","exitStateDodoFlyForward"],"210":["vfunc_210","enterStateDodoFlyEnd"],"211":["vfunc_211","updateStateDodoFlyEnd"],"212":["vfunc_212","exitStateDodoFlyEnd"]},"ZombieImp":{"207":["vfunc_207","enterStateIFlying"],"208":["vfunc_208","updateStateIFlying"],"209":["vfunc_209","exitStateIFlying"],"210":["vfunc_210","enterStateILanding"],"211":["vfunc_211","updateStateILanding"],"212":["vfunc_212","exitStateILanding"],"213":["vfunc_213","enterStateIHitHead"],"214":["vfunc_214","updateStateIHitHead"],"215":["vfunc_215","exitStateIHitHead"],"216":["vfunc_216","enterStateIFalling"],"217":["vfunc_217","updateStateIFalling"],"218":["vfunc_218","exitStateIFalling"],"219":["vfunc_219","enterStateIGettingUp"],"220":["vfunc_220","updateStateIGettingUp"],"221":["vfunc_221","exitStateIGettingUp"],"222":["vfunc_222","onLandingAnimStopped"],"223":["vfunc_223","onHitHeadAnimStopped"],"224":["vfunc_224","onGetUpAnimStopped"]},"ZombieImpPorter":{"204":["vfunc_204","enterStateIPSpawnTent","vfunc_204_OnStateEnter"],"205":["vfunc_205","updateStateIPSpawnTent"],"206":["vfunc_206","exitStateIPSpawnTent"]},"ZombieLostCityBasic":{"206":["vfunc_206","enterStateLcbTent"],"207":["vfunc_207","updateStateLcbTent"],"208":["vfunc_208","exitStateLcbTent"]},"ZombieLostCityBug":{"204":["vfunc_204","enterStateBugFlyingUp","vfunc_204_OnStateEnter"],"205":["vfunc_205","updateStateBugFlyingUp"],"206":["vfunc_206","exitStateBugFlyingUp"],"207":["vfunc_207","enterStateBugFlyingOver"],"208":["vfunc_208","updateStateBugFlyingOver"],"209":["vfunc_209","exitStateBugFlyingOver"],"210":["vfunc_210","enterStateBugFlyingDown"],"211":["vfunc_211","updateStateBugFlyingDown"],"212":["vfunc_212","exitStateBugFlyingDown"]},"ZombieLostCityLostPilot":{"215":["vfunc_215","enterStateLPHangStart"],"216":["vfunc_216","updateStateLPHangStart"],"217":["vfunc_217","exitStateLPHangStart"],"218":["vfunc_218","enterStateLPHangIdle"],"219":["vfunc_219","updateStateLPHangIdle"],"220":["vfunc_220","exitStateLPHangIdle"],"221":["vfunc_221","enterStateLPHangEat"],"222":["vfunc_222","updateStateLPHangEat"],"223":["vfunc_223","exitStateLPHangEat"],"224":["vfunc_224","enterStateLPHangCut"],"225":["vfunc_225","updateStateLPHangCut"],"226":["vfunc_226","exitStateLPHangCut"],"227":["vfunc_227","enterStateLPHangBleed"],"228":["vfunc_228","updateStateLPHangBleed"],"229":["vfunc_229","exitStateLPHangBleed"]},"ZombieMech":{"204":["vfunc_204","enterStateMechEMPeachStun","vfunc_204_OnStateEnter"],"205":["vfunc_205","updateStateMechEMPeachStun"],"206":["vfunc_206","exitStateMechEMPeachStun"]},"ZombieMechDisco":{"207":["vfunc_207","enterStateDiscoMechDancing"],"208":["vfunc_208","updateStateDiscoMechDancing"],"209":["vfunc_209","exitStateDiscoMechDancing"],"210":["vfunc_210","enterStateDiscoMechDanceCooldown"],"211":["vfunc_211","updateStateDiscoMechDanceCooldown"],"212":["vfunc_212","exitStateDiscoMechDanceCooldown"]},"ZombieMechFootball":{"207":["vfunc_207","enterStateMFPush"],"208":["vfunc_208","updateStateMFPush"],"209":["vfunc_209","exitStateMFPush"]},"ZombieModernAllStar":{"204":["vfunc_204","enterStateZmaszsRunning","vfunc_204_OnStateEnter"],"205":["vfunc_205","updateStateZmaszsRunning"],"206":["vfunc_206","exitStateZmaszsRunning"],"207":["vfunc_207","enterStateZmaszsTackling"],"208":["vfunc_208","updateStateZmaszsTackling"],"209":["vfunc_209","exitStateZmaszsTackling"],"210":["vfunc_210","enterStateZmaszsPuntTheImp"],"211":["vfunc_211","updateStateZmaszsPuntTheImp"],"212":["vfunc_212","exitStateZmaszsPuntTheImp"]},"ZombieModernBalloon":{"204":["vfunc_204","enterStateBalloonFlyingUp","vfunc_204_OnStateEnter"],"205":["vfunc_205","updateStateBalloonFlyingUp"],"206":["vfunc_206","exitStateBalloonFlyingUp"],"207":["vfunc_207","enterStateBalloonFlyingOver"],"208":["vfunc_208","updateStateBalloonFlyingOver"],"209":["vfunc_209","exitStateBalloonFlyingOver"],"210":["vfunc_210","enterStateBalloonFlyingDown"],"211":["vfunc_211","updateStateBalloonFlyingDown"],"212":["vfunc_212","exitStateBalloonFlyingDown"],"213":["vfunc_213","enterStateBalloonPop"],"214":["vfunc_214","updateStateBalloonPop"],"215":["vfunc_215","exitStateBalloonPop"]},"ZombieModernNewspaper":{"204":["vfunc_204","enterStateMnzsNewspaperBecomeEnraged","vfunc_204_OnStateEnter"],"205":["vfunc_205","updateStateMnzsNewspaperBecomeEnraged"],"206":["vfunc_206","exitStateMnzsNewspaperBecomeEnraged"]},"ZombieModernSuperfanImp":{"227":["vfunc_227","enterStateZmsizsCheerForTheEnd"],"228":["vfunc_228","updateStateZmsizsCheerForTheEnd"],"229":["vfunc_229","exitStateZmsizsCheerForTheEnd"]},"ZombiePharaoh":{"204":["vfunc_204","enterStatePharaohBustingOut","vfunc_204_OnStateEnter"],"205":["vfunc_205","updateStatePharaohBustingOut"],"206":["vfunc_206","exitStatePharaohBustingOut"]},"ZombiePirateBarrel":{"204":["vfunc_204","enterStateBBarrelIdle","vfunc_204_OnStateEnter"],"205":["vfunc_205","updateStateBBarrelIdle"],"206":["vfunc_206","exitStateBBarrelIdle"],"207":["vfunc_207","enterStateBBarrelRoll"],"208":["vfunc_208","updateStateBBarrelRoll"],"209":["vfunc_209","exitStateBBarrelRoll"]},"ZombiePirateCannon":{"204":["vfunc_204","enterStatePCannonWaiting","vfunc_204_OnStateEnter"],"205":["vfunc_205","updateStatePCannonWaiting"],"206":["vfunc_206","exitStatePCannonWaiting"],"207":["vfunc_207","enterStatePCannonPrepForFire"],"208":["vfunc_208","updateStatePCannonPrepForFire"],"209":["vfunc_209","exitStatePCannonPrepForFire"],"210":["vfunc_210","enterStatePCannonFiring"],"211":["vfunc_211","updateStatePCannonFiring"],"212":["vfunc_212","exitStatePCannonFiring"],"213":["vfunc_213","enterStatePCannonExplode"],"214":["vfunc_214","updateStatePCannonExplode"],"215":["vfunc_215","exitStatePCannonExplode"]},"ZombiePirateParrot":{"204":["vfunc_204","enterStatePFlyToTarget","vfunc_204_OnStateEnter"],"205":["vfunc_205","updateStatePFlyToTarget"],"206":["vfunc_206","exitStatePFlyToTarget"],"207":["vfunc_207","enterStatePAttachedToPlant"],"208":["vfunc_208","updateStatePAttachedToPlant"],"209":["vfunc_209","exitStatePAttachedToPlant"],"210":["vfunc_210","enterStatePPickingUpPlant"],"211":["vfunc_211","updateStatePPickingUpPlant"],"212":["vfunc_212","exitStatePPickingUpPlant"],"213":["vfunc_213","enterStatePDestroyingPlant"],"214":["vfunc_214","updateStatePDestroyingPlant"],"215":["vfunc_215","exitStatePDestroyingPlant"],"216":["vfunc_216","enterStatePReturning"],"217":["vfunc_217","updateStatePReturning"],"218":["vfunc_218","exitStatePReturning"],"219":["vfunc_219","enterStatePFlyingAway"],"220":["vfunc_220","updateStatePFlyingAway"],"221":["vfunc_221","exitStatePFlyingAway"]},"ZombieProspector":{"204":["vfunc_204","enterStateProspectorBlastoff","vfunc_204_OnStateEnter"],"205":["vfunc_205","updateStateProspectorBlastoff"],"206":["vfunc_206","exitStateProspectorBlastoff"],"207":["vfunc_207","enterStateProspectorFlying"],"208":["vfunc_208","updateStateProspectorFlying"],"209":["vfunc_209","exitStateProspectorFlying"],"210":["vfunc_210","enterStateProspectorLanding"],"211":["vfunc_211","updateStateProspectorLanding"],"212":["vfunc_212","exitStateProspectorLanding"],"213":["vfunc_213","enterStateProspectorStunned"],"214":["vfunc_214","updateStateProspectorStunned"],"215":["vfunc_215","exitStateProspectorStunned"]},"ZombieRa":{"204":["vfunc_204","enterStateRAClaiming","vfunc_204_OnStateEnter"],"205":["vfunc_205","updateStateRAClaiming"],"206":["vfunc_206","exitStateRAClaiming"],"207":["vfunc_207","enterStateRAPoweringDown"],"208":["vfunc_208","updateStateRAPoweringDown"],"209":["vfunc_209","exitStateRAPoweringDown"]},"ZombieRomanBallista":{"204":["vfunc_204","enterStatePCannonWaiting","vfunc_204_OnStateEnter"],"205":["vfunc_205","updateStatePCannonWaiting"],"206":["vfunc_206","exitStatePCannonWaiting"],"207":["vfunc_207","enterStatePCannonPrepForFire"],"208":["vfunc_208","updateStatePCannonPrepForFire"],"209":["vfunc_209","exitStatePCannonPrepForFire"],"210":["vfunc_210","enterStatePCannonFiring"],"211":["vfunc_211","updateStatePCannonFiring"],"212":["vfunc_212","exitStatePCannonFiring"],"213":["vfunc_213","enterStatePCannonExplode"],"214":["vfunc_214","updateStatePCannonExplode"],"215":["vfunc_215","exitStatePCannonExplode"]},"ZombieStiltWalker":{"204":["vfunc_204","enterStateStiltsDrop","vfunc_204_OnStateEnter"],"205":["vfunc_205","updateStateStiltsDrop"],"206":["vfunc_206","exitStateStiltsDrop"]},"ZombieSwashbuckler":{"204":["vfunc_204","enterStateSBIntro","vfunc_204_OnStateEnter"],"205":["vfunc_205","updateStateSBIntro"],"206":["vfunc_206","exitStateSBIntro"],"207":["vfunc_207","enterStateSBSwingSucceed"],"208":["vfunc_208","updateStateSBSwingSucceed"],"209":["vfunc_209","exitStateSBSwingSucceed"],"210":["vfunc_210","enterStateSBSwingFail"],"211":["vfunc_211","updateStateSBSwingFail"],"212":["vfunc_212","exitStateSBSwingFail"]},"ZombieTigerGrassTiger":{"204":["vfunc_204","enterStateTigerTigerWaiting","vfunc_204_OnStateEnter"],"205":["vfunc_205","updateStateTigerTigerWaiting"],"206":["vfunc_206","exitStateTigerTigerWaiting"]},"ZombieTombRaiser":{"204":["vfunc_204","enterStateTRWaiting","vfunc_204_OnStateEnter"],"205":["vfunc_205","updateStateTRWaiting"],"206":["vfunc_206","exitStateTRWaiting"],"207":["vfunc_207","enterStateTRSpawning"],"208":["vfunc_208","updateStateTRSpawning"],"209":["vfunc_209","exitStateTRSpawning"]},"ZombieTreasureYeti":{"204":["vfunc_204","enterStateTreasureYetiWalkBackward","vfunc_204_OnStateEnter"],"205":["vfunc_205","updateStateTreasureYetiWalkBackward"],"206":["vfunc_206","exitStateTreasureYetiWalkBackward"]},"ZombieWithActions":{"204":["vfunc_204","enterStateZombiePullFromActionQueue","vfunc_204_OnStateEnter"],"205":["vfunc_205","updateStateZombiePullFromActionQueue"],"206":["vfunc_206","exitStateZombiePullFromActionQueue"],"207":["vfunc_207","enterStateZombiePerformAction"],"208":["vfunc_208","updateStateZombiePerformAction"],"209":["vfunc_209","exitStateZombiePerformAction"],"210":["vfunc_210","enterStateZombiePickNextAction"],"211":["vfunc_211","updateStateZombiePickNextAction"],"212":["vfunc_212","exitStateZombiePickNextAction"]},"ZombieZCorpConsultant":{"204":["vfunc_204","enterStateZzcsShoving","vfunc_204_OnStateEnter"],"205":["vfunc_205","updateStateZzcsShoving"],"206":["vfunc_206","exitStateZzcsShoving"]},"ZombieZCorpHelpdesk":{"230":["vfunc_230","enterStateHelpdeskBecomeEnraged"],"231":["vfunc_231","updateStateHelpdeskBecomeEnraged"],"232":["vfunc_232","exitStateHelpdeskBecomeEnraged"]},"ZombieZCorpImp":{"227":["vfunc_227","enterStateZCorpImpSmashing"],"228":["vfunc_228","updateStateZCorpImpSmashing"],"229":["vfunc_229","exitStateZCorpImpSmashing"]},"ZombieZcorpRacer":{"205":["vfunc_205","enterStateRacerRolling"],"206":["vfunc_206","updateStateRacerRolling"],"207":["vfunc_207","exitStateRacerRolling"],"208":["vfunc_208","enterStateRacerColliding"],"209":["vfunc_209","updateStateRacerColliding"],"210":["vfunc_210","exitStateRacerColliding"],"211":["vfunc_211","enterStateRacerCollided"],"212":["vfunc_212","updateStateRacerCollided"],"213":["vfunc_213","exitStateRacerCollided"]},"ZombieZombossMech":{"229":["vfunc_229","onIntroAnimDone"],"232":["vfunc_232","enterStateZombossPreIntro"],"233":["vfunc_233","updateStateZombossPreIntro"],"234":["vfunc_234","exitStateZombossPreIntro"],"235":["vfunc_235","enterStateZombossIntro"],"236":["vfunc_236","updateStateZombossIntro"],"237":["vfunc_237","exitStateZombossIntro"],"238":["vfunc_238","enterStateZombossIdle"],"239":["vfunc_239","updateStateZombossIdle"],"240":["vfunc_240","exitStateZombossIdle"],"241":["vfunc_241","enterStateZombossStun"],"242":["vfunc_242","updateStateZombossStun"],"243":["vfunc_243","exitStateZombossStun"],"244":["vfunc_244","enterStateZombossStageChange"],"245":["vfunc_245","updateStateZombossStageChange"],"246":["vfunc_246","exitStateZombossStageChange"],"247":["vfunc_247","enterStateZombossDeath"],"248":["vfunc_248","updateStateZombossDeath"],"249":["vfunc_249","exitStateZombossDeath"],"250":["vfunc_250","enterStateZombossExiting"],"251":["vfunc_251","updateStateZombossExiting"],"252":["vfunc_252","exitStateZombossExiting"]},"ZombieZombossMech_Beach":{"253":["vfunc_253","enterStateZombossBeachTangleKelpStun"],"254":["vfunc_254","updateStateZombossBeachTangleKelpStun"],"255":["vfunc_255","exitStateZombossBeachTangleKelpStun"]},"ZombieZombossMech_Dark":{"253":["vfunc_253","enterStateZombossDarkMagnetStun"],"254":["vfunc_254","updateStateZombossDarkMagnetStun"],"255":["vfunc_255","exitStateZombossDarkMagnetStun"]},"ZombieZombossMech_Eighties":{"229":["vfunc_229","onIntroAnimDone"]},"ZombossFireActionHandler":{"19":["vfunc_19","onRocketStartAnimDone"],"20":["vfunc_20","onRocketLaunchAnimDone"]}};
const LEGACY_PAIR_ALIASES = [
  ["getInstantDamageFlags", "vfunc_GetInstantDamageFlags"],
];

function _inferChainFromProto(proto, className, rttiChain) {
  const out = [];
  const pushUnique = (n) => {
    if (!n) return;
    const norm = n === "RtObject" ? "Sexy::RtObject" : n;
    if (!out.includes(norm)) out.push(norm);
  };
  if (Array.isArray(rttiChain)) {
    for (let i = 0; i < rttiChain.length; i++) pushUnique(rttiChain[i]);
  }
  pushUnique(className);
  if (proto === ZombieWithPushingAction.prototype || proto instanceof ZombieWithPushingAction) pushUnique("ZombieWithPushingAction");
  if (proto === ZombieWithActions.prototype || proto instanceof ZombieWithActions) pushUnique("ZombieWithActions");
  if (proto === Zombie.prototype || proto instanceof Zombie) pushUnique("Zombie");
  if (proto === ZombieActionHandler.prototype || proto instanceof ZombieActionHandler) pushUnique("ZombieActionHandler");
  if (proto === PlantFramework.prototype || proto instanceof PlantFramework) pushUnique("PlantFramework");
  if (proto === GridItem.prototype || proto instanceof GridItem) pushUnique("GridItem");
  if (proto === Dinosaur.prototype || proto instanceof Dinosaur) pushUnique("Dinosaur");
  if (proto === Creature.prototype || proto instanceof Creature) pushUnique("Creature");
  if (proto === LawnMower.prototype || proto instanceof LawnMower) pushUnique("LawnMower");
  if (proto === CloudBase.prototype || proto instanceof CloudBase) pushUnique("CloudBase");
  if (proto === Projectile.prototype || proto instanceof Projectile) pushUnique("Projectile");
  if (proto === PlantAnimRig.prototype || proto instanceof PlantAnimRig) pushUnique("PlantAnimRig");
  if (proto === ZombieAnimRig.prototype || proto instanceof ZombieAnimRig) pushUnique("ZombieAnimRig");
  if (proto === PopAnimRig.prototype || proto instanceof PopAnimRig) pushUnique("PopAnimRig");
  if (proto === BoardEntity.prototype || proto instanceof BoardEntity) pushUnique("BoardEntity");
  if (proto === ModularRealObject.prototype || proto instanceof ModularRealObject) pushUnique("ModularRealObject");
  if (proto === RealObject.prototype || proto instanceof RealObject) pushUnique("RealObject");
  if (proto === GameObject.prototype || proto instanceof GameObject) pushUnique("GameObject");
  pushUnique("Sexy::RtObject");
  return out;
}

function _bindBinaryMethodAliases(proto, definedKeys, className = "", rttiChain = null) {
  if (!proto || !Array.isArray(definedKeys)) return;
  const definedSet = new Set(definedKeys);
  const chain = _inferChainFromProto(proto, className, rttiChain);
  // Build effective slot -> alias list (leaf-first so subclass state-machine / RMethod slots win!)
  const effectiveSlotRows = new Map();
  for (let i = 0; i < chain.length; i++) {
    const anc = chain[i];
    const cRows = VTABLE_CLASS_ALIAS_ROWS[anc];
    if (cRows) {
      for (const sl of Object.keys(cRows)) {
        if (!effectiveSlotRows.has(sl)) effectiveSlotRows.set(sl, cRows[sl]);
      }
    }
    const hRows = VTABLE_HIERARCHY_ALIAS_ROWS[anc];
    if (hRows) {
      for (const sl of Object.keys(hRows)) {
        if (!effectiveSlotRows.has(sl)) effectiveSlotRows.set(sl, hRows[sl]);
      }
    }
  }
  const keyToTargets = new Map();
  for (const row of effectiveSlotRows.values()) {
    for (let a = 0; a < row.length; a++) {
      let setObj = keyToTargets.get(row[a]);
      if (!setObj) {
        setObj = new Set();
        keyToTargets.set(row[a], setObj);
      }
      for (let b = 0; b < row.length; b++) {
        if (b !== a) setObj.add(row[b]);
      }
    }
  }
  for (let p = 0; p < LEGACY_PAIR_ALIASES.length; p++) {
    const [k1, k2] = LEGACY_PAIR_ALIASES[p];
    if (!keyToTargets.has(k1)) keyToTargets.set(k1, new Set());
    if (!keyToTargets.has(k2)) keyToTargets.set(k2, new Set());
    keyToTargets.get(k1).add(k2);
    keyToTargets.get(k2).add(k1);
  }
  for (let i = 0; i < definedKeys.length; i++) {
    const k = definedKeys[i];
    if (typeof k !== "string" || k === "constructor") continue;
    const desc = Object.getOwnPropertyDescriptor(proto, k);
    if (!desc || typeof desc.value !== "function") continue;
    const targets = keyToTargets.get(k);
    if (!targets) continue;
    for (const ak of targets) {
      if (definedSet.has(ak)) continue;
      if (ak === "vfunc_36_UpdateAbility" && className !== "PlantMagnetShroom" && className !== "PlantSpringbean") {
        continue;
      }
      if (ak === "vfunc_127_UpdateEating" && className !== "ZombieChicken" && className !== "ZombieWeasel") {
        continue;
      }
      if (
        ak === "vfunc_35_OnPreDamageZombie" ||
        ak === "vfunc_35_OnPlantImpact" ||
        ak === "vfunc_35_OnZombieImpact" ||
        ak === "vfunc_35_OnImpact" ||
        ak === "vfunc_36_OnFlightComplete" ||
        ak === "vfunc_41_OnGroundImpact" ||
        ak === "vfunc_61_Update" ||
        ak === "vfunc_29_Update" ||
        ak === "vfunc_29_UpdateGridItem" ||
        ak === "vfunc_49_Init"
      ) {
        continue;
      }
      let boundFn = desc.value;
      if (ak === "vfunc_10_CanPlantAt") {
        const origCanPlant = desc.value;
        boundFn = function (...args) {
          try {
            const r = origCanPlant.apply(this, args);
            return typeof r === "boolean" ? r : null;
          } catch (_e) {
            return null;
          }
        };
      } else if (ak === "vfunc_80_GetHeight") {
        const origGetHeight = desc.value;
        const HEIGHT_NAMES = ["ground", "low", "normal", "tall"];
        boundFn = function (...args) {
          const r = origGetHeight.apply(this, args);
          if (typeof r === "number" && r >= 0 && r < HEIGHT_NAMES.length) return HEIGHT_NAMES[r];
          return typeof r === "string" ? r : "normal";
        };
      }
      Object.defineProperty(proto, ak, {
        value: boundFn,
        enumerable: false,
        configurable: true,
        writable: true,
      });
    }
  }
}

// RealObject 600p Board Space reactive descriptors (RealObject.m_position @ +0x18, Board::PixelToGridX @ 0x6287d0)
function _getCompiledBoardMetrics() {
  const shared = (typeof window !== "undefined" && window.PvZ2ApkShared) || null;
  const engBoard = (typeof window !== "undefined" && window.APK_COMPILED_RIGS && window.APK_COMPILED_RIGS.board) || null;
  const colFromX = (engBoard && engBoard.columnFromX) || null;
  const rowFromY = (engBoard && engBoard.rowFromY) || null;
  return {
    originX: colFromX && typeof colFromX.origin === "number" ? colFromX.origin : 200.0,
    cellW600: colFromX && typeof colFromX.cell === "number" ? colFromX.cell : 64.0,
    originY: rowFromY && typeof rowFromY.origin === "number" ? rowFromY.origin : 160.0,
    cellH600: rowFromY && typeof rowFromY.cell === "number" ? rowFromY.cell : 76.0,
    lawnX: shared && typeof shared.LAWN_X === "number" ? shared.LAWN_X : 457.0,
    lawnY: shared && typeof shared.LAWN_Y === "number" ? shared.LAWN_Y : 101.0,
    cellW: shared && typeof shared.CELL_W === "number" ? shared.CELL_W : 98.6,
    cellH: shared && typeof shared.CELL_H === "number" ? shared.CELL_H : 115.8,
  };
}

Object.defineProperties(RealObject.prototype, {
  posX: {
    configurable: true,
    enumerable: false,
    get() {
      const m = _getCompiledBoardMetrics();
      if (typeof this.x === "number") return m.originX + ((this.x - m.lawnX) / m.cellW) * m.cellW600;
      if (typeof this.worldX === "number") return m.originX + ((this.worldX - m.lawnX) / m.cellW) * m.cellW600;
      if (typeof this.col === "number") return m.originX + this.col * m.cellW600 + 32.0;
      return typeof this._boardPosX === "number" ? this._boardPosX : m.originX;
    },
    set(boardX) {
      const bx = Number(boardX);
      if (!Number.isFinite(bx)) return;
      const m = _getCompiledBoardMetrics();
      const sx = m.lawnX + ((bx - m.originX) / m.cellW600) * m.cellW;
      if (typeof this.x === "number" || this instanceof Zombie || this instanceof Projectile || this instanceof Collectable) {
        this.x = sx;
      } else if (typeof this.worldX === "number") {
        this.worldX = sx;
      } else {
        this._boardPosX = bx;
      }
    },
  },
  posY: {
    configurable: true,
    enumerable: false,
    get() {
      const m = _getCompiledBoardMetrics();
      if (this instanceof Zombie) {
        const r = typeof this.visualRow === "number" ? this.visualRow : Number(this.row || 0);
        return m.originY + 62.0 + r * m.cellH600;
      }
      if (typeof this.groundY === "number") return m.originY + ((this.groundY - m.lawnY) / m.cellH) * m.cellH600;
      if (typeof this.visualRow === "number") return m.originY + 62.0 + this.visualRow * m.cellH600;
      if (typeof this.row === "number") return m.originY + 62.0 + this.row * m.cellH600;
      if (typeof this.y === "number") return m.originY + ((this.y - m.lawnY) / m.cellH) * m.cellH600;
      return typeof this._boardPosY === "number" ? this._boardPosY : (m.originY + 62.0);
    },
    set(boardY) {
      const by = Number(boardY);
      if (!Number.isFinite(by)) return;
      const m = _getCompiledBoardMetrics();
      if (this instanceof Zombie) {
        const nextRow = (by - (m.originY + 62.0)) / m.cellH600;
        this.visualRow = nextRow;
        this.row = Math.max(0, Math.min(4, Math.round(nextRow)));
      } else if (typeof this.groundY === "number") {
        this.groundY = m.lawnY + ((by - m.originY) / m.cellH600) * m.cellH;
      } else if (typeof this.row === "number") {
        this.row = Math.max(0, Math.min(4, Math.round((by - (m.originY + 62.0)) / m.cellH600)));
      } else {
        this._boardPosY = by;
      }
    },
  },
  posZ: {
    configurable: true,
    enumerable: false,
    get() {
      if (typeof this.zHeightBoard === "number") return this.zHeightBoard;
      if (typeof this.zHeight === "number") {
        const m = _getCompiledBoardMetrics();
        return (this.zHeight / m.cellH) * m.cellH600;
      }
      return Number(this._boardPosZ || 0);
    },
    set(boardZ) {
      const bz = Number(boardZ);
      if (!Number.isFinite(bz)) return;
      this.zHeightBoard = bz;
      if (typeof this.zHeight === "number") {
        const m = _getCompiledBoardMetrics();
        this.zHeight = (bz / m.cellH600) * m.cellH;
      }
    },
  },
  gridCol: {
    configurable: true,
    enumerable: false,
    get() {
      const m = _getCompiledBoardMetrics();
      return Math.floor((this.posX - m.originX) / m.cellW600);
    },
  },
  gridRow: {
    configurable: true,
    enumerable: false,
    get() {
      const m = _getCompiledBoardMetrics();
      return Math.floor((this.posY - m.originY) / m.cellH600);
    },
  },
});

// Zombie.m_facing (+0x174): +1.0 walking left, -1.0 walking right / hypnotized (Zombie::vfunc_27 @ 0xc4e098)
Object.defineProperty(Zombie.prototype, "facingSign", {
  configurable: true,
  enumerable: false,
  get() {
    return (this.walkingRight || this.hypnotized) ? -1.0 : 1.0;
  },
});

// 600p collision rect helper (Zombie::vfunc_20 @ 0xc4d9ac, GridItem::vfunc_20 @ 0x806550) & OBB PROPERTYSHEETS.json LibProps
window.PvZ2Apk.LibPropertiesConfig = Object.freeze({"VerticalScrollingEnabled": false, "RemoveMagicianImmunities": true, "RemoveHealerImmunities": true, "PVineEffects": true, "SpearmintUsesActionFrame": true, "LawnZoom": 4.0});
if (BoardEntity && BoardEntity.prototype && !BoardEntity.prototype.getCollisionRect600p) {
  BoardEntity.prototype.getCollisionRect600p = function (board) {
    if (typeof this.getCollisionRect === "function") {
      return this.getCollisionRect(board);
    }
    return {
      mX: Math.trunc(this.posX - 20),
      mY: Math.trunc(this.posY - 62),
      mWidth: 40,
      mHeight: 76,
    };
  };
}

const _origDefineVirtualMethods = RtClassRegistry.defineVirtualMethods.bind(RtClassRegistry);
RtClassRegistry.defineVirtualMethods = function (className, parentClassName, methodsOrFactory) {
  const res = _origDefineVirtualMethods(className, parentClassName, methodsOrFactory);
  const rc = RtClassRegistry.getClass(className);
  if (rc && rc.ctor && rc.ctor.prototype) {
    _bindBinaryMethodAliases(rc.ctor.prototype, Object.getOwnPropertyNames(rc.ctor.prototype));
  }
  return res;
};

const _origBootstrap = RtClassRegistry.bootstrapFromSchema.bind(RtClassRegistry);
RtClassRegistry.bootstrapFromSchema = function (schemaObj) {
  const out = _origBootstrap(schemaObj);
  if (schemaObj && schemaObj.enums) {
    window.PvZ2Apk.BinaryEnums = schemaObj.enums;
  }
  if (window.APK_COMPILED_RIGS && window.APK_COMPILED_RIGS.board) {
    window.PvZ2Apk.BinaryBoardConstants = window.APK_COMPILED_RIGS.board;
  }
  for (const BaseCtor of [Plant, PlantFramework, Projectile, GridItem, Zombie, window.PvZ2Apk && window.PvZ2Apk.ZombieAction]) {
    if (BaseCtor && BaseCtor.prototype) {
      _bindBinaryMethodAliases(BaseCtor.prototype, Object.getOwnPropertyNames(BaseCtor.prototype));
    }
  }
  return out;
};


// === V216_SHARED_BASE_HELPERS_START ===
const _V216_DEFAULT_COND_ENUMS = Object.freeze({
  chill: 1,
  freeze: 2,
  stun: 3,
  butter: 4,
  hypnotized: 23,
  icecubed: 31,
  sapped: 34,
  shrunk: 43,
  shrinking: 44,
  poison: 45,
  gummed: 60,
});



Object.assign(SexyRtObject.prototype, {
  clonePlantStateSnapshot(src = null) {
    const target = src || this;
    return { state: target.m_state ?? 0, row: target.row ?? 0, col: target.col ?? 0 };
  },
  // sub_ce4d8c @ 0xce4d8c
  getActiveBoard(boardHint = null) {
    if (boardHint && typeof boardHint === "object" && Array.isArray(boardHint.zombies)) return boardHint;
    if (this.m_board && Array.isArray(this.m_board.zombies)) return this.m_board;
    if (this.m_plant && this.m_plant.m_board) return this.m_plant.m_board;
    if (this.m_owner && this.m_owner.m_board) return this.m_owner.m_board;
    return (_g && (_g.__activeSolsticeBoard || _g.PvZ2ActiveBoard || (_g.PvZ2BoardSim && _g.PvZ2BoardSim._activeInstance))) || boardHint || null;
  },
  // sub_14d90dc @ 0x14d90dc
  initNullWeakPtr(dst = null) {
    if (dst && typeof dst === "object" && !Array.isArray(dst)) {
      dst.target = null;
      return dst;
    }
    return { target: null };
  },
  // sub_14d90fc @ 0x14d90fc
  wrapWeakPtr(targetOrDst = null, maybeSrc = undefined) {
    if (maybeSrc !== undefined && targetOrDst && typeof targetOrDst === "object" && "target" in targetOrDst) {
      targetOrDst.target = (maybeSrc && typeof maybeSrc === "object" && "target" in maybeSrc) ? maybeSrc.target : maybeSrc;
      return targetOrDst;
    }
    const raw = (targetOrDst && typeof targetOrDst === "object" && "target" in targetOrDst) ? targetOrDst.target : targetOrDst;
    return { target: raw ?? null };
  },
  // sub_14d90e4 @ 0x14d90e4
  createWeakPtrHandle(target = null, clipOrCb = null) {
    if (typeof clipOrCb === "string" && this.m_plant && this.m_plant.m_animRig && typeof this.m_plant.m_animRig.playAnim === "function") {
      this.m_plant.m_animRig.playAnim(clipOrCb);
    }
    return { target: target ?? this };
  },
  // sub_14d9154 @ 0x14d9154
  resetWeakPtr(handle = null) {
    if (handle && typeof handle === "object" && "target" in handle) handle.target = null;
    return null;
  },
  // sub_14d91c8 @ 0x14d91c8
  assignWeakPtr(dst = null, src = null) {
    const val = (src && typeof src === "object" && "target" in src) ? src.target : src;
    if (dst && typeof dst === "object" && !Array.isArray(dst)) {
      dst.target = val ?? null;
      return dst;
    }
    return { target: val ?? null };
  },
  // sub_14d920c @ 0x14d920c
  copyAssignWeakPtr(dst = null, src = null) {
    return this.assignWeakPtr(dst, src);
  },
  // sub_14d926c @ 0x14d926c
  isWeakPtrNull(handle = null) {
    const resolved = this.resolveWeakPtr(handle);
    return resolved == null;
  },
  // sub_5d8abc @ 0x5d8abc / sub_b9285c @ 0xb9285c
  resolveWeakPtr(handle = null, fallback = null) {
    if (handle == null) return fallback;
    if (typeof handle === "object" && "target" in handle) return handle.target ?? fallback;
    if (typeof handle === "function") return handle() ?? fallback;
    return handle;
  },
  // sub_6fdddc @ 0x6fdddc
  bindAnimCallbackDelegate(methodOrOwner = null, maybeMethod = null) {
    const fnName = typeof methodOrOwner === "string" ? methodOrOwner : (typeof maybeMethod === "string" ? maybeMethod : "");
    const owner = (typeof methodOrOwner === "object" && methodOrOwner) ? methodOrOwner : this;
    return { owner, methodName: fnName, invoke: (...args) => (owner && fnName && typeof owner[fnName] === "function" ? owner[fnName](...args) : undefined) };
  },
  // sub_14ceebc @ 0x14ceebc
  getMt19937RngState() {
    return { nextFloat: () => Math.random(), nextInt: (n) => (n > 0 ? Math.floor(Math.random() * n) : 0) };
  },
  // sub_1624024 @ 0x1624024
  getReflectionSymbolManager() {
    if (!SexyRtObject._reflSymbolMgr) {
      SexyRtObject._reflSymbolMgr = {
        types: new Map([
          [
            "ZombieConditions",
            {
              name: "ZombieConditions",
              initialized: true,
              values: new Map(Object.entries(_V216_DEFAULT_COND_ENUMS)),
            },
          ],
        ]),
      };
    }
    return SexyRtObject._reflSymbolMgr;
  },
  // sub_5c97c0 @ 0x5c97c0
  lookupSymbolMapEntry(symbolMap, key) {
    if (!symbolMap) return null;
    const raw = String(key ?? "");
    if (typeof symbolMap.get === "function") {
      return symbolMap.get(raw) ?? symbolMap.get(raw.toLowerCase()) ?? null;
    }
    if (typeof symbolMap === "object") {
      return symbolMap[raw] ?? symbolMap[raw.toLowerCase()] ?? null;
    }
    return null;
  },
  // sub_1622dd8 @ 0x1622dd8
  ensureEnumSymbolsBuilt(enumTypeDesc) {
    if (enumTypeDesc && typeof enumTypeDesc === "object") enumTypeDesc.initialized = true;
    return enumTypeDesc;
  },
  // sub_9dc500 @ 0x9dc500
  isAnimRigPlaying(rigOrClip = null, maybeClip = null) {
    const rig = (rigOrClip && typeof rigOrClip === "object") ? rigOrClip : (this.m_animRig || (this.m_plant && this.m_plant.m_animRig) || null);
    const clip = typeof rigOrClip === "string" ? rigOrClip : maybeClip;
    if (!rig) return false;
    if (clip) return rig.m_currentClip === clip || rig.currentClip === clip;
    return Boolean(rig.isPlaying ?? rig.m_currentClip ?? true);
  },
  // sub_9dbce4 @ 0x9dbce4
  playAnimRigClip(rigOrClip = null, clipOrMode = null, delegateOrLoop = null) {
    const isFirstClip = typeof rigOrClip === "string";
    const rig = isFirstClip ? (this.m_animRig || (this.m_plant && this.m_plant.m_animRig) || null) : rigOrClip;
    const clip = isFirstClip ? rigOrClip : clipOrMode;
    if (rig && typeof clip === "string") {
      rig.m_currentClip = clip;
      if (typeof rig.playAnim === "function") rig.playAnim(clip, delegateOrLoop);
      else if (typeof rig.playClipLabel === "function") rig.playClipLabel(clip);
    }
    if (this.m_plant && typeof clip === "string") this.m_plant._activeRigClip = clip;
    return true;
  },
  // sub_105cef0 @ 0x105cef0
  playEffectPopAnimClip(effectObj, clipName = "animation", loop = false) {
    if (effectObj && typeof effectObj === "object") {
      effectObj.clip = String(clipName || "animation");
      effectObj.loop = Boolean(loop);
    }
    return effectObj;
  },
  // sub_1230edc @ 0x1230edc
  spawnEffectPopAnim(boardOrPam, pamOrX = "", x = 0, y = 0, clip = "animation") {
    const isStrFirst = typeof boardOrPam === "string";
    const b = isStrFirst ? this.getActiveBoard(null) : this.getActiveBoard(boardOrPam);
    const pamId = String(isStrFirst ? boardOrPam : (pamOrX || ""));
    const fx = { pam: pamId, clip: clip || "animation", x: Number(x) || 0, y: Number(y) || 0, elapsed: 0, dur: 1.0 };
    if (b && pamId) {
      if (typeof b._getPam === "function") b._getPam("popanim", pamId);
      if (Array.isArray(b.splats) && fx.x > 0) b.splats.push(fx);
    }
    return fx;
  },
  // sub_aa1efc @ 0xaa1efc
  resolveEffectWorldPosition(entity = null) {
    const ent = entity || this.m_plant || this;
    return {
      x: Number(ent?.posX ?? ent?.x ?? 0),
      y: Number(ent?.posY ?? ent?.y ?? 0),
      z: Number(ent?.posZ ?? ent?.zHeight ?? 0),
    };
  },
  // sub_8aeb28 @ 0x8aeb28
  releaseEffectHandle(handle = null) {
    if (handle && typeof handle === "object") {
      handle.destroyed = true;
      if ("target" in handle) handle.target = null;
    }
    return null;
  },
  // sub_ab23d0 @ 0xab23d0
  clampRectToLawnBounds(arg1, arg2 = null) {
    const rect = (arg1 && typeof arg1 === "object" && ("mX" in arg1 || "x" in arg1 || "mWidth" in arg1)) ? arg1 : arg2;
    if (!rect || typeof rect !== "object") return { mX: 200, mY: 160, mWidth: 576, mHeight: 380 };
    const x0 = Math.floor(Number(rect.mX ?? rect.x ?? 0));
    const y0 = Math.floor(Number(rect.mY ?? rect.y ?? 0));
    const w = Math.max(0, Math.floor(Number(rect.mWidth ?? rect.w ?? 0)));
    const h = Math.max(0, Math.floor(Number(rect.mHeight ?? rect.h ?? 0)));
    return { mX: x0, mY: y0, mWidth: w, mHeight: h };
  },
  // sub_5e5924 @ 0x5e5924
  lookupZombieTypeDirectory(dirOrName, maybeName = null, maybeBoard = null) {
    const isDirObj = dirOrName && typeof dirOrName === "object" && !(dirOrName.zombies);
    const typeName = String((isDirObj ? maybeName : dirOrName) || "").trim();
    if (!typeName) return null;
    const b = this.getActiveBoard(isDirObj ? maybeBoard : maybeName);
    const low = typeName.toLowerCase();
    if (isDirObj && dirOrName.entries instanceof Map && dirOrName.entries.has(low)) {
      return dirOrName.entries.get(low);
    }
    const spec = (b && b.zombieMap && typeof b.zombieMap.get === "function" && b.zombieMap.get(low)) || { id: typeName, typeName };
    const entry = { id: spec.id || typeName, typeName, spec };
    if (isDirObj && dirOrName.entries instanceof Map) dirOrName.entries.set(low, entry);
    return entry;
  },
});

Object.assign(RealObject.prototype, {
  // sub_10b035c @ 0x10b035c: RealObject::GetGridCoords
  getGridCoords(board = null) {
    if (typeof this.col === "number" && typeof this.row === "number" && !(this instanceof Zombie)) {
      return { col: this.col | 0, row: this.row | 0 };
    }
    if (typeof this.posX === "number" && typeof this.posY === "number") {
      return {
        col: Math.floor((this.posX - 200.0) * 0.015625),
        row: Math.floor((this.posY - 160.0) / 76.0),
      };
    }
    const { LAWN_X, CELL_W } = getApkShared();
    const col = typeof this.gridCol === "number" ? this.gridCol : Math.floor(((Number(this.x) || LAWN_X) - LAWN_X) / CELL_W);
    const row = Number(this.row ?? 0) | 0;
    return { col, row };
  },
  // sub_10b0608 @ 0x10b0608: AudioMgr::PlaySoundEvent
  playSoundEvent(arg1, arg2 = null) {
    const ev = typeof arg1 === "string" ? arg1 : (typeof arg2 === "string" ? arg2 : "");
    if (!ev) return 0;
    const b = this.getActiveBoard(typeof arg1 === "object" ? arg1 : arg2);
    if (b && typeof b._playSfx === "function") {
      b._playSfx(ev);
      return 1;
    }
    if (_g.PvZ2Audio && typeof _g.PvZ2Audio.playSfx === "function") {
      _g.PvZ2Audio.playSfx(ev);
      return 1;
    }
    return 0;
  },
  // sub_10b06fc @ 0x10b06fc: AudioMgr::StopSoundEvent
  stopSoundEvent(arg1, arg2 = null) {
    const ev = typeof arg1 === "string" ? arg1 : (typeof arg2 === "string" ? arg2 : "");
    const b = this.getActiveBoard(typeof arg1 === "object" ? arg1 : arg2);
    if (ev && b && typeof b._stopSfx === "function") b._stopSfx(ev);
    return 0;
  },
});

Object.assign(BoardEntity.prototype, {
  // sub_628058 @ 0x628058: BoardEntity::SetPositionAndInit
  setPositionAndInit(targetOrX, maybeX = 0, maybeY = 0) {
    if (targetOrX && typeof targetOrX === "object") {
      targetOrX.posX = Number(maybeX) || 0;
      targetOrX.posY = Number(maybeY) || 0;
      targetOrX.spawned = true;
      return targetOrX;
    }
    this.posX = Number(targetOrX) || 0;
    this.posY = Number(maybeX) || 0;
    return this;
  },
  // BoardEntity::IntersectsGrid @ 0x6285b4
  intersectsGrid(col, row) {
    const c = this.getGridCoords();
    return c.col === (col | 0) && c.row === (row | 0);
  },
  // BoardEntity::vfunc_44 @ 0x62838c
  getRenderOrder(_board = null) {
    const rowIdx = Math.max(0, Number(this.row ?? this.gridRow ?? 0) | 0);
    return 400000 + rowIdx * 10000;
  },
  // BoardEntity::vfunc_23 @ 0x5b064c
  getBaseRenderOrder(board = null) {
    return this.getRenderOrder(board);
  },
});

Object.assign(PlantFramework.prototype, {
  getGridCoords(board = null) {
    if (this.m_plant && typeof this.m_plant.getGridCoords === "function") {
      return this.m_plant.getGridCoords(board);
    }
    const p = this.m_plant;
    return { col: Number(p?.col ?? 0) | 0, row: Number(p?.row ?? 0) | 0 };
  },
  playSoundEvent(arg1, arg2 = null) {
    return RealObject.prototype.playSoundEvent.call(this.m_plant || this, arg1, arg2);
  },
  stopSoundEvent(arg1, arg2 = null) {
    return RealObject.prototype.stopSoundEvent.call(this.m_plant || this, arg1, arg2);
  },
  // sub_127323c @ 0x127323c: Plant::IsOnBoard
  isOwningPlantOnBoard(plantHint = null) {
    const p = (plantHint && typeof plantHint === "object" && "hp" in plantHint) ? plantHint : this.m_plant;
    if (!p || p.hp <= 0 || p._destroyed) return false;
    const b = this.getActiveBoard(p.m_board);
    return b && Array.isArray(b.plants) ? b.plants.includes(p) : true;
  },
  // sub_1273244 @ 0x1273244: Plant::Die / remove plant from board
  destroyOwningPlant(plantOrBoard = null, maybeBoard = null) {
    const p = (plantOrBoard && typeof plantOrBoard === "object" && ("col" in plantOrBoard || "hp" in plantOrBoard) && !Array.isArray(plantOrBoard.plants))
      ? plantOrBoard
      : this.m_plant;
    if (!p) return 0;
    const b = this.getActiveBoard(Array.isArray(plantOrBoard?.plants) ? plantOrBoard : (maybeBoard || p.m_board));
    p.hp = 0;
    p._destroyed = true;
    if (b && Array.isArray(b.plants)) {
      const idx = b.plants.indexOf(p);
      if (idx >= 0) b.plants.splice(idx, 1);
    }
    return 1;
  },
  // sub_1276144 @ 0x1276144: Plant::FireProjectileAt
  firePlantProjectileAt(plantOrTarget = null, weaponIdxOrX = 0, projOptionOrY = 0) {
    const p = (plantOrTarget && typeof plantOrTarget === "object" && "col" in plantOrTarget) ? plantOrTarget : this.m_plant;
    const b = this.getActiveBoard(p && p.m_board);
    if (b && p && typeof b._firePlantProjectile === "function") {
      return b._firePlantProjectile(p, Number(weaponIdxOrX) || 0, projOptionOrY);
    }
    return p ? { owner: p, x: Number(p.posX || 232), y: Number(p.posY || 222), row: Number(p.row || 0) } : null;
  },
  // sub_e22fa4 @ 0xe22fa4
  allocatePlantRadiusComponent(compMgrOrName, ownerOrNull = null, maybeName = "") {
    const name = typeof compMgrOrName === "string" ? compMgrOrName : String(maybeName || "RadiusComponent");
    return { componentName: name, owner: ownerOrNull || this.m_plant || null, active: true, props: null };
  },
  // sub_cb8138 @ 0xcb8138
  bindPlantPowerRadiusProps(propsOrComp, contextIndex = 0, mode = 0) {
    return { props: propsOrComp || null, powerClass: "PowerPropertySheet", contextIndex, mode };
  },
  // sub_77d090 @ 0x77d090
  applyPlantRadiusComponentProps(comp, radiusProps) {
    if (comp && typeof comp === "object") comp.props = radiusProps;
    return comp;
  },
  // sub_12718f0 @ 0x12718f0
  isPlantAwakeAndActive(plantHint = null) {
    const p = plantHint || this.m_plant;
    return Boolean(p && p.hp > 0 && !p._asleep && !p._disabled);
  },
  // sub_1272014 @ 0x1272014
  queryPlantNearbyHostiles(board = null, rangePx = 96) {
    const p = this.m_plant;
    const b = this.getActiveBoard(board || (p && p.m_board));
    if (!b || !p || !Array.isArray(b.zombies)) return [];
    const px = 200 + (Number(p.col) || 0) * 64 + 32;
    return b.zombies.filter((z) => z && z.hp > 0 && !z.hypnotized && z.row === p.row && Math.abs((z.posX ?? z.x ?? 0) - px) <= rangePx);
  },
  // sub_7ca164 @ 0x7ca164: clone plant state snapshot
  clonePlantStateSnapshot(src = null) {
    const target = src || this.m_plant || this;
    return { state: target.m_state ?? 0, row: target.row ?? 0, col: target.col ?? 0, hp: target.hp ?? 300 };
  },
});

window.PvZ2Apk.Creature = Creature;
window.PvZ2Apk.Dinosaur = Dinosaur;
window.PvZ2Apk.LawnMower = LawnMower;
window.PvZ2Apk.CloudBase = CloudBase;
Object.assign(SexyRtObject.prototype, {
  // sub_14d90ec @ 0x14d90ec
  moveWeakPtr(srcHandle) { return this.wrapWeakPtr(srcHandle); },
  // sub_5ab660 @ 0x5ab660
  areWeakPtrsEqual(a, b) {
    const ra = this.resolveWeakPtr(a);
    const rb = this.resolveWeakPtr(b);
    return Boolean(ra && rb && ra === rb);
  },
  // sub_7ca3c0 @ 0x7ca3c0 / sub_80e174 @ 0x80e174 / sub_87262c @ 0x87262c
  appendEntityListItem(list, item) {
    if (Array.isArray(list)) { list.push(item); return list.length; }
    return 0;
  },
  // sub_5badac @ 0x5badac
  lookupStringMapEntry(mapOrObj, key) {
    if (!mapOrObj || key == null) return null;
    const k = String(key);
    if (mapOrObj instanceof Map) return mapOrObj.get(k) ?? null;
    return Object.prototype.hasOwnProperty.call(mapOrObj, k) ? mapOrObj[k] : null;
  },
  // sub_7ca638 @ 0x7ca638: PopCap 14-mode easing curve evaluator
  evaluateEasingCurve(curveType, tNorm) {
    const t = Math.max(0, Math.min(1, Number(tNorm) || 0));
    const mode = Number(curveType) | 0;
    if (mode === 2) return t * t;
    if (mode === 3) return 1 - (1 - t) * (1 - t);
    if (mode === 4) return t < 0.5 ? 2 * t * t : 1 - Math.pow(-2 * t + 2, 2) / 2;
    if (mode === 5) return t * t * t;
    if (mode === 6) return 1 - Math.pow(1 - t, 3);
    return t;
  },
  // sub_14cd32c @ 0x14cd32c
  initSexyTransform2D() { return { m00: 1, m01: 0, m02: 0, m10: 0, m11: 1, m12: 0, m20: 0, m21: 0, m22: 1 }; },
  // sub_14cd340 @ 0x14cd340
  setIdentityTransform2D(mat = null) {
    const t = mat && typeof mat === "object" ? mat : {};
    t.m00 = 1; t.m01 = 0; t.m02 = 0; t.m10 = 0; t.m11 = 1; t.m12 = 0; t.m20 = 0; t.m21 = 0; t.m22 = 1;
    return t;
  },
  // sub_154e9ac @ 0x154e9ac
  pushGraphicsState(g = null) { if (g && typeof g.save === "function") g.save(); return g; },
  // sub_154eb48 @ 0x154eb48
  popGraphicsState(g = null) { if (g && typeof g.restore === "function") g.restore(); return g; },
  // sub_96c3ec @ 0x96c3ec / sub_96c4d8 @ 0x96c4d8
  subscribeMessageEvent(eventId, handlerFn) {
    if (!this._subscribedMessages) this._subscribedMessages = new Map();
    this._subscribedMessages.set(eventId, handlerFn || true);
    return true;
  },
  // sub_96c98c @ 0x96c98c / sub_96cad4 @ 0x96cad4
  unsubscribeAllMessages() {
    if (this._subscribedMessages instanceof Map) this._subscribedMessages.clear();
    return 0;
  },
  // sub_9dbedc @ 0x9dbedc
  playAnimRigClipOnce(rigOrClip, maybeClip = null, flags = 0) {
    const clip = typeof rigOrClip === "string" ? rigOrClip : String(maybeClip || "");
    return this.playAnimRigClip(rigOrClip, clip, flags);
  },
  // sub_ac4638 @ 0xac4638
  setAnimRigPaused(rigOrPaused, maybePaused = false) {
    const paused = typeof rigOrPaused === "boolean" || typeof rigOrPaused === "number" ? Boolean(rigOrPaused) : Boolean(maybePaused);
    const target = (rigOrPaused && typeof rigOrPaused === "object") ? rigOrPaused : (this.m_animRig || this);
    target.m_animPaused = paused;
    return paused;
  },
  // sub_123251c @ 0x123251c
  bindEffectPopAnimDefinition(fxObj, pamId) {
    if (fxObj && typeof fxObj === "object") fxObj.pamId = String(pamId || fxObj.pamId || "");
    return fxObj;
  },
  // sub_12325f8 @ 0x12325f8
  centerEffectPopAnimOrigin(fxObj) {
    if (fxObj && typeof fxObj === "object") { fxObj.pivotX = 0.5; fxObj.pivotY = 0.5; }
    return fxObj;
  },
  // sub_1232824 @ 0x1232824 / sub_1232950 @ 0x1232950 / sub_1230928 @ 0x1230928 / sub_1230b0c @ 0x1230b0c
  configureEffectPopAnimLayer(fxObj, layerName = "", visible = true) {
    if (fxObj && typeof fxObj === "object" && layerName) {
      if (!fxObj.layerVisibility) fxObj.layerVisibility = {};
      fxObj.layerVisibility[String(layerName)] = Boolean(visible);
    }
    return fxObj;
  },
});

Object.assign(RealObject.prototype, {
  // sub_10b013c @ 0x10b013c
  setEntityStateFlags(flagBits) {
    const prev = this.u8_24 | 0;
    let next = prev;
    const f = flagBits | 0;
    if (f & 1) next &= ~2;
    if (f & 2) next &= ~1;
    next |= f;
    this.u8_24 = next;
    if (typeof this.onTeamFlagsChanged === "function") this.onTeamFlagsChanged(prev, next);
    return next;
  },
  // sub_10b03c4 @ 0x10b03c4
  syncGroundElevation(board = null) {
    if (typeof this.getShadowGroundY === "function") return Number(this.getShadowGroundY(board)) || 0;
    return Number(this.posY || 0);
  },
});

Object.assign(BoardEntity.prototype, {
  // sub_62867c @ 0x62867c
  getCachedCollisionBounds(board = null) {
    if (typeof this.getCollisionRect === "function") return this.getCollisionRect(board);
    return { mX: Number(this.posX ?? this.x ?? 200) - 20, mY: Number(this.posY ?? this.y ?? 200) - 40, mWidth: 40, mHeight: 60 };
  },
  // sub_abb938 @ 0xabb938
  computeRowLayerRenderOrder(baseLayer, rowIdx, subOffset = 0) {
    return ((baseLayer | 0) + (subOffset | 0)) + ((rowIdx | 0) * 16000);
  },
  // sub_abb948 @ 0xabb948
  computeGroundTileRenderOrder(rowIdx, subOffset = 0) {
    return 300000 + (subOffset | 0) + ((5 - (rowIdx | 0)) * -16000);
  },
});

Object.assign(GridItem.prototype, {
  // sub_b78ab0 @ 0xb78ab0
  getGridItemProps(board = null) {
    const b = this.getActiveBoard(board);
    if (this.m_props && typeof this.m_props === "object") return this.m_props;
    if (this.props && typeof this.props === "object") return this.props;
    if (b && b.gridItemPropsMap && this.typeName) return b.gridItemPropsMap.get(this.typeName) || {};
    return (this.obb && this.obb.props && this.obb.props.objdata) || {};
  },
});

Object.assign(GridItemAnimation.prototype, {
  // sub_76d7f8 @ 0x76d7f8
  playGridItemDefaultAnim(clipName = "idle") {
    this.m_activeClip = String(clipName || this.m_activeClip || "idle");
    return true;
  },
});

Object.assign(Projectile.prototype, {
  // sub_7e04c0 @ 0x7e04c0
  getProjectileProps(board = null) {
    if (this.m_props && typeof this.m_props === "object") return this.m_props;
    if (this.props && typeof this.props === "object") return this.props;
    if (this.def && typeof this.def === "object") return this.def;
    const b = this.getActiveBoard(board);
    if (b && b.projectileMap && this.type) return b.projectileMap.get(this.type) || {};
    return {};
  },
  // sub_7eb048 @ 0x7eb048
  getInstigatorEntity() {
    return this.resolveWeakPtr(this.m_instigator || this.sourcePlant || this.owner || null);
  },
});

Object.assign(Creature.prototype, {
  // sub_c67868 @ 0xc67868
  getCreatureProps() {
    if (this.m_props && typeof this.m_props === "object") return this.m_props;
    if (this.props && typeof this.props === "object") return this.props;
    return (this.spec && this.spec.props) || {};
  },
});

Object.assign(Dinosaur.prototype, {
  // sub_111c72c @ 0x111c72c
  isDinosaurCharmed() {
    return Boolean(this.charmed || this.m_charmed);
  },
});

// === V216_SHARED_BASE_HELPERS_END ===

let _installSexyRtObject_done = true;
export function installSexyRtObject() {
  _installSexyRtObject_done = true;
  return _g.PvZ2Apk;
}

export {
  RtClass,
  RtClassRegistry,
  SexyRtObject,
  GameObject,
  RealObject,
  ModularRealObject,
  BoardEntity,
  LevelModule,
  PropertySheetBase,
  Plant,
  PlantFramework,
  Projectile,
  GridItem,
  GridItemAnimation,
  GridItemDestroyable,
  GridItemJammable,
  GridItemTriggerTile,
  GridItemRailcart,
  Collectable,
  ZombieAction,
  ZombieActionDefinition,
  ZombieTimedActionDefinition,
  ZombieActionHandler,
  Zombie,
  ZombieBasic,
  ZombieGeneralBase,
  ZombieWithActions,
  ZombieWithPushingAction,
  StageModule,
  SeedBankModule,
  WaveManagerModule,
  WaveManager,
  BoardHud,
  ZombieState,
  PopAnimRig,
  PlantAnimRig,
  ZombieAnimRig,
  GridItemAnimRig,
  Creature,
  Dinosaur,
  LawnMower,
  CloudBase,
};

export default installSexyRtObject;
