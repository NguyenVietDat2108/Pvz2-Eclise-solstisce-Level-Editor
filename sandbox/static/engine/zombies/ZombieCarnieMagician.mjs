/**
 * ZombieCarnieMagician.mjs
 * libPVZ2.so ZombieCarnieMagician (215 slots).
 * RTTI Inheritance: ZombieCarnieMagician -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Bound Solstice Entities: ra, ra_new, barrel_ambush, boss_leafgal_phase2, miniboss, dummy2, wave_delayer, iz_endless, carnie_magician, ...
 *
 * Three independent timers start props Actions[0] / [1] / [2] (sub_bf7e8c @ 0xbf7e8c):
 *   - slot 0 (TELEPORT_OTHER): TeleportOtherStartTime (+0x250), then every TimeBetweenTeleportOther (+0x25c) -> Actions[0]
 *   - slot 1 (TELEPORT_SELF):  TeleportSelfStartTime (+0x254), then every TimeBetweenTeleportSelf (+0x260) -> Actions[1]
 *   - slot 2 (SPAWN_DOVE):     DoveSpawnStartTime (+0x258), then every TimeBetweenDoveSpawn (+0x264) -> Actions[2]
 * Solstice's ra lists ZombieRaRefund three times with slots 1 & 2 at 9999999 s (raises wand every 15 s);
 * boss_leafgal_phase2 lists ZombieBossLeafgalShootingAttackPhase2 three times with slot 0 every 8 s;
 * barrel_ambush, dummy2, wave_delayer and iz_endless list ZombieNoHeal at 99999999 s.
 */
import { ZombieWithActions } from "./ZombieWithActions.mjs";
import { CLASS_REGISTRY as ACTION_CLASSES } from "../zombieActions/ZombieActionRegistry.mjs";
import { spawnActionCanStart } from "../zombieActions/ZombieSpawnActionHandler.mjs";
import { teleportActionCanStart } from "../zombieActions/ZombieTeleportActionHandler.mjs";

// MagicianActionStatus enum registered by sub_bf7230 @ 0xbf7230:
// TELEPORT_OTHER = 0, TELEPORT_SELF = 1, SPAWN_DOVE = 2, NO_ACTION = 3
const MAGICIAN_READY = 3;

function readMagicianProps(magician, board) {
  if (typeof magician.cppProps === "function") {
    const cp = magician.cppProps();
    if (cp && Object.keys(cp).length > 0) return cp;
  }
  const zm = board && typeof board._h4_getZombieMeta === "function" ? board._h4_getZombieMeta(magician) : null;
  return (zm && zm.props)
    || (magician.obb && magician.obb.props && magician.obb.props.objdata)
    || magician.rawProps
    || {};
}

function readBoardTime(magician, board) {
  if (board && typeof board.time === "number") return board.time;
  if (typeof magician.cppTime === "function") return magician.cppTime();
  return 0;
}

function promoteActionDefInstance(rawDef) {
  if (!rawDef || typeof rawDef !== "object") return null;
  const oc = String(rawDef.objclass || "");
  const DefCtor = oc && ACTION_CLASSES[oc];
  if (typeof DefCtor === "function" && !(rawDef instanceof DefCtor)) {
    if (typeof rawDef.getField === "function" && !Object.prototype.hasOwnProperty.call(rawDef, "getField")) {
      const boundGetField = rawDef.getField;
      Object.defineProperty(rawDef, "getField", {
        value: boundGetField,
        writable: true,
        configurable: true,
        enumerable: false,
      });
    }
    Object.setPrototypeOf(rawDef, DefCtor.prototype);
  }
  return rawDef;
}

// Checks definition start readiness (0x1491834 on ZombieSpawnActionDefinition, 0x148c228 on ZombieTeleportActionDefinition)
function checkMagicianActionCanStart(def, magician) {
  const promoted = promoteActionDefInstance(def);
  if (!promoted) return false;
  if (typeof promoted.registerActionSymbols === "function") {
    return Boolean(promoted.registerActionSymbols(magician));
  }
  if (promoted.objclass === "ZombieSpawnActionDefinition") return spawnActionCanStart(promoted, magician);
  if (promoted.objclass === "ZombieTeleportActionDefinition") return teleportActionCanStart(promoted, magician);
  return true;
}

