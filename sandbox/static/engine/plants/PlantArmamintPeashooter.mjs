/**
 * PlantArmamintPeashooter.mjs
 * Pure ES6 implementation of libPVZ2.so PlantArmamintPeashooter.
 * RTTI Inheritance: PlantArmamintPeashooter -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2475128 (121 virtual slots)
 * Bound Solstice Entities: slingpea
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantArmamintPeashooter extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2475128",
    virtualSlotCount: 121,
    rttiChain: ["PlantArmamintPeashooter","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["slingpea"],
    referencedClipsAndEvents: [],
  });

  constructor(plantEntity, className = "PlantArmamintPeashooter") {
    super(plantEntity, className);
  }
}
