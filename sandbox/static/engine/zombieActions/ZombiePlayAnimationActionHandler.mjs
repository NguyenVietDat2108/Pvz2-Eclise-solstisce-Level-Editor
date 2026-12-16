/**
 * ZombiePlayAnimationActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombiePlayAnimationActionHandler.
 * RTTI Inheritance: ZombiePlayAnimationActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2489c68 (19 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";
import { ZombieCondition } from "../core/CombatTypes.mjs";

export class ZombiePlayAnimationActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2489c68",
    virtualSlotCount: 19,
    rttiChain: ["ZombiePlayAnimationActionHandler","ZombieActionHandler","GameObject","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: [],
  });

  constructor(actionSpec) {
    super(actionSpec, "ZombiePlayAnimationActionHandler");
  }
}
