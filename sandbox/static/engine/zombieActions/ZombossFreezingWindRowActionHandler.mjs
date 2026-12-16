/**
 * ZombossFreezingWindRowActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossFreezingWindRowActionHandler.
 * RTTI Inheritance: ZombossFreezingWindRowActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2403a78 (19 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";
import { ZombieCondition } from "../core/CombatTypes.mjs";

export class ZombossFreezingWindRowActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2403a78",
    virtualSlotCount: 19,
    rttiChain: ["ZombossFreezingWindRowActionHandler","ZombieActionHandler","GameObject","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["submerged","ZombieZombossMech","onFreezeAnimationEnd"],
  });

  constructor(actionSpec) {
    super(actionSpec, "ZombossFreezingWindRowActionHandler");
  }
}
