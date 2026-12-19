/**
 * ZombossDinoWalkActionDefinition.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossDinoWalkActionDefinition.
 * RTTI Inheritance: ZombossDinoWalkActionDefinition -> ZombossWalkActionDefinition -> ZombieActionDefinition -> PropertySheetBase -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23e69a8 (16 virtual slots)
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
  if (typeof globalThis !== "undefined" && typeof globalThis.__pvz2NewZombossDinoWalkActionHandler === "function") {
    handler = globalThis.__pvz2NewZombossDinoWalkActionHandler(defObj);
  }
  if (handler) {
    handler.m_definition = defObj;
    if (zombie) handler.m_zombie = zombie;
  }
  return handler;
}

export class ZombossDinoWalkActionDefinition extends RtObject {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23e69a8",
    virtualSlotCount: 16,
    rttiChain: ["ZombossDinoWalkActionDefinition", "ZombossWalkActionDefinition", "ZombieActionDefinition", "PropertySheetBase", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["ZombossBattlezDinoWalk1", "ZombossRiftDinoWalk1", "ZombossDinoWalk1", "ZombossDino2Walk1"],
  });

  constructor(actionSpec = null) {
    super("ZombossDinoWalkActionDefinition");
    this.objclass = "ZombossDinoWalkActionDefinition";
    if (actionSpec && typeof actionSpec === "object") {
      this.id = actionSpec.id || "";
      this.fields = actionSpec.fields || actionSpec.objdata || (actionSpec.obb && actionSpec.obb.objdata) || actionSpec;
    } else {
      this.id = "";
      this.fields = {};
    }
    // ZOMBIEACTIONS.json fields: Weight, RepeatMin, RepeatMax, WalkVerticalChance, WalkPreferSquashChance
  }

  // ZombossDinoWalkActionDefinition::vfunc_15 @ 0xb123e0
  createActionHandler(zombie = null) {
    const h = constructBoundHandler(this, zombie);
    if (h) {
      h.m_weight = Number(readDefField(this, "Weight", 10));
      h.m_walkVerticalChance = Number(readDefField(this, "WalkVerticalChance", 1));
      h.m_walkPreferSquashChance = Number(readDefField(this, "WalkPreferSquashChance", 1));
    }
    return h;
  }
}
