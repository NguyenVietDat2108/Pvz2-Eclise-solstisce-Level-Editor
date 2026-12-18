/**
 * ZombossDinoWalkActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossDinoWalkActionHandler.
 * RTTI Inheritance: ZombossDinoWalkActionHandler -> ZombossWalkActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23e6a58 (19 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { ZombossWalkActionHandler } from "./ZombossWalkActionHandler.mjs";
import { ZombieCondition } from "../core/CombatTypes.mjs";

export class ZombossDinoWalkActionHandler extends ZombossWalkActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23e6a58",
    virtualSlotCount: 19,
    rttiChain: ["ZombossDinoWalkActionHandler","ZombossWalkActionHandler","ZombieActionHandler","GameObject","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["ZombieZombossMech"],
  });

  constructor(actionSpec) {
    super(actionSpec, "ZombossDinoWalkActionHandler");
  }
}
