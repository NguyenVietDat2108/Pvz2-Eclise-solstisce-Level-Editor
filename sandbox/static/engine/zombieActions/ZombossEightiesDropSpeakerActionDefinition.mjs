/**
 * ZombossEightiesDropSpeakerActionDefinition.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossEightiesDropSpeakerActionDefinition.
 * RTTI Inheritance: ZombossEightiesDropSpeakerActionDefinition -> ZombieActionDefinition -> PropertySheetBase -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23ee198 (16 virtual slots)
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
  if (typeof globalThis !== "undefined" && typeof globalThis.__pvz2NewZombossEightiesDropSpeakerActionHandler === "function") {
    handler = globalThis.__pvz2NewZombossEightiesDropSpeakerActionHandler(defObj);
  }
  if (handler) {
    handler.m_definition = defObj;
    if (zombie) handler.m_zombie = zombie;
  }
  return handler;
}

export class ZombossEightiesDropSpeakerActionDefinition extends RtObject {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23ee198",
    virtualSlotCount: 16,
    rttiChain: ["ZombossEightiesDropSpeakerActionDefinition", "ZombieActionDefinition", "PropertySheetBase", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["ZombossEightiesDropSpeaker_Punk", "ZombossEightiesDropSpeaker_Pop", "ZombossEightiesDropSpeaker_Rap", "ZombossEightiesDropSpeaker_8bit", "ZombossEightiesDropSpeaker_Metal", "ZombossBattlezEightiesDropSpeaker_Punk", "ZombossBattlezEightiesDropSpeaker_Pop", "ZombossBattlezEightiesDropSpeaker_Rap", "ZombossBattlezEightiesDropSpeaker_8bit", "ZombossBattlezEightiesDropSpeaker_Metal"],
  });

  constructor(actionSpec = null) {
    super("ZombossEightiesDropSpeakerActionDefinition");
    this.objclass = "ZombossEightiesDropSpeakerActionDefinition";
    if (actionSpec && typeof actionSpec === "object") {
      this.id = actionSpec.id || "";
      this.fields = actionSpec.fields || actionSpec.objdata || (actionSpec.obb && actionSpec.obb.objdata) || actionSpec;
    } else {
      this.id = "";
      this.fields = {};
    }
    // ZOMBIEACTIONS.json alias ZombossEightiesDropSpeaker_Punk: FireMinColumn, FireMaxColumn, FireTargetPlantWeight, FireTargetEmptyWithDmgWeight, FireTargetEmptyWithNoDmgWeight, DropDelay
  }

  // ZombossEightiesDropSpeakerActionDefinition::vfunc_15 @ 0xb3d890
  createActionHandler(zombie = null) {
    const h = constructBoundHandler(this, zombie);
    if (h) {
      h.m_weight = Number(readDefField(this, "Weight", 1));
    }
    return h;
  }
}
