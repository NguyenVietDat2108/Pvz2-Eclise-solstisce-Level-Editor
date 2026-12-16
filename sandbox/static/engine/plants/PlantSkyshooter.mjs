/**
 * PlantSkyshooter.mjs
 * Pure ES6 implementation of libSnowie.so PlantSkyshooter.
 * RTTI Inheritance: PlantSkyshooter -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x0d1368 (11 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantSkyshooter extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libSnowie.so",
    vtableAddress: "0x0d1368",
    virtualSlotCount: 11,
    rttiChain: ["PlantSkyshooter","PlantFramework","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: [],
  });

  constructor(plantEntity, className = "PlantSkyshooter") {
    super(plantEntity, className);
  }
}