// sub_bf7e8c @ 0xbf7e8c: on the lawn (sub_c4d4cc @ 0xc4d4cc: grid column < 9, unsigned) and ready (i32_490 == 3),
// the first elapsed timer claims i32_490 = 0 / 1 / 2, reschedules by TimeBetween*, checks definition readiness, and
// starts Actions[slot] via sub_107af44 @ 0x107af44 (createActionHandler + state 16). If no action starts and
// the zombie is not immobilized (sub_c419d4 @ 0xc419d4), i32_490 resets to 3 (NO_ACTION).
function tickMagicianActionTimers(magician, board = null) {
  const b = board || magician.m_board || null;
  if (b && !magician.m_board) {
    Object.defineProperty(magician, "m_board", { value: b, writable: true, enumerable: false, configurable: true });
  }
  if (!magician._b06TimersReady) {
    magician.setupFromProps(b);
  }
  const p = readMagicianProps(magician, b);
  const now = readBoardTime(magician, b);
  const S = (typeof window !== "undefined" && window.PvZ2ApkShared) || {};
  const lawnX = Number((b && b.LAWN_X) ?? S.LAWN_X ?? 457.0);
  const cellW = Number((b && b.CELL_W) ?? S.CELL_W ?? 98.6);
  const col = Math.floor((Number(magician.x || 0) - lawnX) / cellW);
  const isCppCore = Boolean(typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.cppCoresOn);

  if (!isCppCore && Array.isArray(magician._h3Actions)) {
    magician._magicianTimersSynced = true;
    if (col >= 0 && col < 9) {
      magician.actionPhase = "Attacking";
    }
    for (let i = 0; i < magician._h3Actions.length; i++) {
      const st = magician._h3Actions[i];
      if (st) st.cooldown = 999999;
    }
  }

  // In default runtime, wait while an action windup / smashClip or active handler is still running (mirrors state 17)
  if (
    !isCppCore
    && (
      (magician.smashTimer || 0) > 0
      || (magician._b06ActiveHandler && !magician._b06ActiveHandler.cppIsDone())
      || Boolean(magician._b06SpawnRunner)
      || (magician._b06TeleportHandler && !magician._b06TeleportHandler.cppIsDone())
    )
  ) {
    return false;
  }

  if (col >= 0 && col < 9 && magician.m_cppMagicianSlot === MAGICIAN_READY) {
    const defs = isCppCore
      ? magician.cppActionDefinitions()
      : (Array.isArray(magician._h3Actions) ? magician._h3Actions.map((st) => st && st.def) : []);
    let slot = -1;
    if (now > magician.m_cppNextTeleportOther) {
      slot = 0;
      magician.m_cppNextTeleportOther = now + Number(p.TimeBetweenTeleportOther ?? 0);
    } else if (now > magician.m_cppNextTeleportSelf) {
      slot = 1;
      magician.m_cppNextTeleportSelf = now + Number(p.TimeBetweenTeleportSelf ?? 0);
    } else if (now > magician.m_cppNextDove) {
      slot = 2;
      magician.m_cppNextDove = now + Number(p.TimeBetweenDoveSpawn ?? 0);
    }
    if (slot >= 0) {
      magician.m_cppMagicianSlot = slot;
      const def = promoteActionDefInstance(defs[slot]);
      if (def && checkMagicianActionCanStart(def, magician)) {
        if (isCppCore) {
          // sub_107af44 @ 0x107af44: create handler via definition.createActionHandler and enter state 16
          const handler = typeof def.createActionHandler === "function"
            ? def.createActionHandler(magician)
            : magician.cppCreateActionHandler(def);
          if (handler) {
            handler.m_zombie = magician;
            handler.m_definition = def;
            handler.m_done = false;
            (magician.m_cppActionQueue || (magician.m_cppActionQueue = [])).push(handler);
            magician.cppSetState(16);
            return true;
          }
        } else if (Array.isArray(magician._h3Actions) && magician._h3Actions[slot]) {
          magician._h3Actions[slot].def = def;
          magician._h3Actions[slot].cooldown = 0;
          magician.m_cppMagicianSlot = MAGICIAN_READY;
          return true;
        }
      }
    }
  }
  // sub_c419d4 @ 0xc419d4: reset slot to NO_ACTION (3) when not immobilized by freeze / stun / butter
  const immobilized = (magician.freezeTimer || 0) > 0 || (magician.stunTimer || 0) > 0 || (magician.butterTimer || 0) > 0;
  if (!immobilized) magician.m_cppMagicianSlot = MAGICIAN_READY;
  return false;
}

