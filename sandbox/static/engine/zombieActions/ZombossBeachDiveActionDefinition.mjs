/**
 * ZombossBeachDiveActionDefinition.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossBeachDiveActionDefinition.
 * RTTI Inheritance: ZombossBeachDiveActionDefinition -> ZombieActionDefinition -> PropertySheetBase -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23dae28 (16 virtual slots)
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
  if (typeof globalThis !== "undefined" && typeof globalThis.__pvz2NewZombossBeachDiveActionHandler === "function") {
    handler = globalThis.__pvz2NewZombossBeachDiveActionHandler(defObj);
  }
  if (handler) {
    handler.m_definition = defObj;
    if (zombie) handler.m_zombie = zombie;
  }
  return handler;
}

export class ZombossBeachDiveActionDefinition extends RtObject {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23dae28",
    virtualSlotCount: 16,
    rttiChain: ["ZombossBeachDiveActionDefinition", "ZombieActionDefinition", "PropertySheetBase", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["ZombossBeachDive", "ZombossBeachSlowDive"],
  });

  constructor(actionSpec = null) {
    super("ZombossBeachDiveActionDefinition");
    this.objclass = "ZombossBeachDiveActionDefinition";
    if (actionSpec && typeof actionSpec === "object") {
      this.id = actionSpec.id || "";
      this.fields = actionSpec.fields || actionSpec.objdata || (actionSpec.obb && actionSpec.obb.objdata) || actionSpec;
    } else {
      this.id = "";
      this.fields = {};
    }
    // ZOMBIEACTIONS.json alias ZombossBeachDive: Weight=4, RepeatMin=0, RepeatMax=1, SubmergedDuration=1.0, PreferSquashChance=1
    // ZOMBIEACTIONS.json alias ZombossBeachSlowDive: Weight=4, RepeatMin=0, RepeatMax=0, SubmergedDuration=2.5, PreferSquashChance=0
  }

  // ZombossBeachDiveActionDefinition::vfunc_15 @ 0xad63b0
  createActionHandler(zombie = null) {
    const h = constructBoundHandler(this, zombie);
    if (h) {
      h.m_weight = Number(readDefField(this, "Weight", 4));
      h.m_submergedDuration = Number(readDefField(this, "SubmergedDuration", 1.0)); // this->i32_58 copied to handler +0x2c @ 0xad63b0
      h.m_preferSquashChance = Number(readDefField(this, "PreferSquashChance", 1));
    }
    return h;
  }
}
