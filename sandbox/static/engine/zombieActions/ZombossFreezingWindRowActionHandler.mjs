/**
 * ZombossFreezingWindRowActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossFreezingWindRowActionHandler.
 * RTTI Inheritance: ZombossFreezingWindRowActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2403a78 (19 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";
import { installCppCores } from "../core/CppCores.mjs";
import { ZombossFreezingWindRowActionDefinition } from "./ZombossFreezingWindRowActionDefinition.mjs";

export class ZombossFreezingWindRowActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2403a78",
    virtualSlotCount: 19,
    rttiChain: ["ZombossFreezingWindRowActionHandler", "ZombieActionHandler", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["submerged", "ZombieZombossMech", "onFreezeAnimationEnd"],
  });

  constructor(actionSpec) {
    super(actionSpec, "ZombossFreezingWindRowActionHandler");
    this.m_definition = actionSpec || null;
    this.m_targetRow = 0;
    this.m_lastAnimEvent = "";
  }

  // ZombossFreezingWindRowActionHandler::vfunc_13 @ 0xb96ea4
  onActionAnimEvent(eventName, board, zombie, actionState) {
    // ZombossFreezingWindRowActionHandler::vfunc_13 (0xb96ea4): checks exact "submerged" animation event
    const evt = String(eventName || "");
    this.m_lastAnimEvent = evt;
    if (evt === "submerged" && actionState) {
      actionState.submergedTriggered = true;
    }
    return evt === "submerged";
  }

  // ZombossFreezingWindRowActionHandler::vfunc_16 @ 0xb96c9c
  startAction(board, zombie, actionState) {
    // ZombossFreezingWindRowActionHandler::vfunc_16 (0xb96c9c): picks row in [0, 3] (sub_14a4318(0, 3)) and binds "onFreezeAnimationEnd"
    this.m_zombie = zombie || this.m_zombie || null;
    const rngVal = typeof board?.rng === "function" ? board.rng() : 0;
    this.m_targetRow = Math.max(0, Math.min(3, Math.floor(rngVal * 4)));
    this.m_lastAnimEvent = "onFreezeAnimationEnd";
    if (actionState) {
      actionState.phase = "freezing_wind_row";
      actionState.targetRow = this.m_targetRow;
      actionState.endCallback = "onFreezeAnimationEnd";
    }
    this.onActionAnimEvent("submerged", board, this.m_zombie, actionState);
    return true;
  }

  // ZombossFreezingWindRowActionHandler::vfunc_17 @ 0xb96e98
  updateAction(board, zombie, dt, actionState) {
    // ZombossFreezingWindRowActionHandler::vfunc_17 (0xb96e98): no-op return in C++
    if (actionState) actionState.lastDt = Number.isFinite(dt) ? dt : 0;
    return undefined;
  }

  // ZombossFreezingWindRowActionHandler::vfunc_18 @ 0xb96e9c
  endAction(board, zombie, actionState) {
    // ZombossFreezingWindRowActionHandler::vfunc_18 (0xb96e9c): no-op return in C++
    if (actionState) actionState.phase = "freezing_wind_end";
    return undefined;
  }
}

if (typeof globalThis !== "undefined") {
  globalThis.__pvz2InstallZombossFreezingWindRowCore = function installZombossFreezingWindRowCore(reg) {
    if (!reg) return;
    reg.registerOopClass("ZombossFreezingWindRowActionDefinition", ZombossFreezingWindRowActionDefinition, "ZombieActionDefinition", ZombossFreezingWindRowActionDefinition.binaryMetadata || null);
    reg.registerOopClass("ZombossFreezingWindRowActionHandler", ZombossFreezingWindRowActionHandler, "ZombieActionHandler", ZombossFreezingWindRowActionHandler.binaryMetadata || null);
    installCppCores(reg, [{ classes: { ZombossFreezingWindRowActionDefinition, ZombossFreezingWindRowActionHandler } }]);
  };
}
