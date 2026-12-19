/**
 * ZombossDarkFireBreathActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossDarkFireBreathActionHandler.
 * RTTI Inheritance: ZombossDarkFireBreathActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23e30d8 (19 virtual slots)
 */
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";
import { ZombossDarkFireBreathActionDefinition } from "./ZombossDarkFireBreathActionDefinition.mjs";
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

export class ZombossDarkFireBreathActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23e30d8",
    virtualSlotCount: 19,
    rttiChain: ["ZombossDarkFireBreathActionHandler", "ZombieActionHandler", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["ZombieZombossMech", "onFireBreathStartEnded", "firedistance", "onFireBreathEndEnded"],
  });

  constructor(actionSpec) {
    super(actionSpec, "ZombossDarkFireBreathActionHandler");
    this.m_flameDuration = 5.0; // ZOMBIEACTIONS.json FlameDuration
    this.m_flameFillRowTime = 3.0; // ZOMBIEACTIONS.json FlameFillRowTime
    this.m_plantfoodInterruptDamage = 100;
    this.m_elapsed = 0;
    this.m_fireDistance = 0;
    this.m_done = false;
  }

  // ZombossDarkFireBreathActionHandler::vfunc_16 @ 0xb00b14
  startAction(board, zombie, actionState) {
    const def = (actionState && actionState.def) || this.m_definition || this;
    const z = zombie || this.m_zombie || null;
    this.m_done = false;
    this.m_elapsed = 0;
    this.m_fireDistance = 0;
    this.m_flameDuration = Math.max(0.2, Number(readActionField(def, "FlameDuration", 5.0)));
    this.m_flameFillRowTime = Math.max(0.1, Number(readActionField(def, "FlameFillRowTime", 3.0)));
    this.m_plantfoodInterruptDamage = Number(readActionField(def, "PlantfoodDamageToInterrupt", 100));
    if (z) {
      z._darkFireBreathActive = true;
      z._darkFireBreathStartEvent = "onFireBreathStartEnded";
    }
    return true;
  }

  // ZombossDarkFireBreathActionHandler::vfunc_17 @ 0xb013b0
  updateAction(board, zombie, dt, actionState) {
    const z = zombie || this.m_zombie || null;
    const stepDt = Number.isFinite(Number(dt)) ? Math.max(0, Number(dt)) : 0;
    this.m_elapsed += stepDt;
    // ZombossDarkFireBreathActionHandler::vfunc_17 (0xb013b0): updates "firedistance" parameter normalized over FlameFillRowTime
    this.m_fireDistance = Math.min(1.0, this.m_elapsed / Math.max(0.1, this.m_flameFillRowTime));
    if (z) z.firedistance = this.m_fireDistance;
    if (this.m_elapsed >= this.m_flameDuration) {
      if (z) z._darkFireBreathEndEvent = "onFireBreathEndEnded";
      this.endAction(board, z, actionState);
      this.cppFinish();
      return true;
    }
    return false;
  }

  // ZombossDarkFireBreathActionHandler::vfunc_18 @ 0xb01a88
  endAction(board, zombie) {
    const z = zombie || this.m_zombie || null;
    if (z) {
      z._darkFireBreathActive = false;
    }
    this.m_done = true;
  }
}

if (typeof globalThis !== "undefined") {
  globalThis.__pvz2NewZombossDarkFireBreathActionHandler = function createZombossDarkFireBreathActionHandler(defObj) {
    return new ZombossDarkFireBreathActionHandler(defObj);
  };
  globalThis.__pvz2InstallZombossDarkFireBreathCore = function installZombossDarkFireBreathCore(reg) {
    if (!reg) return;
    reg.registerOopClass("ZombossDarkFireBreathActionDefinition", ZombossDarkFireBreathActionDefinition, "ZombieActionDefinition", ZombossDarkFireBreathActionDefinition.binaryMetadata || null);
    reg.registerOopClass("ZombossDarkFireBreathActionHandler", ZombossDarkFireBreathActionHandler, "ZombieActionHandler", ZombossDarkFireBreathActionHandler.binaryMetadata || null);
    installCppCores(reg, [{ classes: { ZombossDarkFireBreathActionDefinition, ZombossDarkFireBreathActionHandler } }]);
  };
}
