/**
 * PlantIceBloom.mjs
 * Pure ES6 implementation of libPVZ2.so PlantIceBloom.
 * RTTI Inheritance: PlantIceBloom -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x247aeb8 (121 virtual slots)
 * Bound Solstice Entities: icebloom
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantIceBloom extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x247aeb8",
    virtualSlotCount: 121,
    rttiChain: ["PlantIceBloom","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["icebloom"],
    referencedClipsAndEvents: ["Play_Reverse_Explosion"],
  });

  constructor(plantEntity, className = "PlantIceBloom") {
    super(plantEntity, className);
  }
}
