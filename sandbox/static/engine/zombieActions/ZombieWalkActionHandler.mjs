/**
 * ZombieWalkActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieWalkActionHandler.
 * RTTI Inheritance: ZombieWalkActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2489818 (19 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";
import { ZombieCondition } from "../core/CombatTypes.mjs";

export class ZombieWalkActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2489818",
    virtualSlotCount: 19,
    rttiChain: ["ZombieWalkActionHandler","ZombieActionHandler","GameObject","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["onWalkAnimationCycle"],
  });

  constructor(actionSpec) {
    super(actionSpec, "ZombieWalkActionHandler");
  }
}
