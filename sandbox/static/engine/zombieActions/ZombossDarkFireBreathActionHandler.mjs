/**
 * ZombossDarkFireBreathActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossDarkFireBreathActionHandler.
 * RTTI Inheritance: ZombossDarkFireBreathActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23e30d8 (19 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";
import { ZombieCondition } from "../core/CombatTypes.mjs";

export class ZombossDarkFireBreathActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23e30d8",
    virtualSlotCount: 19,
    rttiChain: ["ZombossDarkFireBreathActionHandler","ZombieActionHandler","GameObject","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["ZombieZombossMech","onFireBreathStartEnded","firedistance","onFireBreathEndEnded"],
  });

  constructor(actionSpec) {
    super(actionSpec, "ZombossDarkFireBreathActionHandler");
  }
}
