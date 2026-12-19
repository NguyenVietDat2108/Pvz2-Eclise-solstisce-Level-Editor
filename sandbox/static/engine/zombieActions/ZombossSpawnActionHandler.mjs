/**
 * ZombossSpawnActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossSpawnActionHandler.
 * RTTI Inheritance: ZombossSpawnActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2390d18 (19 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";
import { ZombossSpawnActionDefinition } from "./ZombossSpawnActionDefinition.mjs";
import { installCppCores } from "../core/CppCores.mjs";

// libSnowie sub_9d268 (0x9d268): ActionEventSubSystem event remap.
// libSnowie sub_9d9b0 (0x9d9b0): condition 71 ("zombie_sun_effect") attachment hook.
function remapZombossSpawnEvent(eventName) {
  return String(eventName || "");
}

export class ZombossSpawnActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2390d18",
    virtualSlotCount: 19,
    rttiChain: ["ZombossSpawnActionHandler", "ZombieActionHandler", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: [
      "onPortalStartAnimDone",
      "onPortalStopAnimDone",
      "onZombiePortalCloseAnimDone",
      "Play_Zomb_Global_Zomboss_Attack_Portal_End",
    ],
  });

  constructor(actionSpec) {
    super(actionSpec, "ZombossSpawnActionHandler");
    this.m_portalPhase = 0;
    this.m_portalActive = false;
  }

  // ZombossSpawnActionHandler::vfunc_14 @ 0x701d88
  serializeActionHandlerState(stream) {
    // 0x701d88: serializes active portal state at layer 401000 via sub_abb938.
    const state = { className: this.className, layer: 401000, phase: this.m_portalPhase, active: this.m_portalActive };
    if (stream && typeof stream.write === "function") stream.write(state);
    return state;
  }

  // ZombossSpawnActionHandler::vfunc_16 @ 0x7002f4
  startAction(board, zombie, actionState) {
    // 0x7002f4: starts portal spawn ("onPortalStartAnimDone").
    // libSnowie sub_81b04 (0x81b04), sub_9d268 (0x9d268), sub_9d9b0 (0x9d9b0).
    this.m_zombie = zombie || this.m_zombie || null;
    this.m_portalActive = true;
    this.m_portalPhase = 1;
    if (actionState) actionState.started = true;
    remapZombossSpawnEvent("onPortalStartAnimDone");
    this.serializeActionHandlerState(null);
    return true;
  }

  // ZombossSpawnActionHandler::vfunc_17 @ 0x700ec4
  updateAction(board, zombie, dt, actionState) {
    // 0x700ec4: advances portal state machine ("onPortalStopAnimDone", "onZombiePortalCloseAnimDone").
    if (!this.m_portalActive) return;
    this.m_portalPhase = 2;
    remapZombossSpawnEvent("onPortalStopAnimDone");
    remapZombossSpawnEvent("onZombiePortalCloseAnimDone");
    this.endAction(board, zombie, actionState);
  }

  // ZombossSpawnActionHandler::vfunc_18 @ 0x701630
  endAction(board, _zombie, actionState) {
    // 0x701630: plays "Play_Zomb_Global_Zomboss_Attack_Portal_End" and marks handler done.
    this.m_portalActive = false;
    this.m_portalPhase = 0;
    this.m_done = true;
    if (actionState) actionState.done = true;
    if (board && typeof board._playSfx === "function") {
      board._playSfx("Play_Zomb_Global_Zomboss_Attack_Portal_End");
    }
    return true;
  }
}

if (typeof globalThis !== "undefined") {
  globalThis.__pvz2InstallZombossSpawnCore = function installZombossSpawnCore(reg) {
    if (!reg) return;
    reg.registerOopClass("ZombossSpawnActionDefinition", ZombossSpawnActionDefinition, "ZombieActionDefinition", ZombossSpawnActionDefinition.binaryMetadata || null);
    reg.registerOopClass("ZombossSpawnActionHandler", ZombossSpawnActionHandler, "ZombieActionHandler", ZombossSpawnActionHandler.binaryMetadata || null);
    installCppCores(reg, [{ classes: { ZombossSpawnActionDefinition, ZombossSpawnActionHandler } }]);
  };
}
