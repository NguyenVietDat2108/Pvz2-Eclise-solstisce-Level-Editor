/**
 * ZombieWithPushingAction.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieWithPushingAction.
 * RTTI Inheritance: ZombieWithPushingAction -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2424498 (216 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { ZombieWithActions } from "./ZombieWithActions.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieWithPushingAction extends ZombieWithActions {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2424498",
    virtualSlotCount: 216,
    rttiChain: ["ZombieWithPushingAction","ZombieWithActions","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: [],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieWithPushingAction" });
  }
}
