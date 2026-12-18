/**
 * PlantStickybombRice.mjs
 * Pure ES6 implementation of libPVZ2.so PlantStickybombRice.
 * RTTI Inheritance: PlantStickybombRice -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2480138 (121 virtual slots)
 * Bound Solstice Entities: stickybombrice
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantStickybombRice extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2480138",
    virtualSlotCount: 121,
    rttiChain: ["PlantStickybombRice","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["stickybombrice"],
    referencedClipsAndEvents: [],
  });

  constructor(plantEntity, className = "PlantStickybombRice") {
    super(plantEntity, className);
  }
}
