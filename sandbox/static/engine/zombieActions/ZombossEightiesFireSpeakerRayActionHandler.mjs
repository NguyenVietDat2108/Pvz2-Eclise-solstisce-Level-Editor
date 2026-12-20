/**
 * ZombossEightiesFireSpeakerRayActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossEightiesFireSpeakerRayActionHandler.
 * RTTI Inheritance: ZombossEightiesFireSpeakerRayActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23ee3b8 (19 virtual slots)
 */
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";
import { ZombossEightiesFireSpeakerRayActionDefinition } from "./ZombossEightiesFireSpeakerRayActionDefinition.mjs";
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

export class ZombossEightiesFireSpeakerRayActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23ee3b8",
    virtualSlotCount: 19,
    rttiChain: ["ZombossEightiesFireSpeakerRayActionHandler", "ZombieActionHandler", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: [],
  });

  constructor(actionSpec) {
    super(actionSpec, "ZombossEightiesFireSpeakerRayActionHandler");
    this.m_clearDelay = 2.0; // ZOMBIEACTIONS.json ClearDelay
    this.m_elapsed = 0;
    this.m_done = false;
  }

  // ZombossEightiesFireSpeakerRayActionHandler::vfunc_16 @ 0xb3fe40
  startAction(board, zombie, actionState) {
    const def = (actionState && actionState.def) || this.m_definition || this;
    this.m_done = false;
    this.m_elapsed = 0;
    this.m_clearDelay = Math.max(0.1, Number(readActionField(def, "ClearDelay", 2.0)));
    return true;
  }

  // ZombossEightiesFireSpeakerRayActionHandler::vfunc_17 @ 0xb401c4
  updateAction(board, zombie, dt) {
    const stepDt = Number.isFinite(Number(dt)) ? Math.max(0, Number(dt)) : 0;
    this.m_elapsed += stepDt;
    // ZombossEightiesFireSpeakerRayActionHandler::vfunc_17 (0xb401c4): finishes when current time >= target ClearDelay timestamp
    if (this.m_elapsed >= this.m_clearDelay) {
      this.cppFinish();
      return true;
    }
    return false;
  }
}

if (typeof globalThis !== "undefined") {
  globalThis.__pvz2NewZombossEightiesFireSpeakerRayActionHandler = function createZombossEightiesFireSpeakerRayActionHandler(defObj) {
    return new ZombossEightiesFireSpeakerRayActionHandler(defObj);
  };
  globalThis.__pvz2InstallZombossEightiesFireSpeakerRayCore = function installZombossEightiesFireSpeakerRayCore(reg) {
    if (!reg) return;
    reg.registerOopClass("ZombossEightiesFireSpeakerRayActionDefinition", ZombossEightiesFireSpeakerRayActionDefinition, "ZombieActionDefinition", ZombossEightiesFireSpeakerRayActionDefinition.binaryMetadata || null);
    reg.registerOopClass("ZombossEightiesFireSpeakerRayActionHandler", ZombossEightiesFireSpeakerRayActionHandler, "ZombieActionHandler", ZombossEightiesFireSpeakerRayActionHandler.binaryMetadata || null);
    installCppCores(reg, [{ classes: { ZombossEightiesFireSpeakerRayActionDefinition, ZombossEightiesFireSpeakerRayActionHandler } }]);
  };
}
