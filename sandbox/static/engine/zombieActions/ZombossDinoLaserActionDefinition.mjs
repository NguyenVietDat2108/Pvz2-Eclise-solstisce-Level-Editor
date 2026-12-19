/**
 * ZombossDinoLaserActionDefinition.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossDinoLaserActionDefinition.
 * RTTI Inheritance: ZombossDinoLaserActionDefinition -> ZombieActionDefinition -> PropertySheetBase -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23e62a8 (16 virtual slots)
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
  if (typeof globalThis !== "undefined" && typeof globalThis.__pvz2NewZombossDinoLaserActionHandler === "function") {
    handler = globalThis.__pvz2NewZombossDinoLaserActionHandler(defObj);
  }
  if (handler) {
    handler.m_definition = defObj;
    if (zombie) handler.m_zombie = zombie;
  }
  return handler;
}

export class ZombossDinoLaserActionDefinition extends RtObject {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23e62a8",
    virtualSlotCount: 16,
    rttiChain: ["ZombossDinoLaserActionDefinition", "ZombieActionDefinition", "PropertySheetBase", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["ZombossBattlezDinoLaser1", "ZombossBattlezDinoLaser2", "ZombossBattlezDinoLaser3", "ZombossRiftDinoLaser1", "ZombossRiftDinoLaser2", "ZombossRiftDinoLaser3", "ZombossDinoLaser2", "ZombossDinoLaser3", "ZombossDino2Laser2", "ZombossDino2Laser3"],
  });

  constructor(actionSpec = null) {
    super("ZombossDinoLaserActionDefinition");
    this.objclass = "ZombossDinoLaserActionDefinition";
    if (actionSpec && typeof actionSpec === "object") {
      this.id = actionSpec.id || "";
      this.fields = actionSpec.fields || actionSpec.objdata || (actionSpec.obb && actionSpec.obb.objdata) || actionSpec;
    } else {
      this.id = "";
      this.fields = {};
    }
    // ZOMBIEACTIONS.json alias ZombossBattlezDinoLaser1: FlameDuration, FlameFillRowTime, PlantfoodDamageToInterrupt
  }

  // ZombossDinoLaserActionDefinition::vfunc_15 @ 0xb0ed4c
  createActionHandler(zombie = null) {
    const h = constructBoundHandler(this, zombie);
    if (h) {
      h.m_weight = Number(readDefField(this, "Weight", 1));
    }
    return h;
  }
}
