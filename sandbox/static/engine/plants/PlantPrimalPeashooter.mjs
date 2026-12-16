/**
 * PlantPrimalPeashooter.mjs
 * Pure ES6 implementation of libPVZ2.so PlantPrimalPeashooter.
 * RTTI Inheritance: PlantPrimalPeashooter -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x244afe8 (121 virtual slots)
 * Bound Solstice Entities: primalpeashooter, armamint, gloomvine
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantPrimalPeashooter extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x244afe8",
    virtualSlotCount: 121,
    rttiChain: ["PlantPrimalPeashooter","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["primalpeashooter","armamint","gloomvine"],
    referencedClipsAndEvents: [],
  });

  constructor(plantEntity, className = "PlantPrimalPeashooter") {
    super(plantEntity, className);
  }
}
