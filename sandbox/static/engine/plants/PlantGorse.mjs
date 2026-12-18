/**
 * PlantGorse.mjs
 * Pure ES6 implementation of libSnowie.so PlantGorse.
 * RTTI Inheritance: PlantGorse -> PlantPeanut -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x0d10d0 (11 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { PlantPeanut } from "./PlantPeanut.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantGorse extends PlantPeanut {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libSnowie.so",
    vtableAddress: "0x0d10d0",
    virtualSlotCount: 11,
    rttiChain: ["PlantGorse","PlantPeanut","PlantFramework","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: [],
  });

  constructor(plantEntity, className = "PlantGorse") {
    super(plantEntity, className);
  }
}
