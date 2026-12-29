/**
 * ZombossDarkWalkActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossDarkWalkActionHandler.
 * RTTI Inheritance: ZombossDarkWalkActionHandler -> ZombossWalkActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23e37c8 (19 virtual slots)
 */
import { ZombossWalkActionHandler } from "./ZombossWalkActionHandler.mjs";
import { ZombossDarkWalkActionDefinition } from "./ZombossDarkWalkActionDefinition.mjs";
import { installCppCores } from "../core/CppCores.mjs";

export class ZombossDarkWalkActionHandler extends ZombossWalkActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23e37c8",
    virtualSlotCount: 19,
    rttiChain: ["ZombossDarkWalkActionHandler", "ZombossWalkActionHandler", "ZombieActionHandler", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["ZombieZombossMech", "Play_Zomb_DarkAges_Zomboss_FS"],
  });

  constructor(actionSpec) {
    super(actionSpec, "ZombossDarkWalkActionHandler");
    this.m_nextStepTime = 0; // +0x60
    this.m_walkVerticalChance = 1;
    this.m_walkPreferSquashChance = 1;
  }

  // Native override's step clock is dispatched by the shared runner
  // using the owner's class, after the common movement update.

}

if (typeof globalThis !== "undefined") {
  globalThis.__pvz2NewZombossDarkWalkActionHandler = function createZombossDarkWalkActionHandler(defObj) {
    return new ZombossDarkWalkActionHandler(defObj);
  };
  globalThis.__pvz2InstallZombossDarkWalkCore = function installZombossDarkWalkCore(reg) {
    if (!reg) return;
    reg.registerOopClass("ZombossDarkWalkActionDefinition", ZombossDarkWalkActionDefinition, "ZombossWalkActionDefinition", ZombossDarkWalkActionDefinition.binaryMetadata || null);
    reg.registerOopClass("ZombossDarkWalkActionHandler", ZombossDarkWalkActionHandler, "ZombossWalkActionHandler", ZombossDarkWalkActionHandler.binaryMetadata || null);
    installCppCores(reg, [{ classes: { ZombossDarkWalkActionDefinition, ZombossDarkWalkActionHandler } }]);
  };
}
