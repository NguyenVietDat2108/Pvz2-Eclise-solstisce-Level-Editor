/**
 * PlantBloomingHearts.mjs
 * Pure ES6 implementation of libPVZ2.so PlantBloomingHearts.
 * RTTI Inheritance: PlantBloomingHearts -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2469d58 (121 virtual slots)
 * Bound Solstice Entities: bloominghearts
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantBloomingHearts extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2469d58",
    virtualSlotCount: 121,
    rttiChain: ["PlantBloomingHearts","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["bloominghearts"],
    referencedClipsAndEvents: ["Play_Cabbagepult_Throw"],
  });

  constructor(plantEntity, className = "PlantBloomingHearts") {
    super(plantEntity, className);
  }
}
