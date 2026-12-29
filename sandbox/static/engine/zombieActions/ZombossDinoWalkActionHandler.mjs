/**
 * ZombossDinoWalkActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossDinoWalkActionHandler.
 * RTTI Inheritance: ZombossDinoWalkActionHandler -> ZombossWalkActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23e6a58 (19 virtual slots)
 */
import { ZombossWalkActionHandler } from "./ZombossWalkActionHandler.mjs";
import { ZombossDinoWalkActionDefinition } from "./ZombossDinoWalkActionDefinition.mjs";
import { installCppCores } from "../core/CppCores.mjs";

export class ZombossDinoWalkActionHandler extends ZombossWalkActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23e6a58",
    virtualSlotCount: 19,
    rttiChain: ["ZombossDinoWalkActionHandler", "ZombossWalkActionHandler", "ZombieActionHandler", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["ZombieZombossMech"],
  });

  constructor(actionSpec) {
    super(actionSpec, "ZombossDinoWalkActionHandler");
    this.m_nextStepTime = 0; // +0x60
    this.m_walkVerticalChance = 1;
    this.m_walkPreferSquashChance = 1;
  }

  // Native override's step clock is dispatched by the shared runner
  // using the owner's class, after the common movement update.

}

if (typeof globalThis !== "undefined") {
  globalThis.__pvz2NewZombossDinoWalkActionHandler = function createZombossDinoWalkActionHandler(defObj) {
    return new ZombossDinoWalkActionHandler(defObj);
  };
  globalThis.__pvz2InstallZombossDinoWalkCore = function installZombossDinoWalkCore(reg) {
    if (!reg) return;
    reg.registerOopClass("ZombossDinoWalkActionDefinition", ZombossDinoWalkActionDefinition, "ZombossWalkActionDefinition", ZombossDinoWalkActionDefinition.binaryMetadata || null);
    reg.registerOopClass("ZombossDinoWalkActionHandler", ZombossDinoWalkActionHandler, "ZombossWalkActionHandler", ZombossDinoWalkActionHandler.binaryMetadata || null);
    installCppCores(reg, [{ classes: { ZombossDinoWalkActionDefinition, ZombossDinoWalkActionHandler } }]);
  };
}
