/**
 * ZombossDarkLobFireballsActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossDarkLobFireballsActionHandler.
 * RTTI Inheritance: ZombossDarkLobFireballsActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23e3248 (19 virtual slots)
 */
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";
import { ZombossDarkLobFireballsActionDefinition } from "./ZombossDarkLobFireballsActionDefinition.mjs";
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

function rollRange(rangeObj, fallback = 2) {
  if (typeof rangeObj === "number" && Number.isFinite(rangeObj)) return rangeObj;
  if (rangeObj && typeof rangeObj === "object") {
    const lo = Number(rangeObj.Min ?? fallback);
    const hi = Number(rangeObj.Max ?? lo);
    return lo + Math.floor(Math.random() * Math.max(1, hi - lo + 1));
  }
  return fallback;
}

function findMagnetshroomTargets(board) {
  if (!board || !Array.isArray(board.plants)) return [];
  // ZombossDarkLobFireballsActionHandler::vfunc_16 (0xb02d68): prioritizes "magnetshroom" plants by TargetMagnetshroomChance
  return board.plants.filter((p) => p && String(p.id || p.plantType || "").toLowerCase().includes("magnetshroom"));
}

export class ZombossDarkLobFireballsActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23e3248",
    virtualSlotCount: 19,
    rttiChain: ["ZombossDarkLobFireballsActionHandler", "ZombieActionHandler", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["ZombieZombossMech", "onFireLobStartEnded", "magnetshroom"],
  });

  constructor(actionSpec) {
    super(actionSpec, "ZombossDarkLobFireballsActionHandler");
    this.m_duration = 5.0; // ZOMBIEACTIONS.json LobbedFlameDuration
    this.m_elapsed = 0;
    this.m_lobCount = 2;
    this.m_dragonImpCount = 1;
    this.m_minColumn = 3;
    this.m_targetMagnetChance = 0.75;
    this.m_plantfoodInterruptDamage = 100;
    this.m_done = false;
  }

  // ZombossDarkLobFireballsActionHandler::vfunc_16 @ 0xb02d68
  startAction(board, zombie, actionState) {
    const def = (actionState && actionState.def) || this.m_definition || this;
    const z = zombie || this.m_zombie || null;
    this.m_done = false;
    this.m_elapsed = 0;
    // ZOMBIEACTIONS.json ZombossDarkFireballs1 fields
    this.m_duration = Math.max(0.5, Number(readActionField(def, "LobbedFlameDuration", 5.0)));
    this.m_lobCount = Math.max(1, Math.round(rollRange(readActionField(def, "LobbedFlameCount", null), 2)));
    this.m_dragonImpCount = Math.max(0, Math.round(rollRange(readActionField(def, "DragonImpCount", null), 1)));
    this.m_minColumn = Math.max(0, Number(readActionField(def, "MinColumn", 3)));
    this.m_targetMagnetChance = Number(readActionField(def, "TargetMagnetshroomChance", 0.75));
    this.m_plantfoodInterruptDamage = Number(readActionField(def, "PlantfoodDamageToInterrupt", 100));
    if (z) {
      z._darkLobActive = true;
      z._darkLobAnimEndEvent = "onFireLobStartEnded";
    }
    const magnets = findMagnetshroomTargets(board);
    this.m_prioritizedMagnetTarget = (magnets.length > 0 && Math.random() < this.m_targetMagnetChance) ? magnets[0] : null;
    return true;
  }

  // ZombossDarkLobFireballsActionHandler::vfunc_17 @ 0xb042ec
  updateAction(board, zombie, dt, actionState) {
    const z = zombie || this.m_zombie || null;
    const stepDt = Number.isFinite(Number(dt)) ? Math.max(0, Number(dt)) : 0;
    this.m_elapsed += stepDt;
    // ZombossDarkLobFireballsActionHandler::vfunc_17 (0xb042ec): completes when elapsed > LobbedFlameDuration (+0x74)
    if (this.m_elapsed > this.m_duration) {
      this.endAction(board, z, actionState);
      this.cppFinish();
      return true;
    }
    return false;
  }

  // ZombossDarkLobFireballsActionHandler::vfunc_18 @ 0xb044a8
  endAction(board, zombie) {
    const z = zombie || this.m_zombie || null;
    if (z) {
      z._darkLobActive = false;
    }
    this.m_prioritizedMagnetTarget = null;
    this.m_done = true;
  }
}

if (typeof globalThis !== "undefined") {
  globalThis.__pvz2NewZombossDarkLobFireballsActionHandler = function createZombossDarkLobFireballsActionHandler(defObj) {
    return new ZombossDarkLobFireballsActionHandler(defObj);
  };
  globalThis.__pvz2InstallZombossDarkLobFireballsCore = function installZombossDarkLobFireballsCore(reg) {
    if (!reg) return;
    reg.registerOopClass("ZombossDarkLobFireballsActionDefinition", ZombossDarkLobFireballsActionDefinition, "ZombieActionDefinition", ZombossDarkLobFireballsActionDefinition.binaryMetadata || null);
    reg.registerOopClass("ZombossDarkLobFireballsActionHandler", ZombossDarkLobFireballsActionHandler, "ZombieActionHandler", ZombossDarkLobFireballsActionHandler.binaryMetadata || null);
    installCppCores(reg, [{ classes: { ZombossDarkLobFireballsActionDefinition, ZombossDarkLobFireballsActionHandler } }]);
  };
}
