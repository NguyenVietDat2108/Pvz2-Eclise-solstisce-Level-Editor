/**
 * ZombieTimedActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieTimedActionHandler.
 * RTTI Inheritance: ZombieTimedActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2489988 (19 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";
import { ZombieCondition } from "../core/CombatTypes.mjs";

export class ZombieTimedActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2489988",
    virtualSlotCount: 19,
    rttiChain: ["ZombieTimedActionHandler","ZombieActionHandler","GameObject","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: [],
  });

  constructor(actionSpec) {
    super(actionSpec, "ZombieTimedActionHandler");
  }
}
