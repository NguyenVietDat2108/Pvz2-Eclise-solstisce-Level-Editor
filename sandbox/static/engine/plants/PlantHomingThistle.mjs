/**
 * PlantHomingThistle.mjs
 * Pure ES6 implementation of libPVZ2.so PlantHomingThistle.
 * RTTI Inheritance: PlantHomingThistle -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x243e080 (121 virtual slots)
 * Bound Solstice Entities: homingthistle, dusklobber
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantHomingThistle extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x243e080",
    virtualSlotCount: 121,
    rttiChain: ["PlantHomingThistle","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["homingthistle","dusklobber"],
    referencedClipsAndEvents: [],
  });

  constructor(plantEntity, className = "PlantHomingThistle") {
    super(plantEntity, className);
  }
}
