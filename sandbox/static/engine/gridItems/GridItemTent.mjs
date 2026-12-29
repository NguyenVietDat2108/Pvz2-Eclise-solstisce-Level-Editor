/**
 * GridItemTent.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemTent.
 * RTTI Inheritance: GridItemTent -> GridItemGravestone -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24075e8 (70 virtual slots)
 * Bound Solstice Entities: tent
 */
import { nativeFloatRange,nativeLinearFloatRange,nativeIntRange } from "../core/NativeRandom.mjs";
import { unionDamageFlags } from "../core/CombatTypes.mjs";
import { GridItemGravestone } from "./GridItemGravestone.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./GridItem.mjs";

const TENT_SPAWN_MIN_SEC = 10; // GRIDITEMPROPS.json GridItemTentDefault TimeBetweenSpawns.Min
const TENT_SPAWN_MAX_SEC = 12; // GRIDITEMPROPS.json GridItemTentDefault TimeBetweenSpawns.Max
const TENT_SPAWN_OFFSET_X = -80; // GRIDITEMPROPS.json GridItemTentDefault ZombieSpawnPointOffset
const TENT_RENDER_ORDER_BASE = 406990; // GridItemTent::vfunc_44 @ 0xba7bd8 (sub_abb938)
const TENT_PLANTING_REASON = 19; // GridItemTent::vfunc_68 @ 0xba7bd0
// ba77b4..ba77dc and ba7ef4..ba7f20: sample the property range;
// sub_14a4210 then samples [0, first sampled interval] for setup only.
function rollTentSpawnDelay(props,board) {
  const range=props.TimeBetweenSpawns;
  if(typeof range==="number")return nativeLinearFloatRange(board,range,range);
  const lo=Number(range?.Min??TENT_SPAWN_MIN_SEC),hi=Number(range?.Max??TENT_SPAWN_MAX_SEC);
  return nativeLinearFloatRange(board,lo,hi);
}
export function initializeTentSpawner(item,props,board=item.m_board) {
  item._tentNextSpawnAge=Math.fround(Number(item.timer||0)+nativeFloatRange(board,0,rollTentSpawnDelay(props,board)));
}
export function pickNativeGridZombieType(entries,board) {
  // 0xba7fe0 builds the weighted name vector with 0x5c8888:
  // add duplicate name weights to the existing first entry.
  const pool=new Map();
  for(const e of Array.isArray(entries)?entries:[]) {
    const name=String(e?.ZombieTypeName??""),weight=Math.trunc(Number(e?.Weight)||0);
    pool.set(name,(pool.get(name)||0)+weight);
  }
  const total=[...pool.values()].reduce((n,w)=>n+w,0);
  if(total<=0)return "";
  // 0x5c8bd0 default sampler 0x5ccfd0, no separately supplied legacy RNG.
  const roll=nativeIntRange(board,0,total-1);
  let cursor=0;
  for(const [name,w] of pool){cursor+=w;if(roll<cursor)return name;}
  return "";
}
export function stepNativeTentSpawner(item,board,props) {
  if(!board||item.isDestroying||item._dying)return;
  if(typeof item._tentNextSpawnAge!=="number") {
    // Setup normally initializes this before the first object update.
    item._tentNextSpawnAge=nativeFloatRange(board,0,rollTentSpawnDelay(props,board));
  }
  const age=Number(item.timer||0);
  if(age>=item._tentNextSpawnAge&&item._tentLastStepAge!==age) {
    item._tentLastStepAge=age;
    // ba7de0..ba7e04: spawn then overwrite position with tent x+signed
    // integer ZombieSpawnPointOffset and the unchanged y,z; no lawn clamp.
    const zType=pickNativeGridZombieType(props.ZombieTypesToSpawn,board);
    const bx=Number(item.posX??item.boardX??(232+64*item.col))+Math.trunc(Number(props.ZombieSpawnPointOffset??TENT_SPAWN_OFFSET_X));
    const z=zType?board.spawnZombie?.(zType,item.row,board._boardToScreenX(bx),false):null;
    if(z?.cppEnterTentSpawn) {
      z.cppEnterTentSpawn(board,board._getPam?.("zombie",z.id));
      (item._activeTentSpawns||(item._activeTentSpawns=[])).push(z);
    }
    // ba7f10..ba7f28: add next sampled delay to previous deadline,
    // not current time. One spawn per update, no arbitrary maximum count.
    item._tentNextSpawnAge=Math.fround(item._tentNextSpawnAge+rollTentSpawnDelay(props,board));
  }
  if(Array.isArray(item._activeTentSpawns)) {
    item._activeTentSpawns=item._activeTentSpawns.filter(z=>z?.cppStepTentSpawn?.(board));
  }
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
    stepNativeTentSpawner(this,board,this.props||{});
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
    initializeTentSpawner(this,props,board);
    this.tentNextSpawnTime=Number(board?.time||0)+this._tentNextSpawnAge;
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

  onUpdate(_dt, board) {
    if (board?.mode === "battle" && board.battlePhase === "playing") stepNativeTentSpawner(this,board,this.props||{});

  }
}
