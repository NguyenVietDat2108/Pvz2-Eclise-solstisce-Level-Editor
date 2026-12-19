/**
 * ZombossSummonActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossSummonActionHandler.
 * RTTI Inheritance: ZombossSummonActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2391188 (21 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";
import { installCppCores } from "../core/CppCores.mjs";
import { ZombossSummonActionDefinition } from "./ZombossSummonActionDefinition.mjs";

function readSummonField(def, name, fallback = undefined) {
  if (!def) return fallback;
  if (typeof def.getField === "function") {
    const val = def.getField(name);
    if (val !== undefined) return val;
  }
  if (def.fields && Object.prototype.hasOwnProperty.call(def.fields, name)) {
    return def.fields[name];
  }
  return fallback;
}

function resolveSummonWavePointRange(def) {
  const raw = readSummonField(def, "SpawnZombieWavePointRange", null);
  const minVal = raw && raw.Min !== undefined ? Math.max(0, Number(raw.Min)) : 0;
  const maxVal = raw && raw.Max !== undefined ? Math.max(minVal, Number(raw.Max)) : minVal;
  return { min: minVal, max: maxVal };
}

function resolveSummonRegion(def) {
  const region = readSummonField(def, "ValidSpawningRegion", null);
  if (region && typeof region.mX === "number" && typeof region.mWidth === "number") {
    return {
      colMin: Math.max(0, Math.floor(region.mX)),
      colMax: Math.min(8, Math.floor(region.mX + region.mWidth - 1)),
      rowMin: Math.max(0, Math.floor(region.mY ?? 0)),
      rowMax: Math.min(4, Math.floor((region.mY ?? 0) + (region.mHeight ?? 5) - 1)),
    };
  }
  const cA = Number(readSummonField(def, "ColumnStart", 5));
  const cB = Number(readSummonField(def, "ColumnEnd", 8));
  return {
    colMin: Math.max(0, Math.min(8, Math.min(cA, cB))),
    colMax: Math.max(0, Math.min(8, Math.max(cA, cB))),
    rowMin: 0,
    rowMax: 4,
  };
}

// libSnowie override: helper sub_aae9f0 -> libSnowie sub_81b04 @ 0x81b04 (inline hook)
function resolveSummonZombiePool(def) {
  const raw = readSummonField(def, "SpawnZombieTypes", []);
  if (!Array.isArray(raw)) return [];
  const pool = [];
  for (let i = 0; i < raw.length; i++) {
    const item = raw[i];
    if (typeof item === "string" && item.length > 0) {
      pool.push(item);
    } else if (item && typeof item === "object" && item.Type) {
      pool.push(String(item.Type));
    }
  }
  return pool;
}

function buildSummonSchedule(handler, def, actionState) {
  const startT = Math.max(0, Number(readSummonField(def, "SpawnStartTime", 0.5)));
  const endT = Math.max(startT, Number(readSummonField(def, "SpawnEndTime", startT)));
  const range = resolveSummonWavePointRange(def);
  const pool = resolveSummonZombiePool(def);
  handler.m_spawnStartTime = startT;
  handler.m_spawnEndTime = endT;
  handler.m_wavePointRange = range;
  handler.m_spawnPool = pool;
  handler.m_elapsed = 0;
  handler.m_done = false;
  handler.m_spawnedCount = 0;
  handler.m_spawnJitter = Math.max(0, Number(readSummonField(def, "SpawnDistanceVariance", 0)));
  if (actionState) {
    actionState.summonStartTime = startT;
    actionState.summonEndTime = endT;
    actionState.summonPoolSize = pool.length;
  }
}

function collectSummonCells(handler, board) {
  const reg = resolveSummonRegion(handler.m_definition);
  const cells = [];
  for (let row = reg.rowMin; row <= reg.rowMax; row++) {
    for (let col = reg.colMin; col <= reg.colMax; col++) {
      if (board && typeof board.isSummonCellBlocked === "function" && board.isSummonCellBlocked(col, row)) {
        continue;
      }
      cells.push({ col, row });
    }
  }
  return cells;
}

function spawnSummonedUnit(handler, board, cell, zombieType) {
  if (!zombieType || !cell) return null;
  handler.m_spawnedCount = (handler.m_spawnedCount || 0) + 1;
  if (board && typeof board.spawnZombieAtGrid === "function") {
    return board.spawnZombieAtGrid(zombieType, cell.col, cell.row, {
      jitterX: handler.m_spawnJitter || 0,
      source: "ZombossSummonActionHandler",
    });
  }
  return { type: zombieType, col: cell.col, row: cell.row };
}

export class ZombossSummonActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2391188",
    virtualSlotCount: 21,
    rttiChain: [
      "ZombossSummonActionHandler",
      "ZombieActionHandler",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [],
    referencedClipsAndEvents: ["D,p", "onSummonAnimationEnd"],
  });

  constructor(actionSpec) {
    super(actionSpec, "ZombossSummonActionHandler");
  }

  // ZombossSummonActionHandler::vfunc_16 @ 0x7032dc
  startAction(board = null, zombie = null, actionState = null) {
    this.m_zombie = zombie || this.m_zombie || null;
    if (this.m_definition && typeof this.m_definition.preloadReferencedResources === "function") {
      this.m_definition.preloadReferencedResources(board);
    }
    buildSummonSchedule(this, this.m_definition, actionState);
    if (actionState) {
      actionState.summonCandidates = collectSummonCells(this, board);
    }
    return true;
  }

  // ZombossSummonActionHandler::vfunc_17 @ 0x703d48
  updateAction(board = null, zombie = null, dt = 0, actionState = null) {
    this.m_elapsed = (this.m_elapsed || 0) + Math.max(0, Number(dt) || 0);
    const endT = this.m_spawnEndTime ?? 1.0;
    if (!this.m_spawnedCount && this.m_elapsed >= (this.m_spawnStartTime ?? 0.5)) {
      const cells = (actionState && Array.isArray(actionState.summonCandidates) && actionState.summonCandidates.length)
        ? actionState.summonCandidates
        : collectSummonCells(this, board);
      const pool = Array.isArray(this.m_spawnPool) ? this.m_spawnPool : [];
      if (cells.length && pool.length) {
        const zType = pool[0];
        const target = cells[0];
        spawnSummonedUnit(this, board, target, zType);
      }
    }
    if (this.m_elapsed >= endT) {
      this.m_done = true;
      return false;
    }
    return true;
  }

  // ZombossSummonActionHandler::vfunc_18 @ 0x70422c
  endAction(board = null, zombie = null, actionState = null) {
    this.m_done = true;
    if (actionState) {
      actionState.summonFinished = true;
    }
    return true;
  }

  // ZombossSummonActionHandler::vfunc_19 @ 0x704318
  spawnSummonedZombieAtTarget(board = null, cell = null, zombieType = "") {
    return spawnSummonedUnit(this, board, cell, zombieType);
  }

  // ZombossSummonActionHandler::vfunc_20 @ 0x704388
  collectValidSummonGridCells(board = null, zombie = null) {
    this.m_zombie = zombie || this.m_zombie || null;
    return collectSummonCells(this, board);
  }
}

globalThis.__pvz2InstallZombossSummonCore = function installZombossSummonCore(reg) {
  if (!reg) return;
  installCppCores(reg, [
    {
      name: "ZombossSummonActionDefinition",
      parent: "ZombieActionDefinition",
      ctor: ZombossSummonActionDefinition,
    },
    {
      name: "ZombossSummonActionHandler",
      parent: "ZombieActionHandler",
      ctor: ZombossSummonActionHandler,
    },
  ]);
};
