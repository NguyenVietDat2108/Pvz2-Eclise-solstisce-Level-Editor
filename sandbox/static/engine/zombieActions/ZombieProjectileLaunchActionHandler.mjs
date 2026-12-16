/**
 * ZombieProjectileLaunchActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieProjectileLaunchActionHandler.
 * RTTI Inheritance: ZombieProjectileLaunchActionHandler -> ZombieProjectileActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24d9eb8 (21 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { ZombieProjectileActionHandler } from "./ZombieProjectileActionHandler.mjs";
import { ZombieCondition } from "../core/CombatTypes.mjs";

export class ZombieProjectileLaunchActionHandler extends ZombieProjectileActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24d9eb8",
    virtualSlotCount: 21,
    rttiChain: ["ZombieProjectileLaunchActionHandler","ZombieProjectileActionHandler","ZombieActionHandler","GameObject","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: [],
  });

  constructor(actionSpec) {
    super(actionSpec, "ZombieProjectileLaunchActionHandler");
  }
}
