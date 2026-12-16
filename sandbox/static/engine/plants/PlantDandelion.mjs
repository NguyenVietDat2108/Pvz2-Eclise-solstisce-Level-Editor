/**
 * PlantDandelion.mjs
 * Pure ES6 implementation of libPVZ2.so PlantDandelion.
 * RTTI Inheritance: PlantDandelion -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x243ed70 (121 virtual slots)
 * Bound Solstice Entities: dandelion
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantDandelion extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x243ed70",
    virtualSlotCount: 121,
    rttiChain: ["PlantDandelion","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["dandelion"],
    referencedClipsAndEvents: [],
  });

  constructor(plantEntity, className = "PlantDandelion") {
    super(plantEntity, className);
  }
}
