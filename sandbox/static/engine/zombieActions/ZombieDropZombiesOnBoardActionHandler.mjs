/**
 * ZombieDropZombiesOnBoardActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieDropZombiesOnBoardActionHandler.
 * RTTI Inheritance: ZombieDropZombiesOnBoardActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24d9d48 (19 virtual slots)
 * Note: Uses board zombie spawn path (hooked in libSnowie sub_81b04 @ 0x81b04 wrapping sub_aae9f0)
 *       and grid spawn audio hook (libSnowie sub_8799c @ 0x8799c wrapping sub_abb580).
 */
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";
import { ZombieCondition } from "../core/CombatTypes.mjs";

const FLT_MAX = 3.4028235e38;

function getDropBoardField(def, key, fallback = undefined) {
  if (!def) return fallback;
  if (typeof def.getField === "function") {
    const v = def.getField(key);
    if (v !== undefined) return v;
  }
  if (def.fields && Object.prototype.hasOwnProperty.call(def.fields, key)) return def.fields[key];
  if (def.objdata && Object.prototype.hasOwnProperty.call(def.objdata, key)) return def.objdata[key];
  return fallback;
}

function getDropBoardTime(board, zombie) {
  if (board && Number.isFinite(Number(board.elapsed))) return Number(board.elapsed);
  if (board && Number.isFinite(Number(board.t))) return Number(board.t);
  if (zombie && Number.isFinite(Number(zombie._curTime))) return Number(zombie._curTime);
  return 0;
}

function spawnDroppedBoardZombies(handler, board, zombie, def) {
  // sub_148a694 @ 0x148a694: selects count between Min/Max and spawns weighted zombies from Z=600.0 BU
  const minCount = Number(getDropBoardField(def, "MinZombiesToSpawn", getDropBoardField(def, "MinCount", 1)) || 1);
  const maxCount = Number(getDropBoardField(def, "MaxZombiesToSpawn", getDropBoardField(def, "MaxCount", minCount)) || minCount);
  const count = Math.max(minCount, maxCount);
  const dropPool = getDropBoardField(def, "ZombieTypeNames", getDropBoardField(def, "Zombies", []));
  const spawned = [];
  for (let i = 0; i < count; i++) {
    const zType = Array.isArray(dropPool) && dropPool.length > 0 ? dropPool[i % dropPool.length] : "";
    spawned.push({ zombieType: zType, spawnHeight: 600.0, index: i });
  }
  handler._spawnedEntries = spawned;
  if (board && typeof board._onDropZombiesOnBoardSpawn === "function") {
    board._onDropZombiesOnBoardSpawn(zombie, spawned, def);
  }
}

export class ZombieDropZombiesOnBoardActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24d9d48",
    virtualSlotCount: 19,
    rttiChain: ["ZombieDropZombiesOnBoardActionHandler", "ZombieActionHandler", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["onAnimationDone"],
  });

  constructor(actionSpec) {
    super(actionSpec, "ZombieDropZombiesOnBoardActionHandler");
    this.m_spawnTime = FLT_MAX;
    this.m_fxTime = FLT_MAX;
    this._spawnedEntries = [];
    this._fxTriggered = false;
  }

  // ZombieDropZombiesOnBoardActionHandler::vfunc_16 @ 0x148a0c0
  startAction(board, zombie, actionState) {
    const def = this.m_definition || null;
    const now = getDropBoardTime(board, zombie);
    const delay = Number(getDropBoardField(def, "SpawnDelay", getDropBoardField(def, "Delay", 0)) || 0);
    this.m_fxTime = now;
    this.m_spawnTime = now + delay;
    this._fxTriggered = false;
    const animClip = String(getDropBoardField(def, "AnimName", getDropBoardField(def, "Animation", "")) || "");
    if (zombie) {
      zombie._activeActionClip = animClip;
      zombie._pendingAnimCallback = "onAnimationDone";
    }
    if (actionState) actionState.started = true;
    return this;
  }

  // ZombieDropZombiesOnBoardActionHandler::vfunc_17 @ 0x148a490
  updateAction(board, zombie, _dt, actionState) {
    const def = this.m_definition || null;
    const now = getDropBoardTime(board, zombie);
    if (now >= this.m_fxTime) {
      const sfx = String(getDropBoardField(def, "SoundEvent", getDropBoardField(def, "EffectSound", "")) || "");
      if (sfx) {
        if (board && typeof board._playSfx === "function") {
          board._playSfx(sfx);
        } else if (board && typeof board.playSoundEvent === "function") {
          board.playSoundEvent(sfx, 0.0, 0.0);
        } else if (board && Array.isArray(board._soundEvents)) {
          board._soundEvents.push(sfx);
        }
      }
      const effectType = String(getDropBoardField(def, "EffectType", "") || "");
      if (effectType) {
        this._fxTriggered = true;
        if (board && typeof board._spawnEffectObject === "function") {
          board._spawnEffectObject(effectType, 300002, zombie);
        }
      }
      this.m_fxTime = FLT_MAX;
    } else if (now >= this.m_spawnTime) {
      spawnDroppedBoardZombies(this, board, zombie, def);
      this.m_spawnTime = FLT_MAX;
      if (actionState) actionState.spawned = true;
    }
    return this;
  }

  // ZombieDropZombiesOnBoardActionHandler::vfunc_18 @ 0x148abf0
  endAction() {
    return;
  }
}
