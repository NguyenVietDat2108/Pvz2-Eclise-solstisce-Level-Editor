/**
 * ZombossSpawnGlacierColumnActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossSpawnGlacierColumnActionHandler.
 * RTTI Inheritance: ZombossSpawnGlacierColumnActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2403838 (19 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";
import { installCppCores } from "../core/CppCores.mjs";
import { ZombossSpawnGlacierColumnActionDefinition } from "./ZombossSpawnGlacierColumnActionDefinition.mjs";

// libSnowie sub_90e50 (inline hook replacing sub_aa2550):
// Checks object type before forwarding glacier column spawn registration
function filterGlacierSpawnLibSnowie(entity) {
  if (!entity) return null;
  if (entity.m_isExcludedGlacierTarget) return null;
  return entity;
}

export class ZombossSpawnGlacierColumnActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2403838",
    virtualSlotCount: 19,
    rttiChain: ["ZombossSpawnGlacierColumnActionHandler", "ZombieActionHandler", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["submerged", "ZombieZombossMech", "onSpawnAnimationEnd"],
  });

  constructor(actionSpec) {
    super(actionSpec, "ZombossSpawnGlacierColumnActionHandler");
    this.m_definition = actionSpec || null;
    this.m_column = 0;
    this.m_remainingRows = 0;
    this.m_lastAnimEvent = "";
  }

  // ZombossSpawnGlacierColumnActionHandler::vfunc_13 @ 0xb94190
  onActionAnimEvent(eventName, board, zombie, actionState) {
    // ZombossSpawnGlacierColumnActionHandler::vfunc_13 (0xb94190): on "submerged" decrement row index (+0x28)
    // and invoke glacier spawn gated by libSnowie sub_90e50
    const evt = String(eventName || "");
    this.m_lastAnimEvent = evt;
    if (evt === "submerged" && this.m_remainingRows >= 0) {
      const target = filterGlacierSpawnLibSnowie(zombie || this.m_zombie);
      if (target && actionState) {
        actionState.submergedTriggered = true;
        actionState.spawnedGlacierRow = this.m_remainingRows;
      }
      this.m_remainingRows -= 1;
      return true;
    }
    return false;
  }

  // ZombossSpawnGlacierColumnActionHandler::vfunc_16 @ 0xb93f7c
  startAction(board, zombie, actionState) {
    // ZombossSpawnGlacierColumnActionHandler::vfunc_16 (0xb93f7c): binds "onSpawnAnimationEnd"
    this.m_zombie = zombie || this.m_zombie || null;
    this.m_remainingRows = 4;
    this.m_lastAnimEvent = "onSpawnAnimationEnd";
    if (actionState) {
      actionState.phase = "spawn_glacier_column";
      actionState.endCallback = "onSpawnAnimationEnd";
    }
    this.onActionAnimEvent("submerged", board, this.m_zombie, actionState);
    return true;
  }

  // ZombossSpawnGlacierColumnActionHandler::vfunc_17 @ 0xb94184
  updateAction(board, zombie, dt, actionState) {
    // ZombossSpawnGlacierColumnActionHandler::vfunc_17 (0xb94184): no-op return in C++
    if (actionState) actionState.lastDt = Number.isFinite(dt) ? dt : 0;
    return undefined;
  }

  // ZombossSpawnGlacierColumnActionHandler::vfunc_18 @ 0xb94188
  endAction(board, zombie, actionState) {
    // ZombossSpawnGlacierColumnActionHandler::vfunc_18 (0xb94188): no-op return in C++
    if (actionState) actionState.phase = "spawn_glacier_column_end";
    return undefined;
  }
}

if (typeof globalThis !== "undefined") {
  globalThis.__pvz2InstallZombossSpawnGlacierColumnCore = function installZombossSpawnGlacierColumnCore(reg) {
    if (!reg) return;
    reg.registerOopClass("ZombossSpawnGlacierColumnActionDefinition", ZombossSpawnGlacierColumnActionDefinition, "ZombieActionDefinition", ZombossSpawnGlacierColumnActionDefinition.binaryMetadata || null);
    reg.registerOopClass("ZombossSpawnGlacierColumnActionHandler", ZombossSpawnGlacierColumnActionHandler, "ZombieActionHandler", ZombossSpawnGlacierColumnActionHandler.binaryMetadata || null);
    installCppCores(reg, [{ classes: { ZombossSpawnGlacierColumnActionDefinition, ZombossSpawnGlacierColumnActionHandler } }]);
  };
}
