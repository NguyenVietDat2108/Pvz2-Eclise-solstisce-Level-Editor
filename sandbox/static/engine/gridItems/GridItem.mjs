/**
 * GridItem.mjs
 * Pure ES6 base class of libPVZ2.so GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject.
 * Extended by all 59 concrete GridItem*.mjs subclasses (libPVZ2.so + libSnowie.so).
 */
import { BOARD_SPACE, boxesOverlap600p, gridToBoardX, gridToBoardY } from "../core/BoardCoordinates.mjs";
import { BoardEntity } from "../core/BoardEntity.mjs";
import { DamageFlags, DamageInfo, ZombieCondition } from "../core/CombatTypes.mjs";

// FLT_MAX (0x7f7fffff) used by GridItem condition tracker sub-timer reset in sub_80633c @ 0x80633c
const CONDITION_NEXT_TICK_INF = 3.4028234663852886e38;

// GridItemPropertySheet.Height enum mapping (GridItem::vfunc_45 @ 0x806d28, offset +0x34)
const GRID_HEIGHT_ENUM = Object.freeze({
  ground: 0,
  low: 1,
  normal: 2,
  tall: 3,
});

function resolveGridBoard(self, boardArg) {
  if (boardArg && typeof boardArg === "object") return boardArg;
  if (self && self.m_board && typeof self.m_board === "object") return self.m_board;
  if (self && self.board && typeof self.board === "object") return self.board;
  return null;
}

function hasOwnKeys(o) {
  for (const k in o) if (Object.hasOwn(o, k)) return true;
  return false;
}

// sub_8065b4 @ 0x8065b4 / sub_13f6218 @ 0x13f6218: resolve GridItemPropertySheet (+296 / 0x128)
function resolveGridPropertySheet(self, board) {
  if (self && self.m_props && typeof self.m_props === "object") return self.m_props;
  if (board && typeof board._h4_getGridMeta === "function") {
    const gm = board._h4_getGridMeta(self);
    // A type whose sheet lives in the level (DARK2.json custom_spend_2 -> CustomSpend_2@CurrentLevel) has no fields in the stock table:
    // the actor carries the level's own sheet, so an empty stock sheet must not hide it.
    if (gm && gm.props && hasOwnKeys(gm.props)) return gm.props;
  }
  if (self && self.props && typeof self.props === "object") return self.props;
  if (self && self.rawProps && typeof self.rawProps === "object") return self.rawProps;
  const obbProps = self && self.obb && self.obb.props && self.obb.props.objdata;
  if (obbProps && typeof obbProps === "object") return obbProps;
  const catProps = self && self.catalogRecord && self.catalogRecord.obb && self.catalogRecord.obb.props && self.catalogRecord.obb.props.objdata;
  return (catProps && typeof catProps === "object") ? catProps : {};
}

function resolveGridCell(self) {
  const col = Number.isFinite(Number(self && self.col))
    ? Math.trunc(Number(self.col))
    : (Number.isFinite(Number(self && self.gridCol)) ? Math.trunc(Number(self.gridCol)) : 0);
  const row = Number.isFinite(Number(self && self.row))
    ? Math.trunc(Number(self.row))
    : (Number.isFinite(Number(self && self.gridRow)) ? Math.trunc(Number(self.gridRow)) : 0);
  return { col, row };
}

function resolveBoardTimeSeconds(self, board, dt) {
  if (board) {
    if (Number.isFinite(board.time)) return Number(board.time);
    if (Number.isFinite(Number(board.simTime))) return Number(board.simTime);
    if (Number.isFinite(Number(board.elapsed))) return Number(board.elapsed);
    if (Number.isFinite(Number(board.boardTime))) return Number(board.boardTime);
  }
  const prev = Number.isFinite(Number(self && self._cppCondClock)) ? Number(self._cppCondClock) : 0;
  const step = Number.isFinite(Number(dt)) && Number(dt) > 0 ? Number(dt) : 0;
  const next = prev + step;
  if (self) self._cppCondClock = next;
  return next;
}

function ensureGridConditionTracker(self) {
  if (!self.m_conditionTracker || typeof self.m_conditionTracker !== "object") {
    self.m_conditionTracker = {
      owner: self,
      entries: new Map(),
      dirty: false,
      preTickCount: 0,
    };
  }
  return self.m_conditionTracker;
}

