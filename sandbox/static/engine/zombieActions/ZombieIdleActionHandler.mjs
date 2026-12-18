/**
 * ZombieIdleActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieIdleActionHandler.
 * RTTI Inheritance: ZombieIdleActionHandler -> ZombieTimedActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2489af8 (19 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { ZombieTimedActionHandler } from "./ZombieTimedActionHandler.mjs";
import { ZombieCondition } from "../core/CombatTypes.mjs";

export class ZombieIdleActionHandler extends ZombieTimedActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2489af8",
    virtualSlotCount: 19,
    rttiChain: ["ZombieIdleActionHandler","ZombieTimedActionHandler","ZombieActionHandler","GameObject","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: [],
  });

  constructor(actionSpec) {
    super(actionSpec, "ZombieIdleActionHandler");
  }
}
