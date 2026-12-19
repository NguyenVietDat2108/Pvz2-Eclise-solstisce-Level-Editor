/**
 * ZombossSpawnDinoActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossSpawnDinoActionHandler.
 * RTTI Inheritance: ZombossSpawnDinoActionHandler -> ZombossSummonActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23e68d8 (21 virtual slots)
 */
import { ZombossSummonActionHandler } from "./ZombossSummonActionHandler.mjs";
import { ZombossSpawnDinoActionDefinition } from "./ZombossSpawnDinoActionDefinition.mjs";
import { installCppCores } from "../core/CppCores.mjs";

function readActionField(defObj, name, fallback = undefined) {
  if (defObj && typeof defObj.getField === "function") {
    const v = defObj.getField(name);
    if (v !== undefined) return v;
  }
  if (defObj && defObj.fields && Object.prototype.hasOwnProperty.call(defObj.fields, name)) {
    return defObj.fields[name];
  }
  return fallback;
}

export class ZombossSpawnDinoActionHandler extends ZombossSummonActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23e68d8",
    virtualSlotCount: 21,
    rttiChain: ["ZombossSpawnDinoActionHandler", "ZombossSummonActionHandler", "ZombieActionHandler", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["ZombieZombossMech", "onSummonDinosaurAnimationEnd", "dinostego"],
  });

  constructor(actionSpec) {
    super(actionSpec, "ZombossSpawnDinoActionHandler");
    this.m_dinoType = "dinoraptor";
    this.m_spawned = false;
    this.m_spawnTime = 0; // +0x58
    this.m_done = false;
  }

  // ZombossSpawnDinoActionHandler::vfunc_16 @ 0xb0de68
  startAction(board, zombie, actionState) {
    const def = (actionState && actionState.def) || this.m_definition || this;
    const z = zombie || this.m_zombie || null;
    this.m_done = false;
    this.m_spawned = false;
    this.m_dinoType = String(readActionField(def, "SpawnDinoType", this.m_dinoType || "dinoraptor") || "dinoraptor");
    const now = Number((board && board.time) || (z && z.time) || 0);
    const startT = Number(readActionField(def, "SpawnStartTime", 1.0));
    const endT = Number(readActionField(def, "SpawnEndTime", 1.5));
    // 0xb0de68: m_spawnTime (+0x58) = now + (end - now) * 0.5f midpoint interpolation
    this.m_spawnTime = now + Math.max(0.1, (startT + endT) * 0.5);
    if (z) {
      z._spawnDinoAnimEndEvent = "onSummonDinosaurAnimationEnd";
    }
    return true;
  }

  // ZombossSpawnDinoActionHandler::vfunc_17 @ 0xb0e538
  updateAction(board, zombie, dt, actionState) {
    const z = zombie || this.m_zombie || null;
    const now = Number((board && board.time) || (z && z.time) || 0);
    if (!this.m_spawned && now + (Number(dt) || 0) >= this.m_spawnTime) {
      const cells = this.collectValidSummonGridCells(board, z, actionState);
      this.spawnSummonedZombieAtTarget(board, z, cells[0] || { row: (z && z.row) || 0, col: 7 }, actionState);
      this.m_spawned = true;
      this.m_done = true;
      this.cppFinish();
      return true;
    }
    return false;
  }

  // ZombossSpawnDinoActionHandler::vfunc_19 @ 0xb0e620
  spawnSummonedZombieAtTarget(board, zombie, targetCell, actionState) {
    const row = targetCell ? Number(targetCell.row ?? 0) : ((zombie && zombie.row) || 0);
    const def = (actionState && actionState.def) || this.m_definition || this;
    const dinoType = String(readActionField(def, "SpawnDinoType", this.m_dinoType || "dinoraptor") || "dinoraptor");
    if (board && typeof board.spawnDino === "function") {
      board.spawnDino(dinoType, row);
    }
    return row;
  }

  // ZombossSpawnDinoActionHandler::vfunc_20 @ 0xb0e628
  collectValidSummonGridCells(board, zombie, actionState) {
    const def = (actionState && actionState.def) || this.m_definition || this;
    const dinoType = String(readActionField(def, "SpawnDinoType", this.m_dinoType || "dinoraptor") || "dinoraptor");
    const row = zombie ? Number(zombie.row ?? 0) : 0;
    // 0xb0e628 checks 9-byte string "dinostego" for grid cell column offset adjustment
    const isStego = dinoType === "dinostego";
    const colOffset = Number(readActionField(def, "SpawnColumnOffset", -1));
    const baseCol = zombie && Number.isFinite(Number(zombie.col)) ? Number(zombie.col) : 8;
    const col = Math.max(0, Math.min(8, baseCol + colOffset + (isStego ? -1 : 0)));
    return [{ row, col }];
  }
}

if (typeof globalThis !== "undefined") {
  globalThis.__pvz2NewZombossSpawnDinoActionHandler = function createZombossSpawnDinoActionHandler(defObj) {
    return new ZombossSpawnDinoActionHandler(defObj);
  };
  globalThis.__pvz2InstallZombossSpawnDinoCore = function installZombossSpawnDinoCore(reg) {
    if (!reg) return;
    reg.registerOopClass("ZombossSpawnDinoActionDefinition", ZombossSpawnDinoActionDefinition, "ZombossSummonActionDefinition", ZombossSpawnDinoActionDefinition.binaryMetadata || null);
    reg.registerOopClass("ZombossSpawnDinoActionHandler", ZombossSpawnDinoActionHandler, "ZombossSummonActionHandler", ZombossSpawnDinoActionHandler.binaryMetadata || null);
    installCppCores(reg, [{ classes: { ZombossSpawnDinoActionDefinition, ZombossSpawnDinoActionHandler } }]);
  };
}
