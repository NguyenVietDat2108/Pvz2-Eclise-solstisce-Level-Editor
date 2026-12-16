/**
 * ZombieSpawnActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieSpawnActionHandler.
 * RTTI Inheritance: ZombieSpawnActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24da328 (19 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";
import { ZombieCondition } from "../core/CombatTypes.mjs";

export class ZombieSpawnActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24da328",
    virtualSlotCount: 19,
    rttiChain: ["ZombieSpawnActionHandler","ZombieActionHandler","GameObject","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["use_action","onAnimationDone"],
  });

  constructor(actionSpec) {
    super(actionSpec, "ZombieSpawnActionHandler");
  }
}
