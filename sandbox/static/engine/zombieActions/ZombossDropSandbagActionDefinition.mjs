/**
 * ZombossDropSandbagActionDefinition.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossDropSandbagActionDefinition.
 * RTTI Inheritance: ZombossDropSandbagActionDefinition -> ZombieActionDefinition -> PropertySheetBase -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2409ef8 (16 virtual slots)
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
  if (typeof globalThis !== "undefined" && typeof globalThis.__pvz2NewZombossDropSandbagActionHandler === "function") {
    handler = globalThis.__pvz2NewZombossDropSandbagActionHandler(defObj);
  }
  if (handler) {
    handler.m_definition = defObj;
    if (zombie) handler.m_zombie = zombie;
  }
  return handler;
}

export class ZombossDropSandbagActionDefinition extends RtObject {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2409ef8",
    virtualSlotCount: 16,
    rttiChain: ["ZombossDropSandbagActionDefinition", "ZombieActionDefinition", "PropertySheetBase", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["ZombossLostCityTriggerTrapTier1", "ZombossLostCityTriggerTrapTier2", "ZombossLostCityTriggerTrapTier2_alt", "ZombossLostCityTriggerTrapTier3", "ZombossBattlezLostCityTriggerTrapTier1", "ZombossBattlezLostCityTriggerTrapTier2", "ZombossBattlezLostCityTriggerTrapTier3", "ZombossRiftLostCityTriggerTrapTier1", "ZombossRiftLostCityTriggerTrapTier2", "ZombossRiftLostCityTriggerTrapTier3"],
  });

  constructor(actionSpec = null) {
    super("ZombossDropSandbagActionDefinition");
    this.objclass = "ZombossDropSandbagActionDefinition";
    if (actionSpec && typeof actionSpec === "object") {
      this.id = actionSpec.id || "";
      this.fields = actionSpec.fields || actionSpec.objdata || (actionSpec.obb && actionSpec.obb.objdata) || actionSpec;
    } else {
      this.id = "";
      this.fields = {};
    }
    // ZOMBIEACTIONS.json alias ZombossLostCityTriggerTrapTier1: ProjectileTypeToSpawn, ProjectileOffset, MovementCurveType, MovementSpeed, ValidDroppingRegion, DroppingOffset
  }

  // ZombossDropSandbagActionDefinition::vfunc_15 @ 0xbb6604
  createActionHandler(zombie = null) {
    const h = constructBoundHandler(this, zombie);
    if (h) {
      h.m_weight = Number(readDefField(this, "Weight", 1));
    }
    return h;
  }
}
