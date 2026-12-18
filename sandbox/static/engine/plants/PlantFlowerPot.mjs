/**
 * PlantFlowerPot.mjs
 * Pure ES6 implementation of libSnowie.so PlantFlowerPot.
 * RTTI Inheritance: PlantFlowerPot -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x0cfac0 (11 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantFlowerPot extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libSnowie.so",
    vtableAddress: "0x0cfac0",
    virtualSlotCount: 11,
    rttiChain: ["PlantFlowerPot","PlantFramework","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: [],
  });

  constructor(plantEntity, className = "PlantFlowerPot") {
    super(plantEntity, className);
  }


  onUpdate(_dt, _board) {}
}
