/**
 * ZombossWalkActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossWalkActionHandler.
 * RTTI Inheritance: ZombossWalkActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2390a38 (19 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";
import { ZombieCondition } from "../core/CombatTypes.mjs";

export class ZombossWalkActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2390a38",
    virtualSlotCount: 19,
    rttiChain: ["ZombossWalkActionHandler","ZombieActionHandler","GameObject","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: [],
  });

  constructor(actionSpec) {
    super(actionSpec, "ZombossWalkActionHandler");
  }
}
