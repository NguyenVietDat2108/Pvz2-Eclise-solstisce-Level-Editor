/**
 * ZombossHelmLostActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossHelmLostActionHandler.
 * RTTI Inheritance: ZombossHelmLostActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24039b8 (19 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";
import { ZombieCondition } from "../core/CombatTypes.mjs";

export class ZombossHelmLostActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24039b8",
    virtualSlotCount: 19,
    rttiChain: ["ZombossHelmLostActionHandler","ZombieActionHandler","GameObject","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["ZombieZombossMech","onRevealAnimationEnd"],
  });

  constructor(actionSpec) {
    super(actionSpec, "ZombossHelmLostActionHandler");
  }
}
