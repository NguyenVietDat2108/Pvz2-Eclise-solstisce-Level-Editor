/**
 * ZombossDarkFireBreathActionDefinition.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossDarkFireBreathActionDefinition.
 * RTTI Inheritance: ZombossDarkFireBreathActionDefinition -> ZombieActionDefinition -> PropertySheetBase -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23e3028 (16 virtual slots)
 */
import { RtObject } from "../core/RtReflection.mjs";

function readDefField(defObj, name, fallback = undefined) {
  if (defObj && typeof defObj.getField === "function") {
    const val = defObj.getField(name);
    if (val !== undefined) return val;
  }
  if (defObj && defObj.fields && Object.prototype.hasOwnProperty.call(defObj.fields, name)) {
    return defObj.fields[name];
  }
  if (defObj && defObj.objdata && Object.prototype.hasOwnProperty.call(defObj.objdata, name)) {
    return defObj.objdata[name];
  }
  return fallback;
}

function constructBoundHandler(defObj, zombie) {
  let handler = null;
  if (typeof globalThis !== "undefined" && typeof globalThis.__pvz2NewZombossDarkFireBreathActionHandler === "function") {
    handler = globalThis.__pvz2NewZombossDarkFireBreathActionHandler(defObj);
  }
  if (handler) {
    handler.m_definition = defObj;
    if (zombie) handler.m_zombie = zombie;
  }
  return handler;
}

export class ZombossDarkFireBreathActionDefinition extends RtObject {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23e3028",
    virtualSlotCount: 16,
    rttiChain: ["ZombossDarkFireBreathActionDefinition", "ZombieActionDefinition", "PropertySheetBase", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["ZombossDarkFireBreath1", "ZombossDarkFireBreath2", "ZombossDarkFireBreath3", "ZombossBattlezDarkFireBreath1", "ZombossBattlezDarkFireBreath2", "ZombossBattlezDarkFireBreath3", "ZombossRiftDarkFireBreath1", "ZombossRiftDarkFireBreath2", "ZombossRiftDarkFireBreath3"],
  });

  constructor(actionSpec = null) {
    super("ZombossDarkFireBreathActionDefinition");
    this.objclass = "ZombossDarkFireBreathActionDefinition";
    if (actionSpec && typeof actionSpec === "object") {
      this.id = actionSpec.id || "";
      this.fields = actionSpec.fields || actionSpec.objdata || (actionSpec.obb && actionSpec.obb.objdata) || actionSpec;
    } else {
      this.id = "";
      this.fields = {};
    }
    // ZOMBIEACTIONS.json alias ZombossDarkFireBreath1: FlameDuration, FlameFillRowTime, PlantfoodDamageToInterrupt
  }

  // ZombossDarkFireBreathActionDefinition::vfunc_15 @ 0xafffa8
  createActionHandler(zombie = null) {
    const h = constructBoundHandler(this, zombie);
    if (h) {
      h.m_weight = Number(readDefField(this, "Weight", 1));
    }
    return h;
  }
}
