/**
 * GridItemTent.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemTent.
 * RTTI Inheritance: GridItemTent -> GridItemGravestone -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24075e8 (70 virtual slots)
 * Bound Solstice Entities: tent
 */
import { unionDamageFlags } from "../core/CombatTypes.mjs";
import { GridItemGravestone } from "./GridItemGravestone.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./GridItem.mjs";

const TENT_SPAWN_MIN_SEC = 10; // GRIDITEMPROPS.json GridItemTentDefault TimeBetweenSpawns.Min
const TENT_SPAWN_MAX_SEC = 12; // GRIDITEMPROPS.json GridItemTentDefault TimeBetweenSpawns.Max
const TENT_SPAWN_OFFSET_X = -80; // GRIDITEMPROPS.json GridItemTentDefault ZombieSpawnPointOffset
const TENT_RENDER_ORDER_BASE = 406990; // GridItemTent::vfunc_44 @ 0xba7bd8 (sub_abb938)
const TENT_PLANTING_REASON = 19; // GridItemTent::vfunc_68 @ 0xba7bd0
const TENT_DEFAULT_ZOMBIE_POOL = Object.freeze([
  { Weight: 62, ZombieTypeName: "lostcity_tent" },
  { Weight: 31, ZombieTypeName: "lostcity_armor1_tent" },
  { Weight: 7, ZombieTypeName: "lostcity_armor2_tent" },
]); // GRIDITEMPROPS.json GridItemTentDefault ZombieTypesToSpawn

function rollTentSpawnDelay(props) {
  const range = props && props.TimeBetweenSpawns;
  const minVal = range && Number.isFinite(range.Min) ? range.Min : TENT_SPAWN_MIN_SEC;
  const maxVal = range && Number.isFinite(range.Max) ? range.Max : TENT_SPAWN_MAX_SEC;
  // sub_14ceebc MT19937 RNG over GRIDITEMPROPS.json GridItemTentDefault TimeBetweenSpawns {Min: 10, Max: 12}
  return minVal + Math.max(0, maxVal - minVal) * Math.random();
}

function pickTentZombieType(props) {
  const pool = (props && Array.isArray(props.ZombieTypesToSpawn) && props.ZombieTypesToSpawn.length > 0)
    ? props.ZombieTypesToSpawn
    : TENT_DEFAULT_ZOMBIE_POOL;
  let total = 0;
  for (const entry of pool) {
    total += Math.max(0, Number(entry && entry.Weight) || 0);
  }
  if (total <= 0) return "lostcity_tent";
  // sub_ba7fe0 weighted selection via sub_14ceebc over GRIDITEMPROPS.json GridItemTentDefault ZombieTypesToSpawn
  let roll = Math.random() * total;
  for (const entry of pool) {
    roll -= Math.max(0, Number(entry && entry.Weight) || 0);
    if (roll <= 0) return entry.ZombieTypeName || "lostcity_tent";
  }
  return pool[0].ZombieTypeName || "lostcity_tent";
}

function spawnTentZombieViaHook(board, zombieTypeName, row, x) {
  // libSnowie sub_81b04 inline hook override of sub_aae9f0 (zombie spawner with RandomTypeList / VariantList)
  if (!board || typeof board.spawnZombieById !== "function") return null;
  const spawned = board.spawnZombieById(zombieTypeName, row, x);
  if (spawned) {
    spawned._fromTent = true; // sub_b97010 tent-origin marker (ZombieLostCityBasic)
  }
  return spawned;
}

function dispatchTentAnimEvent(rig, eventName) {
  // libSnowie sub_9d268 inline hook override of sub_9dbdb8 (ActionEventSubSystem dispatch)
  if (!rig || typeof rig.dispatchActionEvent !== "function") return false;
  return Boolean(rig.dispatchActionEvent(eventName));
}

