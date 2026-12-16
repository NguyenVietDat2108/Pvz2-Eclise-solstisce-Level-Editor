/**
 * PlantSporeshroom.mjs
 * Pure ES6 implementation of libPVZ2.so PlantSporeshroom.
 * RTTI Inheritance: PlantSporeshroom -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x243a9e8 (121 virtual slots)
 * Bound Solstice Entities: sporeshroom
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantSporeshroom extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x243a9e8",
    virtualSlotCount: 121,
    rttiChain: ["PlantSporeshroom","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["sporeshroom"],
    referencedClipsAndEvents: [],
  });

  constructor(plantEntity, className = "PlantSporeshroom") {
    super(plantEntity, className);
  }
}
