/**
 * GridItemLilyPad.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemLilyPad.
 * RTTI Inheritance: GridItemLilyPad -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2437d50 (68 virtual slots)
 * Bound Solstice Entities: lilypad
 */
import { GridItemAnimation } from "./GridItemAnimation.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./GridItem.mjs";

const LILYPAD_DEFAULT_HITPOINTS = 300; // GRIDITEMPROPS.json GridItemLilyPadDefault Hitpoints
const LILYPAD_RENDER_ORDER = 400009; // GridItemLilyPad::vfunc_44 @ 0xdef50c
const LILYPAD_PLANT_RESTRICTION_SAME_LILYPAD = 35; // GridItemLilyPad::vfunc_55 @ 0xdef2a4
const LILYPAD_PLANT_RESTRICTION_TANGLEKELP = 36; // GridItemLilyPad::vfunc_55 @ 0xdef2a4
const LILYPAD_PLANT_RESTRICTION_LIST = 9; // GridItemLilyPad::vfunc_55 @ 0xdef2a4
const LILYPAD_HIT_FLASH_DURATION = 0.25; // GridItemLilyPad::vfunc_62 @ 0xdef294
const LILYPAD_DEBUG_OFFSET_X = 16.0; // GridItemLilyPad::vfunc_60 @ 0xdef718
const LILYPAD_DEBUG_OFFSET_Y = 19.0; // GridItemLilyPad::vfunc_60 @ 0xdef718
const LILYPAD_REGION_BASE_X = 232; // GridItemLilyPad::vfunc_50 @ 0xdef5c4 (col * 64 + 232)
const LILYPAD_REGION_BASE_Y = 222; // GridItemLilyPad::vfunc_50 @ 0xdef5c4 (row * 76 + 222)
const LILYPAD_CELL_WIDTH = 64; // GridItemLilyPad::vfunc_50 @ 0xdef5c4
const LILYPAD_CELL_HEIGHT = 76; // GridItemLilyPad::vfunc_50 @ 0xdef5c4

const LILYPAD_DISALLOWED_PLANTS = Object.freeze([
  // GRIDITEMPROPS.json GridItemLilyPadDefault PlantsWhichCannotBePlantedOnLilypads.List
  "spikeweed",
  "spikerock",
  "potatomine",
  "custom_potatomine",
  "cactus",
  "celerystalker",
  "iz_celerystalker",
  "primalpotatomine",
  "escape_root",
  "thymewarp",
  "goldleaf",
  "intensivecarrot",
  "gravebuster",
  "tanglekelp",
]);

function readLilyPadProps(instance) {
  // sub_def3b0 loads GridItemLilyPadProps (Hitpoints, PlantsWhichCannotBePlantedOnLilypads, PopAnimRigClass)
  const record = instance?.catalogRecord || {};
  const props = record.props || record;
  return {
    hitpoints: Number.isFinite(props.Hitpoints) ? props.Hitpoints : LILYPAD_DEFAULT_HITPOINTS,
    rigClass: typeof props.PopAnimRigClass === "string" ? props.PopAnimRigClass : "GridItemAnimRig_LilyPad",
    disallowedList: Array.isArray(props?.PlantsWhichCannotBePlantedOnLilypads?.List)
      ? props.PlantsWhichCannotBePlantedOnLilypads.List
      : LILYPAD_DISALLOWED_PLANTS,
  };
}

function libSnowieSelectIdleClip(animRig, hasFlag424, hasFlag425) {
  // libSnowie sub_9d714 (inline hook replacing sub_9dbce4) + sub_deeb40 weighted idle selection
  // Weights from sub_deeb40: 600 (idle), 30 (idle_blink), 10 (idle_bounce), optional 30 (+0x424), 20 (+0x425)
  const choices = [
    { name: "idle", weight: 600 },
    { name: "idle_blink", weight: 30 },
    { name: "idle_bounce", weight: 10 },
  ];
  if (hasFlag424) choices.push({ name: "idle_special_a", weight: 30 });
  if (hasFlag425) choices.push({ name: "idle_special_b", weight: 20 });
  const totalWeight = choices.reduce((acc, item) => acc + item.weight, 0);
  // sub_5c8bd0 / sub_5c8888 weighted RNG pick using totalWeight from sub_deeb40
  let roll = Math.random() * totalWeight;
  let picked = choices[0].name;
  for (const choice of choices) {
    if (roll < choice.weight) {
      picked = choice.name;
      break;
    }
    roll -= choice.weight;
  }
  if (animRig && typeof animRig.playClip === "function") {
    animRig.playClip(picked, { loop: false, source: "libSnowie sub_9d714" });
  }
  return picked;
}