export class GridItemTent extends GridItemGravestone {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24075e8",
    virtualSlotCount: 70,
    rttiChain: ["GridItemTent","GridItemGravestone","GridItemAnimation","GridItem","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["tent"],
    referencedClipsAndEvents: ["TentAnimRig","onDestroyAnimCompleted"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItemTent" });
    this.isDestroying = false; // +0x174 u8_174
    this.tentNextSpawnTime = 0; // +0x170 f32_170
    this.tentSpawnTimer = TENT_SPAWN_MIN_SEC;
  }

  // GridItemTent::vfunc_29 @ 0xba7c00
  updateObject(board, dt = 0) {
    if (!board || board.mode !== "battle" || board.battlePhase !== "playing") {
      return super.updateObject ? super.updateObject(board, dt) : undefined;
    }
    const props = (this.props || (board._h4_getGridMeta && board._h4_getGridMeta(this)?.props) || {});
    const now = Number(board.time || 0);
    if (!this.isDestroying && now >= (this.tentNextSpawnTime || 0)) {
      const zType = pickTentZombieType(props);
      const offsetX = Number.isFinite(props.ZombieSpawnPointOffset) ? props.ZombieSpawnPointOffset : TENT_SPAWN_OFFSET_X;
      spawnTentZombieViaHook(board, zType, this.row, (Number(this.boardX) || 0) + offsetX);
      // sub_b97570 ("onTentPlayed")
      this.tentPlayed = true;
      const delay = rollTentSpawnDelay(props);
      this.tentNextSpawnTime = now + delay;
      this.tentSpawnTimer = delay;
    }
    // GridItemGravestone::vfunc_29 @ 0x12671cc
    return super.updateObject ? super.updateObject(board, dt) : undefined;
  }

  // GridItemTent::vfunc_44 @ 0xba7bd8
  getRenderOrder() {
    // sub_abb938(406990, this->i32_124, 0)
    return TENT_RENDER_ORDER_BASE + (Number(this.row) || 0) * 10000;
  }

  // GridItemTent::vfunc_54 @ 0xc0ca28
  isActiveZombieSpawnerGridItem() {
    return true;
  }

  // GridItemTent::vfunc_56 @ 0xba84cc
  startDestroyAnim(board) {
    if (!this.isDestroying) {
      // TentAnimRig callback "onDestroyAnimCompleted" (sub_ba872c, sub_6fdddc)
      dispatchTentAnimEvent(this.animRig || this._rig || null, "onDestroyAnimCompleted");
      if (board && typeof board.emitEvent === "function") {
        board.emitEvent("onDestroyAnimCompleted", this);
      }
    }
    this.isDestroying = true; // +0x174 u8_174 = 1
    return this.isDestroying;
  }

  // GridItemTent::vfunc_61 @ 0xba7674
  setupAnimRig(board) {
    if (super.setupAnimRig) {
      super.setupAnimRig(board); // GridItemGravestone::vfunc_61 @ 0x1266bb0
    }
    this.damageStateMode = 3; // sub_1266de4(this, 3)
    this.isDestroying = false; // +0x174 u8_174 = 0
    const props = (this.props || (board && board._h4_getGridMeta && board._h4_getGridMeta(this)?.props) || {});
    const now = Number((board && board.time) || 0);
    const delay = rollTentSpawnDelay(props);
    this.tentNextSpawnTime = now + delay; // sub_14a4210 + TimeMgr::m_curTime
    this.tentSpawnTimer = delay;
    return this.tentNextSpawnTime;
  }

  // GridItemTent::vfunc_62 @ 0xba8344
  onDamaged(damageInfo, board) {
    const info = damageInfo && typeof damageInfo === "object" ? { ...damageInfo } : { amount: Number(damageInfo) || 0, flags: 0 };
    if (this.isDestroying) {
      info.flags = unionDamageFlags(info.flags, 128); // local_18 |= 128 @ 0xba8344
    }
    // GridItemGravestone::vfunc_62 @ 0x1267934
    return super.onDamaged ? super.onDamaged(info, board) : undefined;
  }

  // GridItemTent::vfunc_68 @ 0xba7bd0
  getPlantingRestrictionReason() {
    return TENT_PLANTING_REASON;
  }

  // GridItemTent::vfunc_69 @ 0xba8904
  canBeEatenByGravebuster(board) {
    const props = (this.props || (board && board._h4_getGridMeta && board._h4_getGridMeta(this)?.props) || {});
    // GRIDITEMPROPS.json GridItemTentDefault CanBeEatenByGravebuster = false
    if (props.CanBeEatenByGravebuster === false) return false;
    const stage = Number(this.damageStage || 0);
    const threshold = Number(props.GravebusterStageThreshold || 0);
    return (stage + 1) >= threshold;
  }

  onUpdate(dt, board) {
    if (!board || board.mode !== "battle" || board.battlePhase !== "playing") return;
    this.tentSpawnTimer -= dt;
    if (this.tentSpawnTimer <= 0) {
      this.tentSpawnTimer = 13.5;
      board.spawnZombieById("lostcity", this.row, this.boardX - 10);
    }
  }
}
