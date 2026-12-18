/**
 * PlantPuffball.mjs
 * Pure ES6 implementation of libPVZ2.so PlantPuffball.
 * RTTI Inheritance: PlantPuffball -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x247cd78 (121 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantPuffball extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x247cd78",
    virtualSlotCount: 121,
    rttiChain: ["PlantPuffball","PlantFramework","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: [],
  });

  constructor(plantEntity, className = "PlantPuffball") {
    super(plantEntity, className);
  }
}
