/**
 * ZombieCarnieMagician.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieCarnieMagician.
 * RTTI Inheritance: ZombieCarnieMagician -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2417bb8 (215 virtual slots)
 * Bound Solstice Entities: ra, ra_new, barrel_ambush, boss_leafgal_phase2, miniboss, dummy2, wave_delayer, iz_endless, doublewave, dino_s16
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { ZombieWithActions } from "./ZombieWithActions.mjs";

export class ZombieCarnieMagicianProps {
  constructor(raw = null) {
    const src = (raw && typeof raw === "object") ? raw : {};
    this.TeleportOtherStartTime = Number(src.TeleportOtherStartTime ?? 0.0);
    this.TeleportSelfStartTime = Number(src.TeleportSelfStartTime ?? 5.0);
    this.DoveSpawnStartTime = Number(src.DoveSpawnStartTime ?? 10.0);
    this.TimeBetweenTeleportOther = Number(src.TimeBetweenTeleportOther ?? 10.0);
    this.TimeBetweenTeleportSelf = Number(src.TimeBetweenTeleportSelf ?? 5.0);
    this.TimeBetweenDoveSpawn = Number(src.TimeBetweenDoveSpawn ?? 15.0);
    this.TeleportationFailPercentage = Number(src.TeleportationFailPercentage ?? 50.0);
    this.ImmuneToPlantRestrictionSet = (src.ImmuneToPlantRestrictionSet && typeof src.ImmuneToPlantRestrictionSet === "object")
      ? src.ImmuneToPlantRestrictionSet
      : { ListType: "excludelist", List: [] };
  }
}

export class ZombieCarnieMagician extends ZombieWithActions {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2417bb8",
    virtualSlotCount: 215,
    rttiChain: ["ZombieCarnieMagician","ZombieWithActions","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["ra","ra_new","barrel_ambush","boss_leafgal_phase2","miniboss","dummy2","wave_delayer","iz_endless","doublewave","dino_s16","lostcity_nlc19","zombie_mover","triggerer_once","triggerer_constant","magician_template1","magician_template2","magician_template3","magician_template4","magician_template5","magician_template6","magician_template7","magician_template8","magician_template9","magician_template10"],
    referencedClipsAndEvents: ["enchantmint"],
  });

  static MagicianActionStatus = Object.freeze({
    TELEPORT_OTHER: 0,
    TELEPORT_SELF: 1,
    SPAWN_DOVE: 2,
    NO_ACTION: 3,
  });

  constructor(...args) {
    super(...args);
    this.m_nextTeleportOtherTime = 3.4028235e38;
    this.m_nextTeleportSelfTime = 3.4028235e38;
    this.m_nextDoveSpawnTime = 3.4028235e38;
    this.m_currentAction = 3; // MagicianActionStatus::NO_ACTION
  }

  // helper @ 0xbf7a78 — resolve ZombieCarnieMagicianProps from zombie props handle (+0x440 / 1088)
  resolveZombieCarnieMagicianPropsZombieProps(board = null, zProps = null) {
    if (zProps && typeof zProps === "object") {
      return new ZombieCarnieMagicianProps(zProps);
    }
    const raw = (this.obb && this.obb.props && this.obb.props.objdata)
      || (board && typeof board._h4_getZombieMeta === "function" && board._h4_getZombieMeta(this)?.props)
      || this.m_props
      || null;
    return new ZombieCarnieMagicianProps(raw);
  }

  // helper @ 0x107bd00 — store ZombieWithActions return state (+0x448)
  queueNextZombieActionState(returnStateId) {
    this.m_postActionState = Number(returnStateId) | 0;
  }

  // helper @ 0xc420d0 — clear condition slot on zombie condition tracker (+0x238/+0x250/+0x280)
  removeZombieCondition(condEnumVal, board = null) {
    const cond = Number(condEnumVal) | 0;
    if (cond === 23) {
      this.hypnotized = false;
    } else if (cond === 43 || cond === 44) {
      this.shrinking = false;
      this.shrunken = false;
      if (typeof this.shrinkTimer === "number") this.shrinkTimer = 0;
    }
    if (this.conditions && typeof this.conditions === "object") {
      delete this.conditions[cond];
      if (cond === 23) delete this.conditions.hypnotized;
      if (cond === 43) delete this.conditions.shrinking;
      if (cond === 44) delete this.conditions.shrunken;
    }
    if (board && typeof board._h4_clearZombieCondition === "function") {
      board._h4_clearZombieCondition(this, cond);
    }
    return this;
  }

  // helper @ 0x603560 — copy plant tag/family vector (PlantType +0x78 / 120)
  static resolveCopyConstructVector(plantOrType) {
    if (!plantOrType || typeof plantOrType !== "object") return [];
    const tags = [];
    if (Array.isArray(plantOrType.plantTags)) tags.push(...plantOrType.plantTags);
    if (Array.isArray(plantOrType.tags)) tags.push(...plantOrType.tags);
    if (Array.isArray(plantOrType.families)) tags.push(...plantOrType.families);
    if (typeof plantOrType.plantFamily === "string") tags.push(plantOrType.plantFamily);
    if (typeof plantOrType.family === "string") tags.push(plantOrType.family);
    const od = plantOrType.obb && plantOrType.obb.props && plantOrType.obb.props.objdata;
    if (od) {
      if (typeof od.PlantFamily === "string") tags.push(od.PlantFamily);
      if (Array.isArray(od.Tags)) tags.push(...od.Tags);
      if (Array.isArray(od.PlantTags)) tags.push(...od.PlantTags);
    }
    return tags.slice();
  }

  // helper @ 0x14cf3cc — ASCII lowercase string transform
  static resolveASCIILowercaseTransform(str) {
    return String(str ?? "").toLowerCase();
  }

  // helper @ 0x1364d84 — PlantRestrictionSet membership check (0=excludelist, 1=includelist)
  static resolvePlantRestrictionSetMembershipCheck(restrictionSet, plantOrType) {
    const spec = (restrictionSet && typeof restrictionSet === "object")
      ? restrictionSet
      : { ListType: "excludelist", List: [] };
    const rawList = Array.isArray(spec.List) ? spec.List : [];
    const pid = typeof plantOrType === "string"
      ? plantOrType.toLowerCase()
      : String(plantOrType?.typeName || plantOrType?.plantType || plantOrType?.id || "").toLowerCase();
    const found = pid.length > 0 && rawList.some((entry) => String(entry ?? "").toLowerCase() === pid);
    const listTypeRaw = spec.ListType;
    const isExclude = listTypeRaw === 0 || String(listTypeRaw ?? "excludelist").toLowerCase() === "excludelist";
    const v16 = isExclude ? (!found ? 1 : 0) : (found ? 1 : 0);
    return (v16 ^ 1) !== 0;
  }

  // helper @ 0xc4d4cc — check zombie grid X < 9 (on active lawn columns)
  updateWitchHazelInternal(board = null) {
    const { LAWN_X, CELL_W } = getApkShared();
    if (typeof this.gridX === "number") return (this.gridX >>> 0) < 9;
    const lx = Number.isFinite(LAWN_X) ? LAWN_X : 200;
    const cw = Number.isFinite(CELL_W) && CELL_W > 0 ? CELL_W : 64;
    const zx = typeof this.x === "number" ? this.x : Number(board?.zombieSpawnX ?? (lx + 9 * cw));
    const gx = Math.floor((zx - lx) / cw);
    return gx >= 0 && gx < 9;
  }

  // helper @ 0xbf7e8c — evaluate TELEPORT_OTHER (0), TELEPORT_SELF (1), SPAWN_DOVE (2) action timers
  evaluateTELEPORTOTHERTELEPORT(board = null, zProps = null) {
    const props = this.resolveZombieCarnieMagicianPropsZombieProps(board, zProps);
    const onBoard = this.updateWitchHazelInternal(board);
    const isZombieTeam = !this.hypnotized && ((this.m_teamFlags === undefined) || ((this.m_teamFlags & 2) !== 0));
    const curTime = Number(board?.time ?? board?.m_curTime ?? this._localTime ?? 0);
    if (onBoard && isZombieTeam && this.m_currentAction === 3) {
      const actions = Array.isArray(this._h3Actions) ? this._h3Actions : [];
      const tryTriggerSlot = (slotIdx) => {
        const act = actions[slotIdx] || null;
        if (act && typeof act.canExecute === "function" && !act.canExecute(this, board)) {
          return false;
        }
        // sub_107af44 (0x107af44) -> sub_c3d428(this, 16, 0)
        if (act && typeof act.execute === "function") {
          if (act.execute(this, board)) {
            this.m_state = 16;
            return true;
          }
          return false;
        }
        return false;
      };

      if (curTime > this.m_nextTeleportOtherTime) {
        this.m_currentAction = 0;
        this.m_nextTeleportOtherTime = curTime + props.TimeBetweenTeleportOther;
        if (tryTriggerSlot(0)) return true;
      } else if (curTime > this.m_nextTeleportSelfTime) {
        this.m_currentAction = 1;
        this.m_nextTeleportSelfTime = curTime + props.TimeBetweenTeleportSelf;
        if (tryTriggerSlot(1)) return true;
      } else if (curTime > this.m_nextDoveSpawnTime) {
        this.m_currentAction = 2;
        this.m_nextDoveSpawnTime = curTime + props.TimeBetweenDoveSpawn;
        if (tryTriggerSlot(2)) return true;
      }
    }
    // sub_c419d4 (0xc419d4): if not currently executing action state 16, reset m_currentAction to NO_ACTION (3)
    const inActionState = this.m_state === 16 || Boolean(this._activeAction);
    if (!inActionState) {
      this.m_currentAction = 3;
    }
    return false;
  }

  // vfunc_69 @ 0xc12b78
  onHitByEMP() {}

  // vfunc_71 @ 0xbf7bd4
  onConditionApplied(arg1 = null, arg2 = null, _arg3 = null, arg4 = null) {
    // Support both C++ 1-arg onConditionApplied(condEnum) and sandbox 4-arg (board, condEnumVal, dur, cLow)
    const isSandboxCall = arg1 !== null && typeof arg1 === "object";
    const board = isSandboxCall ? arg1 : null;
    const condEnumVal = isSandboxCall ? Number(arg2) : Number(arg1);
    const cLow = isSandboxCall && typeof arg4 === "string" ? arg4 : "";
    if (
      condEnumVal === 43 ||
      condEnumVal === 23 ||
      (isSandboxCall && (condEnumVal === 44 || cLow === "shrinking" || cLow === "shrunken" || cLow === "hypnotized"))
    ) {
      this.removeZombieCondition(condEnumVal, board);
      return isSandboxCall ? false : this;
    }
    return isSandboxCall ? true : this;
  }

  // vfunc_93 @ 0xbf7bec
  isImmuneToPlantEffect(plantOrRef, board = null) {
    const props = this.resolveZombieCarnieMagicianPropsZombieProps(board, null);
    const tags = ZombieCarnieMagician.resolveCopyConstructVector(plantOrRef);
    for (let i = 0; i < tags.length; i++) {
      const lowered = ZombieCarnieMagician.resolveASCIILowercaseTransform(tags[i]);
      if (lowered === "enchantmint") {
        return false;
      }
    }
    const restricted = ZombieCarnieMagician.resolvePlantRestrictionSetMembershipCheck(props.ImmuneToPlantRestrictionSet, plantOrRef);
    return !restricted;
  }

  // Zombie::vfunc_124 @ 0xc506b4: base walk state update
  invokeBaseUpdateWalking(board, dt, spdFactor = 1.0, zProps = null, walkCtx = null) {
    return super.updateWalking(board, dt, spdFactor, zProps, walkCtx);
  }

  // Zombie::vfunc_127 @ 0xc5082c: base eat state update
  invokeBaseUpdateEating(board, targetPlant = null) {
    if (typeof super.updateEating === "function") {
      return super.updateEating(board, targetPlant);
    }
    return false;
  }

  // ZombieWithActions::vfunc_169 @ 0x107ac44: base action-zombie props init
  invokeBaseActionSetupFromProps(board = null, zProps = null) {
    this.m_actionIndex = 0;
    this.m_actionFlags = 0;
    this.m_postActionState = -1;
    if (typeof super.setupFromProps === "function") {
      return super.setupFromProps(board, zProps);
    }
    return this;
  }

  // vfunc_124 @ 0xbf7e5c
  updateWalking(board, dt, spdFactor = 1.0, zProps = null, walkCtx = null) {
    this.evaluateTELEPORTOTHERTELEPORT(board, zProps);
    this.queueNextZombieActionState(1);
    return this.invokeBaseUpdateWalking(board, dt, spdFactor, zProps, walkCtx);
  }

  // vfunc_127 @ 0xbf839c
  updateEating(board, targetPlant = null) {
    this.evaluateTELEPORTOTHERTELEPORT(board, null);
    this.queueNextZombieActionState(2);
    return this.invokeBaseUpdateEating(board, targetPlant);
  }

  // vfunc_169 @ 0xbf79d0
  setupFromProps(board = null, zProps = null) {
    this.invokeBaseActionSetupFromProps(board, zProps);
    const props = this.resolveZombieCarnieMagicianPropsZombieProps(board, zProps);
    const curTime = Number(board?.time ?? board?.m_curTime ?? 0);
    this.m_nextTeleportOtherTime = curTime + props.TeleportOtherStartTime;
    this.m_nextTeleportSelfTime = curTime + props.TeleportSelfStartTime;
    this.m_currentAction = 3;
    this.m_nextDoveSpawnTime = curTime + props.DoveSpawnStartTime;
    this.queueNextZombieActionState(1);
    return this;
  }

  // vfunc_199 @ 0xc12b7c
  isCommandImmune() {
    return true;
  }

  vfunc_29_UpdateSpecial(board, dt, spdFactor, zProps) {
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, COLS, ROWS, BOARD_TO_PX, PLANT_CELL_Y, ZOMBIE_CELL_Y, PAM_SCALE, POWER_TILE_COLORS, clamp } = getApkShared();
    const idx = typeof board._h3_ensureZombieEngineIndex === "function" ? board._h3_ensureZombieEngineIndex() : null;
    void LAWN_X; void LAWN_Y; void CELL_W; void CELL_H; void COLS; void ROWS;
    void BOARD_TO_PX; void PLANT_CELL_Y; void ZOMBIE_CELL_Y; void PAM_SCALE; void POWER_TILE_COLORS; void clamp; void idx;
    const z = this;
    if (spdFactor <= 0 || z.hypnotized) return false;
    const chainSet = new Set(z.classChain || ["ZombieCarnieMagician"]);
    if (chainSet.has("ZombieCarnieMagician") && !z._magicianTimersSynced && Array.isArray(z._h3Actions)) {
      z._magicianTimersSynced = true;
      for (let mi = 0; mi < z._h3Actions.length; mi++) {
        const ast = z._h3Actions[mi];
        const adef = ast && ast.def;
        if (!adef) continue;
        if (adef.objclass === "ZombieTeleportActionDefinition") {
          const isSelfTp = Boolean(adef.getField("DoOnlySelfTeleport"));
          const stSec = Number(isSelfTp ? (zProps.TeleportSelfStartTime ?? 23) : (zProps.TeleportOtherStartTime ?? 6));
          if (Number.isFinite(stSec) && stSec >= 0) ast.cooldown = stSec;
        } else if (adef.objclass === "ZombieSpawnActionDefinition" && adef.getField("IsADove")) {
          const dvSec = Number(zProps.DoveSpawnStartTime ?? 33);
          if (Number.isFinite(dvSec) && dvSec >= 0) ast.cooldown = dvSec;
        }
      }
    }
    return super.vfunc_29_UpdateSpecial(board, dt, spdFactor, zProps);
  }
}

RtClassRegistry.registerOopClass("ZombieCarnieMagician", ZombieCarnieMagician, "ZombieWithActions", ZombieCarnieMagician.binaryMetadata);
export default ZombieCarnieMagician;
