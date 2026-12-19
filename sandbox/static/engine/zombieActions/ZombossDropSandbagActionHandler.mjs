/**
 * ZombossDropSandbagActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossDropSandbagActionHandler.
 * RTTI Inheritance: ZombossDropSandbagActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x240acb8 (19 virtual slots)
 */
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";
import { ZombossDropSandbagActionDefinition } from "./ZombossDropSandbagActionDefinition.mjs";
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

export class ZombossDropSandbagActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x240acb8",
    virtualSlotCount: 19,
    rttiChain: ["ZombossDropSandbagActionHandler", "ZombieActionHandler", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["drop_sandbag", "ZombieZombossMech", "onTriggerAnimationEnd"],
  });

  constructor(actionSpec) {
    super(actionSpec, "ZombossDropSandbagActionHandler");
    this.m_phase = 0;
    this.m_speed = 120.0; // ZOMBIEACTIONS.json MovementSpeed
    this.m_curveType = "ease_in_out";
    this.m_dropped = false;
    this.m_done = false;
  }

  // ZombossDropSandbagActionHandler::vfunc_13 @ 0xbb79b0
  onActionAnimEvent(eventName, board, zombie) {
    // ZombossDropSandbagActionHandler::vfunc_13 (0xbb79b0): matches 12-byte event "drop_sandbag"
    if (String(eventName || "") === "drop_sandbag") {
      this.m_dropped = true;
      const z = zombie || this.m_zombie || null;
      if (z) z._sandbagDropped = true;
      return true;
    }
    return false;
  }

  // ZombossDropSandbagActionHandler::vfunc_16 @ 0xbb6ea4
  startAction(board, zombie, actionState) {
    const def = (actionState && actionState.def) || this.m_definition || this;
    const z = zombie || this.m_zombie || null;
    this.m_done = false;
    this.m_dropped = false;
    this.m_phase = 1;
    this.m_speed = Number(readActionField(def, "MovementSpeed", 120.0));
    this.m_curveType = String(readActionField(def, "MovementCurveType", "ease_in_out"));
    this.m_projectileType = readActionField(def, "ProjectileTypeToSpawn", "RTID(LostCitySandbagProjectile@ProjectileTypes)");
    if (z) z._sandbagActionActive = true;
    return true;
  }

  // ZombossDropSandbagActionHandler::vfunc_17 @ 0xbb7720
  updateAction(board, zombie, dt) {
    const z = zombie || this.m_zombie || null;
    if (this.m_phase === 1) {
      // Trigger "drop_sandbag" anim event path when action progresses
      if (!this.m_dropped) {
        this.onActionAnimEvent("drop_sandbag", board, z);
      }
      this.m_phase = 2;
      if (z) z._sandbagEndEvent = "onTriggerAnimationEnd";
      this.cppFinish();
      return true;
    }
    return false;
  }
}

if (typeof globalThis !== "undefined") {
  globalThis.__pvz2NewZombossDropSandbagActionHandler = function createZombossDropSandbagActionHandler(defObj) {
    return new ZombossDropSandbagActionHandler(defObj);
  };
  globalThis.__pvz2InstallZombossDropSandbagCore = function installZombossDropSandbagCore(reg) {
    if (!reg) return;
    reg.registerOopClass("ZombossDropSandbagActionDefinition", ZombossDropSandbagActionDefinition, "ZombieActionDefinition", ZombossDropSandbagActionDefinition.binaryMetadata || null);
    reg.registerOopClass("ZombossDropSandbagActionHandler", ZombossDropSandbagActionHandler, "ZombieActionHandler", ZombossDropSandbagActionHandler.binaryMetadata || null);
    installCppCores(reg, [{ classes: { ZombossDropSandbagActionDefinition, ZombossDropSandbagActionHandler } }]);
  };
}
