/**
 * ZombieProjectileActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieProjectileActionHandler.
 * RTTI Inheritance: ZombieProjectileActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24d9bc8 (20 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";
import { ZombieCondition } from "../core/CombatTypes.mjs";

export class ZombieProjectileActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24d9bc8",
    virtualSlotCount: 20,
    rttiChain: ["ZombieProjectileActionHandler","ZombieActionHandler","GameObject","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["use_action","onAnimationDone"],
  });

  constructor(actionSpec) {
    super(actionSpec, "ZombieProjectileActionHandler");
  }
}
