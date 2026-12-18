/**
 * PlantGoldbloom.mjs
 * Pure ES6 implementation of libPVZ2.so PlantGoldbloom.
 * RTTI Inheritance: PlantGoldbloom -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x243b220 (121 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantGoldbloom extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x243b220",
    virtualSlotCount: 121,
    rttiChain: ["PlantGoldbloom","PlantFramework","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: [],
  });

  constructor(plantEntity, className = "PlantGoldbloom") {
    super(plantEntity, className);
  }
}
