/**
 * ZombossCoverUpActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossCoverUpActionHandler.
 * RTTI Inheritance: ZombossCoverUpActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24038f8 (19 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";
import { installCppCores } from "../core/CppCores.mjs";
import { ZombossCoverUpActionDefinition } from "./ZombossCoverUpActionDefinition.mjs";

export class ZombossCoverUpActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24038f8",
    virtualSlotCount: 19,
    rttiChain: ["ZombossCoverUpActionHandler", "ZombieActionHandler", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["ZombieZombossMech", "onRegenerateAnimationEnd"],
  });

  constructor(actionSpec) {
    super(actionSpec, "ZombossCoverUpActionHandler");
    this.m_definition = actionSpec || null;
    this.m_lastAnimEvent = "";
  }

  // ZombossCoverUpActionHandler::vfunc_13 @ 0xb94e2c
  onActionAnimEvent(eventName, board, zombie, actionState) {
    // ZombossCoverUpActionHandler::vfunc_13 (0xb94e2c): no-op return in C++
    this.m_lastAnimEvent = String(eventName || "");
    if (actionState && eventName) actionState.lastAnimEvent = this.m_lastAnimEvent;
    return undefined;
  }

  // ZombossCoverUpActionHandler::vfunc_16 @ 0xb94bc8
  startAction(board, zombie, actionState) {
    // ZombossCoverUpActionHandler::vfunc_16 (0xb94bc8): cast owner to ZombieZombossMech, bind "onRegenerateAnimationEnd"
    this.m_zombie = zombie || this.m_zombie || null;
    this.m_lastAnimEvent = "onRegenerateAnimationEnd";
    if (actionState) {
      actionState.phase = "cover_up";
      actionState.endCallback = "onRegenerateAnimationEnd";
    }
    this.onActionAnimEvent("onRegenerateAnimationEnd", board, this.m_zombie, actionState);
    return true;
  }

  // ZombossCoverUpActionHandler::vfunc_17 @ 0xb94dbc
  updateAction(board, zombie, dt, actionState) {
    // ZombossCoverUpActionHandler::vfunc_17 (0xb94dbc): updates cover-up state on ZombieZombossMech
    if (actionState) actionState.coverUpDt = Number.isFinite(dt) ? dt : 0;
    return true;
  }

  // ZombossCoverUpActionHandler::vfunc_18 @ 0xb94e28
  endAction(board, zombie, actionState) {
    // ZombossCoverUpActionHandler::vfunc_18 (0xb94e28): no-op return in C++
    if (actionState) actionState.phase = "cover_up_end";
    return undefined;
  }
}

if (typeof globalThis !== "undefined") {
  globalThis.__pvz2InstallZombossCoverUpCore = function installZombossCoverUpCore(reg) {
    if (!reg) return;
    reg.registerOopClass("ZombossCoverUpActionDefinition", ZombossCoverUpActionDefinition, "ZombieActionDefinition", ZombossCoverUpActionDefinition.binaryMetadata || null);
    reg.registerOopClass("ZombossCoverUpActionHandler", ZombossCoverUpActionHandler, "ZombieActionHandler", ZombossCoverUpActionHandler.binaryMetadata || null);
    installCppCores(reg, [{ classes: { ZombossCoverUpActionDefinition, ZombossCoverUpActionHandler } }]);
  };
}
