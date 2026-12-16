/**
 * ZombossDropZombieActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossDropZombieActionHandler.
 * RTTI Inheritance: ZombossDropZombieActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x240abf8 (19 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";
import { ZombieCondition } from "../core/CombatTypes.mjs";

export class ZombossDropZombieActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x240abf8",
    virtualSlotCount: 19,
    rttiChain: ["ZombossDropZombieActionHandler","ZombieActionHandler","GameObject","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["ZombieZombossMech","onSpawnAnimationEnd"],
  });

  constructor(actionSpec) {
    super(actionSpec, "ZombossDropZombieActionHandler");
  }
}