// libSnowie sub_985cc @ 0x985cc inline hook pre-tick: calls 0x8003f8 on (this + 128) before GridItem::vfunc_29
function stepConditionTrackerSnowiePreTick(self, curTime) {
  const tracker = ensureGridConditionTracker(self);
  tracker.owner = self;
  tracker.preTickCount = (tracker.preTickCount || 0) + 1;
  for (const entry of tracker.entries.values()) {
    if (!entry || !entry.active) continue;
    if (Number.isFinite(entry.endTime) && curTime >= entry.endTime) {
      entry.pendingExpire = true;
    }
  }
}

// sub_8070c0 @ 0x8070c0 -> sub_80749c @ 0x80749c: attach "haunted" GhostPepper effect on condition 2
function attachGridConditionVisualEffect(self, condId, board) {
  if (Number(condId) !== 2) return;
  if (!self.m_attachedEffects || typeof self.m_attachedEffects !== "object") {
    self.m_attachedEffects = Object.create(null);
  }
  // sub_80749c @ 0x80749c: key "haunted" (0x6e756168), POPANIM_EFFECTS_GHOSTPEPPER_ATTACK_GHOSTS clip "animation", offset (0, 30.0f), pivot (0.5f, 0.5f)
  const fx = {
    key: "haunted",
    popAnimId: "POPANIM_EFFECTS_GHOSTPEPPER_ATTACK_GHOSTS",
    clip: "animation",
    offsetX: 0.0,
    offsetY: 30.0,
    pivotX: 0.5,
    pivotY: 0.5,
  };
  self.m_attachedEffects.haunted = fx;
  if (board && typeof board._attachEntityPopAnimEffect === "function") {
    board._attachEntityPopAnimEffect(self, fx);
  }
}

// sub_662360 @ 0x662360: detach named attached PopAnim effect ("haunted" on condition 2 expiry in sub_80633c @ 0x80633c)
function removeGridAttachedEffect(self, effectKey, board) {
  if (self && self.m_attachedEffects && Object.prototype.hasOwnProperty.call(self.m_attachedEffects, effectKey)) {
    delete self.m_attachedEffects[effectKey];
  }
  if (board && typeof board._removeEntityPopAnimEffect === "function") {
    board._removeEntityPopAnimEffect(self, effectKey);
  }
}

// sub_80633c @ 0x80633c: update GridItem condition tracker (+128), expire timed conditions, clear "haunted" on cond 2
function updateGridConditionTracker(self, board, curTime) {
  const tracker = ensureGridConditionTracker(self);
  tracker.owner = self;
  for (const [condId, entry] of tracker.entries.entries()) {
    if (!entry || !entry.active) continue;
    if (curTime > entry.nextTickTime) {
      entry.nextTickTime = CONDITION_NEXT_TICK_INF;
    }
    if (curTime > entry.endTime) {
      entry.active = false;
      entry.endTime = 0;
      entry.param = 0;
      tracker.dirty = true;
      if (condId === 2) {
        removeGridAttachedEffect(self, "haunted", board);
      }
    }
  }
}

// sub_800550 @ 0x800550: apply timed condition {cond, duration, param} onto tracker (+128)
function applyConditionToGridTracker(self, board, condId, duration, param) {
  const cid = Math.trunc(Number(condId));
  const dur = Number(duration);
  if (!Number.isFinite(cid) || cid < 0 || !Number.isFinite(dur) || dur <= 0) return;
  const curTime = resolveBoardTimeSeconds(self, board, 0);
  const tracker = ensureGridConditionTracker(self);
  const prev = tracker.entries.get(cid);
  const endTime = curTime + dur;
  if (prev && prev.active) {
    if (endTime > prev.endTime) prev.endTime = endTime;
    prev.param = Number(param || 0);
  } else {
    tracker.entries.set(cid, {
      cond: cid,
      active: true,
      endTime,
      nextTickTime: curTime,
      param: Number(param || 0),
      pendingExpire: false,
    });
  }
  tracker.dirty = true;
  attachGridConditionVisualEffect(self, cid, board);
}

