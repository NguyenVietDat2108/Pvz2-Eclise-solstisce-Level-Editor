/**
 * ZombieTeleportActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieTeleportActionHandler.
 * RTTI Inheritance: ZombieTeleportActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24da038 (19 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";
import { ZombieCondition } from "../core/CombatTypes.mjs";

export class ZombieTeleportActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24da038",
    virtualSlotCount: 19,
    rttiChain: ["ZombieTeleportActionHandler","ZombieActionHandler","GameObject","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["onAnimationDone"],
  });

  constructor(actionSpec) {
    super(actionSpec, "ZombieTeleportActionHandler");
  }
}
