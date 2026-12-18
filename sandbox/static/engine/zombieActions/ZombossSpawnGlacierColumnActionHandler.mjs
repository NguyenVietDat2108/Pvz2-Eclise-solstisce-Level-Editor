/**
 * ZombossSpawnGlacierColumnActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossSpawnGlacierColumnActionHandler.
 * RTTI Inheritance: ZombossSpawnGlacierColumnActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2403838 (19 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";
import { ZombieCondition } from "../core/CombatTypes.mjs";

export class ZombossSpawnGlacierColumnActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2403838",
    virtualSlotCount: 19,
    rttiChain: ["ZombossSpawnGlacierColumnActionHandler","ZombieActionHandler","GameObject","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["submerged","ZombieZombossMech","onSpawnAnimationEnd"],
  });

  constructor(actionSpec) {
    super(actionSpec, "ZombossSpawnGlacierColumnActionHandler");
  }
}