function libSnowieCheckZombieObstruction(board, entity) {
  // libSnowie sub_827d0 (inline hook replacing sub_1274888) used from GridItemLilyPad::vfunc_50 @ 0xdef5c4
  if (!entity || entity.dead || entity.removed) return false;
  if (entity.isGargantuar || entity.className === "ZombieGargantuar") {
    // sub_b304a8: Gargantuar can crush/check lilypad outside water region
    return true;
  }
  const col = Number.isFinite(entity.gridCol) ? Math.floor(entity.gridCol) : Math.floor((entity.x ?? 0) / LILYPAD_CELL_WIDTH);
  const row = Number.isFinite(entity.gridRow) ? Math.floor(entity.gridRow) : Math.floor((entity.y ?? 0) / LILYPAD_CELL_HEIGHT);
  if (board && typeof board.isWaterCell === "function" && board.isWaterCell(col, row)) {
    return Boolean(entity.isZombie || entity.className === "Zombie");
  }
  return false;
}

function dispatchLilyPadEvent(instance, board, eventTag) {
  // sub_96c4d8 / sub_96c98c delegate dispatch on 0x2513070 (event 0x126b948 on init, g_data_0xdecc1c on destroy)
  const listeners = instance._eventListeners?.get(eventTag);
  if (!Array.isArray(listeners)) return 0;
  let invoked = 0;
  for (const listener of listeners) {
    if (typeof listener === "function") {
      listener(instance, board);
      invoked += 1;
    }
  }
  return invoked;
}

function registerLilyPadPlantDelegate(instance) {
  // GridItemLilyPad::vfunc_7 @ 0xdeee9c registers Sexy_Delegate1_Plant via sub_96c4d8 on event 0x126b948
  if (!(instance._eventListeners instanceof Map)) {
    instance._eventListeners = new Map();
  }
  if (!instance._eventListeners.has("0x126b948")) {
    instance._eventListeners.set("0x126b948", []);
  }
  instance._delegateRegistered = true;
}

function lookupPlantTypeFlag40(board, entity) {
  // GridItemLilyPad::vfunc_40 @ 0xdef0a8 queries plant type directory (g_data_0x256a018, sub_5badac, sub_c6cd8c)
  const plantId = typeof entity === "string" ? entity : entity?.plantId || entity?.typeName || entity?.id || "";
  if (!plantId) return false;
  const catalog = board?.plantTypes || board?.catalog?.plants;
  const entry = catalog instanceof Map ? catalog.get(plantId) : catalog?.[plantId];
  if (!entry) return false;
  return Boolean(entry.canBePlantedOnLilyPad ?? entry.allowOnWater ?? entry.flag40);
}

function queryBoardWaterRegion(board, col, row) {
  // GridItemLilyPad::vfunc_50 @ 0xdef5c4 (sub_10b035c, sub_ce4d8c, sub_aa3074)
  const worldX = col * LILYPAD_CELL_WIDTH + LILYPAD_REGION_BASE_X;
  const worldY = row * LILYPAD_CELL_HEIGHT + LILYPAD_REGION_BASE_Y;
  if (board && typeof board.isWaterCell === "function") {
    return { inRegion: Boolean(board.isWaterCell(col, row)), worldX, worldY };
  }
  return { inRegion: false, worldX, worldY };
}

function isPlantRestrictedOnLilyPad(instance, plantId) {
  // sub_def3b0 + sub_1363ee8 checks PlantsWhichCannotBePlantedOnLilypads (+256)
  const props = readLilyPadProps(instance);
  return props.disallowedList.includes(plantId);
}

function computeLilyPadHpFields(instance) {
  // GridItemLilyPad::vfunc_61 @ 0xdee7b0 writes Hitpoints (+0x28) into i32_11c and i32_118, sets i32_160 = 0
  const props = readLilyPadProps(instance);
  instance.maxHp = props.hitpoints;
  instance.hp = props.hitpoints;
  instance.levelIndex = 0;
  instance.rigClassName = props.rigClass;
  return props;
}

