/**
 * ZombossDarkLobFireballsActionDefinition.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossDarkLobFireballsActionDefinition.
 * RTTI Inheritance: ZombossDarkLobFireballsActionDefinition -> ZombieActionDefinition -> PropertySheetBase -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23e3198 (16 virtual slots)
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
  if (typeof globalThis !== "undefined" && typeof globalThis.__pvz2NewZombossDarkLobFireballsActionHandler === "function") {
    handler = globalThis.__pvz2NewZombossDarkLobFireballsActionHandler(defObj);
  }
  if (handler) {
    handler.m_definition = defObj;
    if (zombie) handler.m_zombie = zombie;
  }
  return handler;
}

export class ZombossDarkLobFireballsActionDefinition extends RtObject {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23e3198",
    virtualSlotCount: 16,
    rttiChain: ["ZombossDarkLobFireballsActionDefinition", "ZombieActionDefinition", "PropertySheetBase", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["ZombossDarkFireballs1", "ZombossDarkFireballs2", "ZombossDarkFireballs3", "ZombossDarkFireballs4", "ZombossBattlezDarkFireballs1", "ZombossBattlezDarkFireballs2", "ZombossBattlezDarkFireballs3", "ZombossBattlezDarkFireballs4", "ZombossRiftDarkFireballs1", "ZombossRiftDarkFireballs2", "ZombossRiftDarkFireballs3"],
  });

  constructor(actionSpec = null) {
    super("ZombossDarkLobFireballsActionDefinition");
    this.objclass = "ZombossDarkLobFireballsActionDefinition";
    if (actionSpec && typeof actionSpec === "object") {
      this.id = actionSpec.id || "";
      this.fields = actionSpec.fields || actionSpec.objdata || (actionSpec.obb && actionSpec.obb.objdata) || actionSpec;
    } else {
      this.id = "";
      this.fields = {};
    }
    // ZOMBIEACTIONS.json alias ZombossDarkFireballs1: LobbedFlameDuration, LobbedFlameCount, DragonImpCount, MinColumn, TargetMagnetshroomChance, PlantfoodDamageToInterrupt
  }

  // ZombossDarkLobFireballsActionDefinition::vfunc_15 @ 0xb021f0
  createActionHandler(zombie = null) {
    const h = constructBoundHandler(this, zombie);
    if (h) {
      h.m_weight = Number(readDefField(this, "Weight", 1));
    }
    return h;
  }
}