// GridItem direct condition call 0x806ab4; numeric reflected condition
// IDs use the existing tracker. No names guessed for unresolved enum.
export function applyNativeGridCondition(board,item,entry) {
  if(!item||!entry)return;
  const id=entry.cond??entry.condition??entry.id;
  if(typeof id!=="number"&&!/^\d+$/.test(String(id)))return;
  applyConditionToGridTracker(item,board,id,entry.duration??entry.dur??0,entry.value??0);
}
export function tickNativeGridConditions(board,item) {
  if(!item?.m_conditionTracker)return;
  const time=resolveBoardTimeSeconds(item,board,0);
  stepConditionTrackerSnowiePreTick(item,time);
  updateGridConditionTracker(item,board,time);
}

function normalizeGridPlantTypeName(plantArg) {
  if (!plantArg) return "";
  if (typeof plantArg === "string") return plantArg.trim().toLowerCase();
  if (typeof plantArg === "object") {
    const raw = plantArg.TypeName || plantArg.typeName || plantArg.plantType || plantArg.id || "";
    return String(raw).trim().toLowerCase();
  }
  return String(plantArg).trim().toLowerCase();
}

// Resolve both C++ signature (plantTypeOrId, reasonsOut, board) and sandbox signature (board, plantId, plantChain)
function unpackPlantingRestrictionArgs(self, arg0, arg1, arg2) {
  const arg0LooksLikeBoard = Boolean(
    arg0 &&
    typeof arg0 === "object" &&
    !Array.isArray(arg0) &&
    (Array.isArray(arg0.gridItems) || Array.isArray(arg0.plants) || typeof arg0._h4_getGridMeta === "function" || typeof arg0._h2_evalGridRestriction === "function")
  );
  if (arg0LooksLikeBoard) {
    return {
      board: arg0,
      plantId: normalizeGridPlantTypeName(arg1),
      reasonsOut: Array.isArray(arg2) ? arg2 : null,
      plantChain: Array.isArray(arg2) ? arg2 : null,
    };
  }
  return {
    board: resolveGridBoard(self, arg2),
    plantId: normalizeGridPlantTypeName(arg0),
    reasonsOut: Array.isArray(arg1) ? arg1 : null,
    plantChain: null,
  };
}

// sub_13656c0 @ 0x13656c0 + sub_136742c @ 0x136742c: evaluate PropertySheet PlantingRestrictions (+0x40)
function evaluateSheetPlantingRestrictions(restr, plantId, reasonsOut) {
  if (!restr || typeof restr !== "object") return true;
  const rawList = Array.isArray(restr.List) ? restr.List : null;
  if (!rawList) return true;
  let inList = false;
  for (let i = 0; i < rawList.length; i++) {
    if (normalizeGridPlantTypeName(rawList[i]) === plantId && plantId !== "") {
      inList = true;
      break;
    }
  }
  const rawType = restr.ListType;
  let isExclusionList = true;
  if (typeof rawType === "number") {
    // sub_13656c0 @ 0x13656c0: ListType (+0x8) == 0 => allow-only list; non-zero => disallow list
    isExclusionList = rawType !== 0;
  } else if (typeof rawType === "string") {
    const lowType = rawType.trim().toLowerCase();
    if (lowType === "whitelist" || lowType === "include" || lowType === "allow" || lowType === "only") {
      isExclusionList = false;
    }
  }
  const allowed = isExclusionList ? !inList : inList;
  if (!allowed && Array.isArray(reasonsOut)) {
    const reason = restr.Reason !== undefined ? restr.Reason : 0;
    if (!reasonsOut.includes(reason)) {
      reasonsOut.push(reason);
    }
  }
  return allowed;
}

function checkIsClassInChain(self, targetClass) {
  if (!self) return false;
  if (self.gridClass === targetClass || self.constructor?.name === targetClass) return true;
  if (Array.isArray(self.classChain) && self.classChain.includes(targetClass)) return true;
  const rtti = self.constructor?.binaryMetadata?.rttiChain;
  return Array.isArray(rtti) && rtti.includes(targetClass);
}

