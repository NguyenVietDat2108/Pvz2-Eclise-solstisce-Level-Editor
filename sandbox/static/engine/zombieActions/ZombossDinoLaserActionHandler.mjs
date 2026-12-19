/**
 * ZombossDinoLaserActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossDinoLaserActionHandler.
 * RTTI Inheritance: ZombossDinoLaserActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23e6358 (19 virtual slots)
 */
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";
import { ZombossDinoLaserActionDefinition } from "./ZombossDinoLaserActionDefinition.mjs";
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

export class ZombossDinoLaserActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23e6358",
    virtualSlotCount: 19,
    rttiChain: ["ZombossDinoLaserActionHandler", "ZombieActionHandler", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["ZombieZombossMech", "onLaserStartEnded", "onLaserEndEnded"],
  });

  constructor(actionSpec) {
    super(actionSpec, "ZombossDinoLaserActionHandler");
    this.m_flameDuration = 2.0; // ZOMBIEACTIONS.json FlameDuration
    this.m_flameFillRowTime = 1.0; // ZOMBIEACTIONS.json FlameFillRowTime
    this.m_plantfoodInterruptDamage = 75000;
    this.m_elapsed = 0;
    this.m_phase = 0;
    this.m_done = false;
  }

  // ZombossDinoLaserActionHandler::vfunc_14 @ 0xb10a7c
  serializeActionHandlerState(stream) {
    // ZombossDinoLaserActionHandler::vfunc_14 (0xb10a7c): delegate callback/state registration (priority 500000)
    if (stream && typeof stream === "object") {
      stream.laserPhase = this.m_phase;
      stream.laserElapsed = this.m_elapsed;
      stream.laserDuration = this.m_flameDuration;
      stream.laserFillRowTime = this.m_flameFillRowTime;
      stream.laserPriority = 500000;
    }
    return stream || null;
  }

  // ZombossDinoLaserActionHandler::vfunc_16 @ 0xb0fc58
  startAction(board, zombie, actionState) {
    const def = (actionState && actionState.def) || this.m_definition || this;
    const z = zombie || this.m_zombie || null;
    this.m_done = false;
    this.m_elapsed = 0;
    this.m_phase = 0;
    this.m_flameDuration = Math.max(0.2, Number(readActionField(def, "FlameDuration", 2.0)));
    this.m_flameFillRowTime = Math.max(0.1, Number(readActionField(def, "FlameFillRowTime", 1.0)));
    this.m_plantfoodInterruptDamage = Number(readActionField(def, "PlantfoodDamageToInterrupt", 75000));
    if (z) {
      z._dinoLaserActive = true;
      z._dinoLaserStartEvent = "onLaserStartEnded";
    }
    return true;
  }

  // ZombossDinoLaserActionHandler::vfunc_17 @ 0xb10c64
  updateAction(board, zombie, dt, actionState) {
    const z = zombie || this.m_zombie || null;
    const stepDt = Number.isFinite(Number(dt)) ? Math.max(0, Number(dt)) : 0;
    this.m_elapsed += stepDt;
    if (this.m_phase === 0 && this.m_elapsed >= this.m_flameFillRowTime) {
      this.m_phase = 1;
      this.serializeActionHandlerState({});
    }
    if (this.m_elapsed >= this.m_flameDuration) {
      if (z) z._dinoLaserEndEvent = "onLaserEndEnded";
      this.endAction(board, z, actionState);
      this.cppFinish();
      return true;
    }
    return false;
  }

  // ZombossDinoLaserActionHandler::vfunc_18 @ 0xb12014
  endAction(board, zombie) {
    const z = zombie || this.m_zombie || null;
    if (z) z._dinoLaserActive = false;
    this.m_phase = 2;
    this.m_done = true;
  }
}

if (typeof globalThis !== "undefined") {
  globalThis.__pvz2NewZombossDinoLaserActionHandler = function createZombossDinoLaserActionHandler(defObj) {
    return new ZombossDinoLaserActionHandler(defObj);
  };
  globalThis.__pvz2InstallZombossDinoLaserCore = function installZombossDinoLaserCore(reg) {
    if (!reg) return;
    reg.registerOopClass("ZombossDinoLaserActionDefinition", ZombossDinoLaserActionDefinition, "ZombieActionDefinition", ZombossDinoLaserActionDefinition.binaryMetadata || null);
    reg.registerOopClass("ZombossDinoLaserActionHandler", ZombossDinoLaserActionHandler, "ZombieActionHandler", ZombossDinoLaserActionHandler.binaryMetadata || null);
    installCppCores(reg, [{ classes: { ZombossDinoLaserActionDefinition, ZombossDinoLaserActionHandler } }]);
  };
}
