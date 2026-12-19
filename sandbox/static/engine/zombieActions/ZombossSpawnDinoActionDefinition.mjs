/**
 * ZombossSpawnDinoActionDefinition.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossSpawnDinoActionDefinition.
 * RTTI Inheritance: ZombossSpawnDinoActionDefinition -> ZombossSummonActionDefinition -> ZombieActionDefinition -> PropertySheetBase -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23e6828 (16 virtual slots)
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
  if (typeof globalThis !== "undefined" && typeof globalThis.__pvz2NewZombossSpawnDinoActionHandler === "function") {
    handler = globalThis.__pvz2NewZombossSpawnDinoActionHandler(defObj);
  }
  if (handler) {
    handler.m_definition = defObj;
    if (zombie) handler.m_zombie = zombie;
  }
  return handler;
}

export class ZombossSpawnDinoActionDefinition extends RtObject {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23e6828",
    virtualSlotCount: 16,
    rttiChain: ["ZombossSpawnDinoActionDefinition", "ZombossSummonActionDefinition", "ZombieActionDefinition", "PropertySheetBase", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [
      "ZombossBattlezDinoSpawnRaptor1", "ZombossBattlezDinoSpawnPtero1", "ZombossBattlezDinoSpawnStego1",
      "ZombossBattlezDinoSpawnTrex1", "ZombossBattlezDinoSpawnTrex2", "ZombossBattlezDinoSpawnAnky1",
      "ZombossRiftDinoSpawnRaptor1", "ZombossRiftDinoSpawnPtero1", "ZombossRiftDinoSpawnStego1",
      "ZombossRiftDinoSpawnTrex1", "ZombossRiftDinoSpawnTrex2", "ZombossRiftDinoSpawnAnky1",
      "ZombossDinoSpawnRaptor1", "ZombossDinoSpawnPtero2", "ZombossDinoSpawnStego1",
      "ZombossDinoSpawnTrex3", "ZombossDinoSpawnAnky3",
      "ZombossDino2SpawnRaptor1", "ZombossDino2SpawnPtero2", "ZombossDino2SpawnStego1",
      "ZombossDino2SpawnTrex2", "ZombossDino2SpawnTrex3", "ZombossDino2SpawnAnky3",
    ],
  });

  constructor(actionSpec = null) {
    super("ZombossSpawnDinoActionDefinition");
    this.objclass = "ZombossSpawnDinoActionDefinition";
    if (actionSpec && typeof actionSpec === "object") {
      this.id = actionSpec.id || "";
      this.fields = actionSpec.fields || actionSpec.objdata || (actionSpec.obb && actionSpec.obb.objdata) || actionSpec;
    } else {
      this.id = "";
      this.fields = {};
    }
    // ZOMBIEACTIONS.json fields: SpawnDinoType, SpawnZombieTypes, SpawnZombieWavePointRange, SpawnStartTime, SpawnEndTime, SpawnColumnOffset
  }

  // ZombossSpawnDinoActionDefinition::vfunc_13 @ 0xb0d43c
  preloadReferencedResources(board = null) {
    const dinoType = String(readDefField(this, "SpawnDinoType", "") || "");
    if (dinoType && board && typeof board._h3_resolveDinoSpec === "function") {
      const spec = board._h3_resolveDinoSpec(dinoType, 0);
      if (spec && spec.popAnim && typeof board._getPam === "function") {
        board._getPam("popanim", spec.popAnim);
      }
    }
    return dinoType;
  }

  // ZombossSpawnDinoActionDefinition::vfunc_15 @ 0xb0d21c
  createActionHandler(zombie = null) {
    const h = constructBoundHandler(this, zombie);
    if (h) {
      h.m_weight = Number(readDefField(this, "Weight", 10));
      h.m_dinoType = String(readDefField(this, "SpawnDinoType", "dinoraptor") || "dinoraptor");
    }
    return h;
  }
}