function libPropsFlag(name) {
  // OBB PROPERTYSHEETS.json LibProps (libSnowie LibProperties, read through libSnowie sub_7f28c)
  const cfg = typeof window !== "undefined" && window.PvZ2Apk ? window.PvZ2Apk.LibPropertiesConfig : null;
  return Boolean(cfg && cfg[name]);
}

export class ZombieCarnieMagician extends ZombieWithActions {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2417bb8",
    virtualSlotCount: 215,
    rttiChain: [
      "ZombieCarnieMagician",
      "ZombieWithActions",
      "Zombie",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [
      "ra",
      "ra_new",
      "barrel_ambush",
      "boss_leafgal_phase2",
      "miniboss",
      "dummy2",
      "wave_delayer",
      "iz_endless",
      "doublewave",
      "dino_s16",
      "lostcity_nlc19",
      "zombie_mover",
      "triggerer_once",
      "triggerer_constant",
      "magician_template1",
      "magician_template2",
      "magician_template3",
      "magician_template4",
      "magician_template5",
      "magician_template6",
      "magician_template7",
      "magician_template8",
      "magician_template9",
      "magician_template10",
    ],
    referencedClipsAndEvents: ["enchantmint"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieCarnieMagician" });
  }

  // ZombieCarnieMagician::vfunc_69 @ 0xc12b78
  onHitByEmp() {
    // 0xc12b78 (4 bytes): empty return (Magician ignores EMPeach stun hook)
  }

  // ZombieCarnieMagician::vfunc_71 @ 0xbf7bd4
  onConditionApplied(boardOrCond = null, condEnumVal = null, _dur = 0, cLow = "") {
    // libSnowie hooks this slot with sub_7fe90: when LibProps RemoveMagicianImmunities (LibProperties offset 25, OBB true)
    // is set it returns without running 0xbf7bd4, so the Solstice magicians (ra, dark_werewolf, ...) can be hypnotized
    // and shrunk
    if (libPropsFlag("RemoveMagicianImmunities")) return true;
    // 0xbf7bd4: checks condition enum 43 (shrinking) or 23 (hypnotized) and calls sub_c420d0 @ 0xc420d0 to clear it
    const code = typeof boardOrCond === "number" ? boardOrCond : Number(condEnumVal);
    const name = String(typeof boardOrCond === "string" ? boardOrCond : (cLow || "")).toLowerCase();
    if (code === 23 || code === 43 || code === 44 || name === "hypnotized" || name === "shrinking" || name === "shrunken") {
      if (this.activeConditions) {
        if (code === 23 || name === "hypnotized") this.activeConditions.hypnotized = 0;
        if (code === 43 || code === 44 || name === "shrinking" || name === "shrunken") {
          this.activeConditions.shrinking = 0;
          this.activeConditions.shrunken = 0;
        }
      }
      if (code === 23 || name === "hypnotized") {
        this.hypnotized = false;
        this.walkingRight = false;
      }
      return false;
    }
    return true;
  }

  // ZombieCarnieMagician::vfunc_93 @ 0xbf7bec
  isImmuneToPlantEffect(plantOrType = null, board = null) {
    // 0xbf7bec: checks plant tags/family (+120, sub_603560) for 11-byte "enchantmint" -> returns 0 (immune / blocked);
    // otherwise returns sub_1364d84 @ 0x1364d84 (ImmuneToPlantRestrictionSet @ props + 624) ^ 1 (1 = allowed, 0 = immune)
    const b = board || this.m_board || null;
    let plantId = "";
    const tags = [];
    if (typeof plantOrType === "string") {
      plantId = plantOrType.toLowerCase();
    } else if (plantOrType && typeof plantOrType === "object") {
      plantId = String(plantOrType.id || plantOrType.typeName || "").toLowerCase();
      if (typeof plantOrType.family === "string") tags.push(plantOrType.family.toLowerCase());
      if (typeof plantOrType.plantFamily === "string") tags.push(plantOrType.plantFamily.toLowerCase());
      if (Array.isArray(plantOrType.tags)) {
        for (const t of plantOrType.tags) tags.push(String(t || "").toLowerCase());
      }
    }
    if (plantId && b && b.plantMap && typeof b.plantMap.get === "function") {
      const pCat = b.plantMap.get(plantId);
      if (pCat) {
        if (typeof pCat.family === "string") tags.push(pCat.family.toLowerCase());
        if (typeof pCat.plantFamily === "string") tags.push(pCat.plantFamily.toLowerCase());
        const tData = pCat.obb && pCat.obb.type && pCat.obb.type.objdata;
        if (tData && typeof tData.PlantFamily === "string") tags.push(tData.PlantFamily.toLowerCase());
        if (tData && Array.isArray(tData.Tags)) {
          for (const t of tData.Tags) tags.push(String(t || "").toLowerCase());
        }
      }
    }
    if (plantId === "enchantmint" || tags.includes("enchantmint")) {
      return 0;
    }
    // sub_bf7a78 @ 0xbf7a78 -> ImmuneToPlantRestrictionSet (+0x270 / +624) evaluated by sub_1364d84 @ 0x1364d84
    const p = readMagicianProps(this, b);
    const setSpec = p && p.ImmuneToPlantRestrictionSet;
    if (!setSpec || typeof setSpec !== "object") return 1;
    const rawList = Array.isArray(setSpec.List) ? setSpec.List : [];
    const inList = Boolean(plantId) && rawList.some((entry) => String(entry || "").toLowerCase() === plantId);
    const listType = String(setSpec.ListType || "excludelist").toLowerCase();
    // sub_1364d84: ListType == 0 ("excludelist") -> restricted = inList; ListType == 1 ("includelist") -> restricted = !inList
    const restricted = listType === "includelist" ? !inList : inList;
    return restricted ? 0 : 1;
  }

  // ZombieCarnieMagician::vfunc_124 @ 0xbf7e5c
  updateStateWalk(board = null) {
    // 0xbf7e5c: sub_bf7e8c(this), sub_107bd00(this, 1), then Zombie::vfunc_124 (0xc506b4)
    tickMagicianActionTimers(this, board);
    this.m_cppActionPhase = 1;
    this.m_cppPendingState = 1;
    return false;
  }

  // ZombieCarnieMagician::vfunc_127 @ 0xbf839c
  updateStateEat(board = null) {
    // 0xbf839c: sub_bf7e8c(this), sub_107bd00(this, 2), then Zombie::vfunc_127 (0xc5082c)
    tickMagicianActionTimers(this, board);
    this.m_cppActionPhase = 2;
    this.m_cppPendingState = 2;
    return false;
  }

  // ZombieCarnieMagician::vfunc_169 @ 0xbf79d0
  setupFromProps(board = null) {
    // 0xbf79d0: ZombieWithActions::vfunc_169 (0x107ac44), sub_bf7a78(this), TimeMgr::m_curTime +
    // TeleportOtherStartTime (+0x250 -> +0x484), TeleportSelfStartTime (+0x254 -> +0x488), i32_490 = 3 (NO_ACTION),
    // DoveSpawnStartTime (+0x258 -> +0x48c), sub_107bd00(this, 1)
    if (typeof super.setupFromProps === "function") {
      super.setupFromProps(board);
    } else {
      this.m_cppActionCounter = 0;
      this.m_cppLastActionRigState = 0;
      this.m_cppPendingState = -1;
      this.m_cppActionRigState = -1;
      this.m_cppActionQueue = [];
      this.m_cppHandler = null;
    }
    const b = board || this.m_board || null;
    const p = readMagicianProps(this, b);
    const now = readBoardTime(this, b);
    this.m_cppNextTeleportOther = now + Number(p.TeleportOtherStartTime ?? 0);
    this.m_cppNextTeleportSelf = now + Number(p.TeleportSelfStartTime ?? 0);
    this.m_cppMagicianSlot = MAGICIAN_READY;
    this.m_cppNextDove = now + Number(p.DoveSpawnStartTime ?? 0);
    this.m_cppActionPhase = 1;
    this.m_cppPendingState = 1;
    this._magicianTimersSynced = true;
    this._b06TimersReady = true;
  }

  // ZombieCarnieMagician::vfunc_199 @ 0xc12b7c
  isCommandImmune() {
    // 0xc12b7c returns 1 in libPVZ2.so; libSnowie hooks it with sub_7fe74, which returns LibProps
    // RemoveMagicianImmunities (LibProperties offset 25) == 0
    return libPropsFlag("RemoveMagicianImmunities") ? 0 : 1;
  }
}
