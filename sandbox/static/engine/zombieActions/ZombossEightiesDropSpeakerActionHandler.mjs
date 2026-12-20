/**
 * ZombossEightiesDropSpeakerActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossEightiesDropSpeakerActionHandler.
 * RTTI Inheritance: ZombossEightiesDropSpeakerActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23ee248 (19 virtual slots)
 */
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";
import { ZombossEightiesDropSpeakerActionDefinition } from "./ZombossEightiesDropSpeakerActionDefinition.mjs";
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

export class ZombossEightiesDropSpeakerActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23ee248",
    virtualSlotCount: 19,
    rttiChain: ["ZombossEightiesDropSpeakerActionHandler", "ZombieActionHandler", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["Play_Zomb_Global_Zomboss_Attack_Reticle_Start_Appear"],
  });

  constructor(actionSpec) {
    super(actionSpec, "ZombossEightiesDropSpeakerActionHandler");
    this.m_dropDelay = 2.0; // ZOMBIEACTIONS.json DropDelay
    this.m_elapsed = 0;
    this.m_minCol = 1;
    this.m_maxCol = 5;
    this.m_done = false;
  }

  // ZombossEightiesDropSpeakerActionHandler::vfunc_16 @ 0xb3f034
  startAction(board, zombie, actionState) {
    const def = (actionState && actionState.def) || this.m_definition || this;
    this.m_done = false;
    this.m_elapsed = 0;
    this.m_dropDelay = Math.max(0.1, Number(readActionField(def, "DropDelay", 2.0)));
    this.m_minCol = Number(readActionField(def, "FireMinColumn", 1));
    this.m_maxCol = Number(readActionField(def, "FireMaxColumn", 5));
    // ZombossEightiesDropSpeakerActionHandler::vfunc_16 (0xb3f034): reticle warning sound
    if (board && typeof board._playSfx === "function") {
      board._playSfx("Play_Zomb_Global_Zomboss_Attack_Reticle_Start_Appear");
    }
    return true;
  }

  // ZombossEightiesDropSpeakerActionHandler::vfunc_17 @ 0xb3f230
  updateAction(board, zombie, dt) {
    const stepDt = Number.isFinite(Number(dt)) ? Math.max(0, Number(dt)) : 0;
    this.m_elapsed += stepDt;
    if (this.m_elapsed >= this.m_dropDelay) {
      this.cppFinish();
      return true;
    }
    return false;
  }
}

if (typeof globalThis !== "undefined") {
  globalThis.__pvz2NewZombossEightiesDropSpeakerActionHandler = function createZombossEightiesDropSpeakerActionHandler(defObj) {
    return new ZombossEightiesDropSpeakerActionHandler(defObj);
  };
  globalThis.__pvz2InstallZombossEightiesDropSpeakerCore = function installZombossEightiesDropSpeakerCore(reg) {
    if (!reg) return;
    reg.registerOopClass("ZombossEightiesDropSpeakerActionDefinition", ZombossEightiesDropSpeakerActionDefinition, "ZombieActionDefinition", ZombossEightiesDropSpeakerActionDefinition.binaryMetadata || null);
    reg.registerOopClass("ZombossEightiesDropSpeakerActionHandler", ZombossEightiesDropSpeakerActionHandler, "ZombieActionHandler", ZombossEightiesDropSpeakerActionHandler.binaryMetadata || null);
    installCppCores(reg, [{ classes: { ZombossEightiesDropSpeakerActionDefinition, ZombossEightiesDropSpeakerActionHandler } }]);
  };
}
