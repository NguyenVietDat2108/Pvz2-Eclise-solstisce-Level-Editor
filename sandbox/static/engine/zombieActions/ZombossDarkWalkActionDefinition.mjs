/**
 * ZombossDarkWalkActionDefinition.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossDarkWalkActionDefinition.
 * RTTI Inheritance: ZombossDarkWalkActionDefinition -> ZombossWalkActionDefinition -> ZombieActionDefinition -> PropertySheetBase -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23e3718 (16 virtual slots)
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
  if (typeof globalThis !== "undefined" && typeof globalThis.__pvz2NewZombossDarkWalkActionHandler === "function") {
    handler = globalThis.__pvz2NewZombossDarkWalkActionHandler(defObj);
  }
  if (handler) {
    handler.m_definition = defObj;
    if (zombie) handler.m_zombie = zombie;
  }
  return handler;
}

export class ZombossDarkWalkActionDefinition extends RtObject {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23e3718",
    virtualSlotCount: 16,
    rttiChain: ["ZombossDarkWalkActionDefinition", "ZombossWalkActionDefinition", "ZombieActionDefinition", "PropertySheetBase", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["ZombossDarkWalk1", "ZombossBattlezDarkWalk1", "ZombossRiftDarkWalk1"],
  });

  constructor(actionSpec = null) {
    super("ZombossDarkWalkActionDefinition");
    this.objclass = "ZombossDarkWalkActionDefinition";
    if (actionSpec && typeof actionSpec === "object") {
      this.id = actionSpec.id || "";
      this.fields = actionSpec.fields || actionSpec.objdata || (actionSpec.obb && actionSpec.obb.objdata) || actionSpec;
    } else {
      this.id = "";
      this.fields = {};
    }
    // ZOMBIEACTIONS.json fields: Weight, RepeatMin, RepeatMax, WalkVerticalChance, WalkPreferSquashChance
  }

  // ZombossDarkWalkActionDefinition::vfunc_15 @ 0xb04874
  createActionHandler(zombie = null) {
    const h = constructBoundHandler(this, zombie);
    if (h) {
      h.m_weight = Number(readDefField(this, "Weight", 5));
      h.m_walkVerticalChance = Number(readDefField(this, "WalkVerticalChance", 1));
      h.m_walkPreferSquashChance = Number(readDefField(this, "WalkPreferSquashChance", 1));
    }
    return h;
  }
}
