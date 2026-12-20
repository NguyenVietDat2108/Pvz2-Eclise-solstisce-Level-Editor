/**
 * ZombossEightiesSwapJamActionDefinition.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossEightiesSwapJamActionDefinition.
 * RTTI Inheritance: ZombossEightiesSwapJamActionDefinition -> ZombieActionDefinition -> PropertySheetBase -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23ee478 (16 virtual slots)
 */
import { RtObject } from "../core/RtReflection.mjs";

function constructBoundHandler(defObj, zombie) {
  let handler = null;
  if (typeof globalThis !== "undefined" && typeof globalThis.__pvz2NewZombossEightiesSwapJamActionHandler === "function") {
    handler = globalThis.__pvz2NewZombossEightiesSwapJamActionHandler(defObj);
  }
  if (handler) {
    handler.m_definition = defObj;
    if (zombie) handler.m_zombie = zombie;
  }
  return handler;
}

export class ZombossEightiesSwapJamActionDefinition extends RtObject {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23ee478",
    virtualSlotCount: 16,
    rttiChain: ["ZombossEightiesSwapJamActionDefinition", "ZombieActionDefinition", "PropertySheetBase", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["ZombossEightiesSwapJam", "ZombossBattlezEightiesSwapJam"],
  });

  constructor(actionSpec = null) {
    super("ZombossEightiesSwapJamActionDefinition");
    this.objclass = "ZombossEightiesSwapJamActionDefinition";
    if (actionSpec && typeof actionSpec === "object") {
      this.id = actionSpec.id || "";
      this.fields = actionSpec.fields || actionSpec.objdata || (actionSpec.obb && actionSpec.obb.objdata) || actionSpec;
    } else {
      this.id = "";
      this.fields = {};
    }
    // ZOMBIEACTIONS.json aliases: ZombossEightiesSwapJam, ZombossBattlezEightiesSwapJam
  }

  // ZombossEightiesSwapJamActionDefinition::vfunc_15 @ 0xb405f8
  createActionHandler(zombie = null) {
    return constructBoundHandler(this, zombie);
  }
}
