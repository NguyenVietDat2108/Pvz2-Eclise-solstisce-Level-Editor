/**
 * ZombossCoverUpActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossCoverUpActionHandler.
 * RTTI Inheritance: ZombossCoverUpActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24038f8 (19 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";
import { ZombieCondition } from "../core/CombatTypes.mjs";

export class ZombossCoverUpActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24038f8",
    virtualSlotCount: 19,
    rttiChain: ["ZombossCoverUpActionHandler","ZombieActionHandler","GameObject","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["ZombieZombossMech","onRegenerateAnimationEnd"],
  });

  constructor(actionSpec) {
    super(actionSpec, "ZombossCoverUpActionHandler");
  }
}