export class GridItemLilyPad extends GridItemAnimation {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2437d50",
    virtualSlotCount: 68,
    rttiChain: ["GridItemLilyPad","GridItemAnimation","GridItem","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["lilypad"],
    referencedClipsAndEvents: ["lilypad","tanglekelp","lvl:%i","GridItemAnimRig_LilyPad"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItemLilyPad" });
    this.isLilyPadBlocked = false;
    this.levelIndex = 0;
    this.rigClassName = "GridItemAnimRig_LilyPad";
    this.hitFlashTimer = 0;
    this._eventListeners = new Map();
    this._delegateRegistered = false;
    this.lastIdleClip = null;
  }

  // GridItemLilyPad::vfunc_7 @ 0xdeee9c
  initObject(board) {
    // Calls base GridItem_vfunc_7_0x80623c and registers Sexy_Delegate1_Plant on event 0x126b948
    if (typeof super.initObject === "function") {
      super.initObject(board);
    }
    registerLilyPadPlantDelegate(this);
    this.initialized = true;
    return this;
  }

  // GridItemLilyPad::vfunc_40 @ 0xdef0a8
  canStackOrUpdateRotation(entity, board) {
    // Returns 0 if u8_140 (isLilyPadBlocked) != 0; else checks plant directory flag +0x40
    if (this.isLilyPadBlocked) return false;
    const allowed = lookupPlantTypeFlag40(board, entity);
    if (!allowed) return false;
    return typeof this.onGroundImpact === "function" ? this.onGroundImpact(board) : true;
  }

  // GridItemLilyPad::vfunc_41 @ 0xdef00c
  onGroundImpact(board) {
    // Queries g_data_0x256ad20 (sub_9b9a50 / sub_9b9d04) and negates result (^ 1 & 1)
    const hasOverride = Boolean(board && typeof board.hasActiveWaterOverride === "function" && board.hasActiveWaterOverride(this.col, this.row));
    return !hasOverride;
  }

  // GridItemLilyPad::vfunc_44 @ 0xdef50c
  getRenderOrder() {
    // Returns constant 400009
    return LILYPAD_RENDER_ORDER;
  }

  // GridItemLilyPad::vfunc_50 @ 0xdef5c4
  isDestroyableObstacle(board, entity) {
    // Uses libSnowie sub_827d0 (replaces sub_1274888) and cell region check (col*64+232, row*76+222)
    const col = Number.isFinite(this.col) ? this.col : 0;
    const row = Number.isFinite(this.row) ? this.row : 0;
    const region = queryBoardWaterRegion(board, col, row);
    if (region.inRegion) {
      return libSnowieCheckZombieObstruction(board, entity);
    }
    return Boolean(entity && (entity.isGargantuar || entity.className === "ZombieGargantuar"));
  }

  // GridItemLilyPad::vfunc_55 @ 0xdef2a4
  evaluatePlantingRestrictions(board, plantId, plantChain) {
    // Pushes restriction reason 35 for "lilypad", 36 for "tanglekelp", 9 if in PlantsWhichCannotBePlantedOnLilypads
    const reasons = Array.isArray(plantChain) ? plantChain : [];
    const id = String(plantId || "").toLowerCase();
    if (id === "lilypad") {
      reasons.push(LILYPAD_PLANT_RESTRICTION_SAME_LILYPAD);
      return false;
    }
    if (id === "tanglekelp") {
      reasons.push(LILYPAD_PLANT_RESTRICTION_TANGLEKELP);
      return false;
    }
    if (isPlantRestrictedOnLilyPad(this, id)) {
      reasons.push(LILYPAD_PLANT_RESTRICTION_LIST);
      return false;
    }
    return true;
  }

  // GridItemLilyPad::vfunc_60 @ 0xdef718
  drawDebugInfoText(ctx, board) {
    // Formats "lvl:%i" with i32_160 + 1 at (f32_18 - 16.0, f32_1c - 19.0) via sub_16b3724
    const label = `lvl:${(this.levelIndex || 0) + 1}`;
    const drawX = (Number.isFinite(this.x) ? this.x : gridToBoardX(this.col ?? 0)) - LILYPAD_DEBUG_OFFSET_X;
    const drawY = (Number.isFinite(this.y) ? this.y : gridToBoardY(this.row ?? 0)) - LILYPAD_DEBUG_OFFSET_Y;
    if (ctx && typeof ctx.fillText === "function") {
      ctx.fillText(label, drawX, drawY);
    }
    return { label, x: drawX, y: drawY, board: Boolean(board) };
  }

  // GridItemLilyPad::vfunc_61 @ 0xdee7b0
  setupAnimRig(board) {
    // Initializes GridItemAnimRig_LilyPad (sub_def9b8), picks weighted idle via libSnowie sub_9d714, sets Hitpoints
    if (typeof super.setupAnimRig === "function") {
      super.setupAnimRig(board);
    }
    computeLilyPadHpFields(this);
    this.lastIdleClip = libSnowieSelectIdleClip(this.animRig, Boolean(this.hasFlag424), Boolean(this.hasFlag425));
    return this.animRig || { rigClass: this.rigClassName, clip: this.lastIdleClip };
  }

  // GridItemLilyPad::vfunc_62 @ 0xdef294
  onDamaged(damageInfo, board) {
    // Triggers hit flash timer (0.25f) via vfunc_64(0.25f)
    const amount = Number.isFinite(damageInfo?.amount) ? damageInfo.amount : 0;
    this.hitFlashTimer = LILYPAD_HIT_FLASH_DURATION;
    if (amount > 0 && Number.isFinite(this.hp)) {
      this.hp = Math.max(0, this.hp - amount);
    }
    if (damageInfo?.flags === DamageFlags.INSTANT || (this.hp === 0 && amount > 0)) {
      this.onDestroyed(board);
    }
    return this.hitFlashTimer;
  }

  // GridItemLilyPad::vfunc_63 @ 0xdef524
  onDestroyed(board) {
    // Dispatches destruction delegate event g_data_0xdecc1c via 0x2513070 / sub_96c98c
    const dispatched = dispatchLilyPadEvent(this, board, "g_data_0xdecc1c");
    this.destroyed = true;
    return dispatched;
  }
}