export class GridItem extends BoardEntity {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    rttiChain: ["GridItem", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
  });

  constructor(catalogRecord, {
    col = 0,
    row = 0,
    portalWorld = "",
    linkedPool = null,
    classNameOverride = null,
  } = {}) {
    const gridClass = classNameOverride || (catalogRecord && catalogRecord.gridClass) || "GridItem";
    super(gridClass, {
      col,
      row,
      boardX: gridToBoardX(col),
      boardY: gridToBoardY(row),
    });

    this.catalogRecord = catalogRecord || {};
    this.rawProps =
      (catalogRecord && catalogRecord.obb && catalogRecord.obb.props && catalogRecord.obb.props.objdata) || {};
    this.id = (catalogRecord && catalogRecord.id) || "gravestone_egypt";
    this.name = (catalogRecord && catalogRecord.name) || this.id;
    this.gridClass = gridClass;
    this.popAnim = (catalogRecord && catalogRecord.popAnim) || "";
    this.popAnimRenderOffset = (catalogRecord && catalogRecord.popAnimRenderOffset) || null;
    this.popAnimRenderScale = (catalogRecord && catalogRecord.popAnimRenderScale) || { x: 1, y: 1 };
    this.damageStateCount = Math.max(1, Number((catalogRecord && catalogRecord.damageStateCount) || 1));

    const baseHp = Number((catalogRecord && catalogRecord.hp) ?? this.rawProps.Hitpoints);
    this.maxHp = Number.isFinite(baseHp) && baseHp > 0 ? baseHp : 700;
    this.hp = this.maxHp;

    const idLow = this.id.toLowerCase();
    const clsLow = gridClass.toLowerCase();

    this.isGravestone = clsLow.includes("gravestone") || idLow.startsWith("gravestone");
    this.isGoldTile = clsLow.includes("goldtile") || idLow.includes("goldtile");
    this.isPowerTile = clsLow.includes("powertile") || clsLow.includes("linkedtile") || idLow.startsWith("powertile");
    this.isSliderTile = clsLow.includes("slidertile") || idLow.includes("slider");
    this.isPlantTrapBlock = idLow === "planttarget_iceblock" || idLow === "planttarget_squid";
    this.isZombieIceBlock = idLow === "zombietarget_iceblock";
    this.isSurfboard = idLow.includes("surfboard") || clsLow.includes("surfboard");
    this.isTent = idLow.includes("tent") || clsLow === "griditemtent";
    this.isBackpack = idLow.includes("backpack") || clsLow.includes("backpack");
    this.isHealerStaff = clsLow.includes("healerstaff") || idLow.includes("healer_staff");
    this.isPortal = clsLow.includes("portal") || idLow.includes("portal");
    this.isHoloShield = idLow.includes("holoshield") || clsLow.includes("infinutshield");
    this.isCrater = clsLow.includes("crater") || idLow.includes("crater") || idLow.includes("scorch");
    this.isPuddleOrHazard =
      clsLow.includes("sap") ||
      clsLow.includes("butter") ||
      clsLow.includes("oil") ||
      clsLow.includes("poison") ||
      clsLow.includes("lava") ||
      clsLow.includes("puddle") ||
      clsLow.includes("bombegranateseeds");

    this.isFloorPlate =
      this.isGoldTile ||
      this.isPowerTile ||
      this.isSliderTile ||
      this.isCrater ||
      this.isPuddleOrHazard ||
      clsLow.includes("triggertile") ||
      clsLow.includes("boosttile") ||
      clsLow.includes("scoretile") ||
      clsLow.includes("sacrificetile");
    this.invincible = this.isFloorPlate;
    this.blocksPlanting =
      this.isGravestone ||
      this.isSurfboard ||
      this.isTent ||
      this.isBackpack ||
      this.isHealerStaff ||
      this.isCrater ||
      this.isZombieIceBlock;
    const initProps = resolveGridPropertySheet(this, null);
    const initHitRectW = 64 + Math.trunc(Number((initProps && initProps.HitRectOffsetWidth) || 0));
    const initHitRectOffX = Math.trunc(Number((initProps && initProps.HitRectOffsetX) || 0));
    // the hit rect of vfunc_20 (0x806550) moved 1000 board units or more lies off the lawn (576 wide): nothing hits it
    this.hasDirectHitRect = initHitRectW > 0 && Math.abs(initHitRectOffX) < 1000 && idLow !== "gravestone_tutorial";
    this.blocksStraightProjectiles =
      this.hasDirectHitRect && (
        this.isGravestone ||
        this.isSurfboard ||
        this.isTent ||
        this.isBackpack ||
        this.isHealerStaff ||
        this.isPlantTrapBlock ||
        this.isZombieIceBlock
      );
    this.isBiteableObstacle =
      this.hasDirectHitRect && (this.blocksStraightProjectiles || idLow.includes("arcade") || idLow.includes("speaker"));

    this.portalWorld = portalWorld || this._inferPortalWorld();
    this.linkedShieldPool = linkedPool;
    this.powerTileGroup = this._inferPowerTileGroup();
    this.goldTileHasProducedSun = false;
    this.goldTileSunCooldown = 0;
    this.tentSpawnTimer = 11.0;
    this.craterExpireTimer = this.isCrater ? 18.0 : 0;
    this.hazardExpireTimer = this.isPuddleOrHazard ? 12.0 : 0;
    this._spawnInitialized = false;
  }

  _inferPortalWorld() {
    if (!this.isPortal) return "";
    const low = this.id.toLowerCase();
    for (const w of ["egypt", "pirate", "west", "future", "dark", "beach", "iceage", "lostcity", "eighties", "dino"]) {
      if (low.includes(w)) return w;
    }
    return "modern";
  }

  _inferPowerTileGroup() {
    if (!this.isPowerTile) return "";
    const low = this.id.toLowerCase();
    if (low.includes("alpha") || low.endsWith("_a") || low.includes("green")) return "alpha";
    if (low.includes("beta") || low.endsWith("_b") || low.includes("red")) return "beta";
    if (low.includes("gamma") || low.endsWith("_c") || low.includes("cyan")) return "gamma";
    if (low.includes("delta") || low.endsWith("_d") || low.includes("yellow")) return "delta";
    if (low.includes("epsilon") || low.endsWith("_e") || low.includes("purple")) return "epsilon";
    return "alpha";
  }

  getHitRect600p() {
    const offX = Number(this.catalogRecord.hitRectOffsetX || 0);
    const offW = Number(this.catalogRecord.hitRectOffsetWidth || 0);
    return {
      mX: Math.trunc(this.boardX - 26 + offX),
      mY: Math.trunc(this.boardY - 64),
      mWidth: Math.max(16, 52 + offW),
      mHeight: 64,
    };
  }

  onSpawn(_board) {}

  onUpdate(_dt, _board) {}

  // GridItem::vfunc_7 @ 0x80623c
  initObject(board = null) {
    const b = resolveGridBoard(this, board);
    if (b) this.m_board = b;
    this.m_props = resolveGridPropertySheet(this, b);
    // sub_96c4d8 @ 0x96c4d8: register CanPlantAt message listener (0x5fe6d4 -> sub_8062d8)
    const listener = (cell, plantType, reasonsOut) => {
      const { col, row } = resolveGridCell(this);
      if (!cell || cell.col !== col || cell.row !== row) return true;
      return this.evaluatePlantingRestrictions(plantType, reasonsOut, b);
    };
    this.m_canPlantListener = listener;
    if (b) {
      if (!Array.isArray(b._cppGridCanPlantListeners)) {
        b._cppGridCanPlantListeners = [];
      }
      if (!b._cppGridCanPlantListeners.includes(listener)) {
        b._cppGridCanPlantListeners.push(listener);
      }
    }
  }

  // GridItem::vfunc_11 @ 0x6bce5c
  onRemovingFromBoard(board = null) {
    // 0x6bce5c: delegates removal cleanup through sub_8079e8 (replaced in Solstice by libSnowie sub_90d38 @ 0x90d38)
    // GridItem::vfunc_11 @ 0x6bce5c + libSnowie sub_90d38 @ 0x90d38 (hooks 0x8079e8 on GridItemAnimation teardown)
    const b = resolveGridBoard(this, board);
    this.m_props = resolveGridPropertySheet(this, b);
    if (b && Array.isArray(b._cppGridCanPlantListeners) && this.m_canPlantListener) {
      const idx = b._cppGridCanPlantListeners.indexOf(this.m_canPlantListener);
      if (idx >= 0) b._cppGridCanPlantListeners.splice(idx, 1);
    }
    this.m_canPlantListener = null;
    // libSnowie sub_90d38: if RTTI matches GridItemAnimation (0x76cdbc) and not GridItemScoreTile (0xa0e25c),
    // preserve final PopAnimRig transform state (0x5e0af4 -> sub_9dbc20 @ 0x9dbc20) when *(rig + 272) == 0.
    if (checkIsClassInChain(this, "GridItemAnimation") && !checkIsClassInChain(this, "GridItemScoreTile")) {
      const rig = this.m_animRig || this.animRig || null;
      if (rig && !rig._snowieTransformPreserved) {
        rig._snowieTransformPreserved = true;
        if (this.m_cachedCollisionRect) {
          rig.lastBoardBounds = { ...this.m_cachedCollisionRect };
        }
      }
    }
  }

  // GridItem::vfunc_20 @ 0x806550
  getCollisionRect(board = null) {
    const b = resolveGridBoard(this, board);
    const props = resolveGridPropertySheet(this, b);
    const { col, row } = resolveGridCell(this);
    // vfunc_20: {x: col*64 + 200, y: row*76 + 159, w: 64, h: 76}, then x += HitRectOffsetX (+0x2c) and w += HitRectOffsetWidth
    // (+0x30) from the property sheet (sub_8065b4 only resolves that sheet).
    const offX = Math.trunc(Number(props.HitRectOffsetX || 0));
    const offW = Math.trunc(Number(props.HitRectOffsetWidth || 0));
    const rect = {
      mX: (col * 64 + 200) + offX,
      mY: row * 76 + 159,
      mWidth: 64 + offW,
      mHeight: 76,
    };
    this.m_cachedCollisionRect = rect;
    this.m_rectCacheFlags = (Number(this.m_rectCacheFlags || 0) | 4);
    return rect;
  }

  // GridItem::vfunc_21 @ 0x6bcf4c
  hasBoardCollision() {
    return false;
  }

  // GridItem::vfunc_29 @ 0x806314
  updateObject(board = null, dt = 0) {
    // Hooked by libSnowie sub_985cc @ 0x985cc: invokes 0x8003f8 on (this + 128) before original GridItem::vfunc_29 (0x806314)
    const b = resolveGridBoard(this, board);
    const curTime = resolveBoardTimeSeconds(this, b, dt);
    stepConditionTrackerSnowiePreTick(this, curTime);
    // Original 0x806314: ModularRealObject::vfunc_29 (0x7bf6f8) + sub_80633c @ 0x80633c
    if (typeof this.stepCommonTimers === "function" && Number(dt) > 0) {
      this.stepCommonTimers(Number(dt));
    }
    updateGridConditionTracker(this, b, curTime);
  }

  // GridItem::vfunc_35 @ 0x806840
  applyDamage(dmgInfo = null, board = null) {
    // GridItem::vfunc_35 @ 0x806840: exits immediately unless vfunc_51 (hasHitpoints) is true
    if (!this.hasHitpoints()) return;
    const b = resolveGridBoard(this, board);
    const info = (dmgInfo && typeof dmgInfo === "object")
      ? dmgInfo
      : { amount: Number(dmgInfo) || 0, flags: 0, conditions: [] };
    const condList = Array.isArray(info.conditions) ? info.conditions : [];
    for (let i = 0; i < condList.length; i++) {
      const c = condList[i];
      if (!c) continue;
      applyConditionToGridTracker(
        this,
        b,
        c.cond ?? c.condition ?? c.id,
        c.duration ?? c.dur ?? 0,
        c.param ?? c.value ?? 0
      );
    }
    const flags = Number(info.flags ?? info.damageFlags ?? 0) | 0;
    const rawAmount = Math.max(0, Number(info.amount ?? info.damage ?? 0));
    const curHp = Number(this.hp ?? 0);
    // 0x806840: bit 0 (flags & 1) applies instant-kill damage equal to current hp (+0x118)
    const effectiveDamage = (flags & 1) !== 0 ? curHp : rawAmount;
    this.hp = curHp - effectiveDamage;
    // sub_7ca164 @ 0x7ca164: clone DamageInfo with applied effective damage and notify vfunc_62 (onDamaged)
    const appliedInfo = {
      ...info,
      amount: effectiveDamage,
      flags,
      conditions: condList.slice(),
    };
    this.onDamaged(appliedInfo, b);
    if (this.hp <= 0) {
      this.hp = 0;
      this.startDestroyAnim(b, info);
      return;
    }
    const maxHp = Number(this.maxHp ?? 0);
    if (maxHp > 0 && this.hp > maxHp) {
      this.hp = maxHp;
    }
  }

  // GridItem::vfunc_36 @ 0x806b0c
  applyInstantKillDamage(board = null) {
    // sub_7ca164 @ 0x7ca164: construct DamageInfo with instant-kill bit 0 set (+0x10 |= 1) -> vfunc_35 (applyDamage)
    const killInfo = {
      amount: 0,
      flags: 1,
      conditions: [],
    };
    this.applyDamage(killInfo, board);
  }

  // GridItem::vfunc_45 @ 0x806d28
  getEntityHeightClass(board = null) {
    const b = resolveGridBoard(this, board);
    const props = resolveGridPropertySheet(this, b);
    const h = props.Height;
    if (typeof h === "number" && Number.isFinite(h)) return Math.trunc(h);
    if (typeof h === "string") {
      const key = h.trim().toLowerCase();
      if (Object.prototype.hasOwnProperty.call(GRID_HEIGHT_ENUM, key)) {
        return GRID_HEIGHT_ENUM[key];
      }
    }
    // GridItemPropertySheet default Height is "normal" (2) when unset
    return 2;
  }

  // GridItem::vfunc_46 @ 0x6bcf54
  getBoardEntityTypeMask() {
    return 4;
  }

  // GridItem::vfunc_48 @ 0x6bcf5c
  getEntityTypeName() {
    return String(this.typeName || this.id || "");
  }

  // GridItem::vfunc_50 @ 0x76e760
  isDestroyableObstacle() {
    return true;
  }

  // GridItem::vfunc_51 @ 0x6bd04c
  hasHitpoints() {
    // 0x6bd04c: fcmp s0, #0.0 on this->f32_11c (maxHp > 0.0f)
    if (this.invincible === true || this.destructible === false) return false;
    return Number(this.maxHp ?? 0) > 0;
  }

  // GridItem::vfunc_52 @ 0x6bd05c
  isCrushableOrActiveObstacle() {
    if (!this.hasHitpoints()) return false;
    // 0x6bd05c: ubfx w0, w8, #1, #1 on this->u8_24 (team bit 1; zombie/neutral obstacle team defaults to bit 1 = 2)
    const teamBits = Number.isFinite(Number(this.teamFlags)) ? Number(this.teamFlags) : 2;
    return ((teamBits >> 1) & 1) !== 0;
  }

  // GridItem::vfunc_53 @ 0x6bd098
  isPlantTeamBreakableGridItem() {
    if (!this.hasHitpoints()) return false;
    // 0x6bd098: and w0, w8, #1 on this->u8_24 (team bit 0 = plant-allied grid item)
    const teamBits = Number.isFinite(Number(this.teamFlags)) ? Number(this.teamFlags) : 2;
    return (teamBits & 1) !== 0;
  }

  // GridItem::vfunc_54 @ 0x6bd0d4
  isActiveZombieSpawnerGridItem() {
    return false;
  }

  // GridItem::vfunc_55 @ 0x806e14
  evaluatePlantingRestrictions(arg0 = null, arg1 = null, arg2 = null) {
    const { board, plantId, reasonsOut, plantChain } = unpackPlantingRestrictionArgs(this, arg0, arg1, arg2);
    const props = resolveGridPropertySheet(this, board);
    const restr = props && props.PlantingRestrictions;
    if (!restr) return true;
    const allowed = evaluateSheetPlantingRestrictions(restr, plantId, reasonsOut);
    if (!allowed) return false;
    if (board && plantChain && typeof board._h2_evalGridRestriction === "function") {
      return Boolean(board._h2_evalGridRestriction(restr, plantId, plantChain));
    }
    return true;
  }

  // GridItem::vfunc_56 @ 0x806e44
  startDestroyAnim(board = null, damageInfo = null) {
    // 0x806e44: dispatch GridItemDestroyed event (sub_6aa9dc with 0x8051e8), call vfunc_63 (onDestroyed), queue removal (sub_8aeb28)
    const b = resolveGridBoard(this, board);
    // The live board owns the death animation and event bookkeeping; the
    // detached class path below is retained for standalone actors.
    const i = b?.gridItems?.indexOf(this) ?? -1;
    if (i >= 0 && typeof b._destroyGridItemAt === "function") {
      return b._destroyGridItemAt(i, { fromWarmThaw: Boolean(damageInfo?.fromWarmThaw) });
    }
    if (this.isDead || this.m_queuedForRemoval) return;
    const typeName = this.getEntityTypeName();
    if (b) {
      if (b.destroyedGridByType && typeName) {
        const lowKey = typeName.toLowerCase();
        b.destroyedGridByType[lowKey] = (b.destroyedGridByType[lowKey] || 0) + 1;
      }
      if (b.challengeModule && typeof b.challengeModule.notifyGridItemDestroyed === "function") {
        b.challengeModule.notifyGridItemDestroyed(this, b);
      }
    }
    this.onDestroyed(b);
    this.isDead = true;
    this.m_queuedForRemoval = true;
    if (b && Array.isArray(b.gridItems)) {
      const idx = b.gridItems.indexOf(this);
      if (idx >= 0) {
        b.gridItems.splice(idx, 1);
      }
    }
  }

  // GridItem::vfunc_57 @ 0x6bd0dc
  onRemovedAudioCleanup(_board = null) {
    return;
  }

  // GridItem::vfunc_58 @ 0x807004
  drawDebugHealthOverlay(_gfx = null, board = null) {
    const rect = ((Number(this.m_rectCacheFlags || 0) & 4) !== 0 && this.m_cachedCollisionRect)
      ? this.m_cachedCollisionRect
      : this.getCollisionRect(board);
    // 0x807004: returns rect.mX + (rect.mWidth / 2)
    return rect.mX + Math.trunc(rect.mWidth / 2);
  }

  // GridItem::vfunc_59 @ 0x8066c8
  drawDebugCollisionRect(gfx = null, board = null) {
    const rect = ((Number(this.m_rectCacheFlags || 0) & 4) !== 0 && this.m_cachedCollisionRect)
      ? this.m_cachedCollisionRect
      : this.getCollisionRect(board);
    // 0x8066c8: set debug stroke rgb(0, 0, 255) (sub_153bc10) and draw projected collision outline (sub_6d0dc0 + sub_154ef48)
    if (gfx && typeof gfx.strokeRect === "function") {
      if (typeof gfx.save === "function") gfx.save();
      gfx.strokeStyle = "rgb(0, 0, 255)";
      gfx.strokeRect(rect.mX, rect.mY, rect.mWidth, rect.mHeight);
      if (typeof gfx.restore === "function") gfx.restore();
    }
    return rect;
  }

  // GridItem::vfunc_60 @ 0x6bd0e0
  drawDebugInfoText(_gfx = null, _board = null) {
    return;
  }

  // GridItem::vfunc_61 @ 0x807ad4
  setupAnimRig(_board = null) {
    return;
  }

  // GridItem::vfunc_62 @ 0x6bd0e4
  onDamaged(_dmgInfo = null, _board = null) {
    return;
  }

  // GridItem::vfunc_63 @ 0x6bd0e8
  onDestroyed(_board = null) {
    return;
  }

  takeDamage(amount, _damageFlags = 0, board = null) {
    if (this.isDead || this.invincible) return;
    const dmg = Math.max(0, Number(amount) || 0);
    if (this.linkedShieldPool) {
      this.linkedShieldPool.hp -= dmg;
      if (this.linkedShieldPool.hp <= 0) {
        for (const seg of this.linkedShieldPool.segments) {
          seg.hp = 0;
          seg.isDead = true;
        }
      } else {
        this.hp = this.linkedShieldPool.hp;
      }
      return;
    }

    this.hp -= dmg;
    this.hitFlashTimer = 0.1;
    if (this.hp <= 0) {
      this.hp = 0;
      this.destroyWithEffects(board);
    }
  }

  destroyWithEffects(board) {
    if (this.isDead) return;
    this.isDead = true;
    if (!board) return;

    this.onDestroyed(board);
    if (board.challengeModule) {
      board.challengeModule.notifyGridItemDestroyed(this, board);
    }

    if (this.catalogRecord.breakEffectSound) {
      board._playSfx(this.catalogRecord.breakEffectSound);
    } else if (this.isGravestone) {
      board._playSfx("Play_Grave_Buster_Chomp");
    }
  }

  update(dt, board) {
    if (this.isDead) return;
    this.stepCommonTimers(dt);
    if (!this._spawnInitialized && board) {
      this._spawnInitialized = true;
      this.onSpawn(board);
    }
    this.onUpdate(dt, board);
  }
}

export { BOARD_SPACE, boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY };
