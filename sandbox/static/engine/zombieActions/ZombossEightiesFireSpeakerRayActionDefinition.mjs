/**
 * ZombossEightiesFireSpeakerRayActionDefinition.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossEightiesFireSpeakerRayActionDefinition.
 * RTTI Inheritance: ZombossEightiesFireSpeakerRayActionDefinition -> ZombieActionDefinition -> PropertySheetBase -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23ee308 (16 virtual slots)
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
  if (typeof globalThis !== "undefined" && typeof globalThis.__pvz2NewZombossEightiesFireSpeakerRayActionHandler === "function") {
    handler = globalThis.__pvz2NewZombossEightiesFireSpeakerRayActionHandler(defObj);
  }
  if (handler) {
    handler.m_definition = defObj;
    if (zombie) handler.m_zombie = zombie;
  }
  return handler;
}

export class ZombossEightiesFireSpeakerRayActionDefinition extends RtObject {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23ee308",
    virtualSlotCount: 16,
    rttiChain: ["ZombossEightiesFireSpeakerRayActionDefinition", "ZombieActionDefinition", "PropertySheetBase", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["ZombossEightiesFireSpeakerRay_Punk", "ZombossEightiesFireSpeakerRay_Pop", "ZombossEightiesFireSpeakerRay_Rap", "ZombossEightiesFireSpeakerRay_8bit", "ZombossEightiesFireSpeakerRay_Metal", "ZombossBattlezEightiesFireSpeakerRay_Punk", "ZombossBattlezEightiesFireSpeakerRay_Pop", "ZombossBattlezEightiesFireSpeakerRay_Rap", "ZombossBattlezEightiesFireSpeakerRay_8bit", "ZombossBattlezEightiesFireSpeakerRay_Metal"],
  });

  constructor(actionSpec = null) {
    super("ZombossEightiesFireSpeakerRayActionDefinition");
    this.objclass = "ZombossEightiesFireSpeakerRayActionDefinition";
    if (actionSpec && typeof actionSpec === "object") {
      this.id = actionSpec.id || "";
      this.fields = actionSpec.fields || actionSpec.objdata || (actionSpec.obb && actionSpec.obb.objdata) || actionSpec;
    } else {
      this.id = "";
      this.fields = {};
    }
    // ZOMBIEACTIONS.json alias ZombossEightiesFireSpeakerRay_Punk: ClearDelay
  }

  // ZombossEightiesFireSpeakerRayActionDefinition::vfunc_15 @ 0xb3f7c8
  createActionHandler(zombie = null) {
    const h = constructBoundHandler(this, zombie);
    if (h) {
      h.m_weight = Number(readDefField(this, "Weight", 1));
    }
    return h;
  }
}
