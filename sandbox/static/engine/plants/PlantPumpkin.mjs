/**
 * PlantPumpkin.mjs
 * Pure ES6 implementation of libPVZ2.so PlantPumpkin.
 * RTTI Inheritance: PlantPumpkin -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x247a788 (121 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantPumpkin extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x247a788",
    virtualSlotCount: 121,
    rttiChain: ["PlantPumpkin","PlantFramework","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["Play_Chomp_Soft","Play_Plant_Pumpkin_Plantfood"],
  });

  constructor(plantEntity, className = "PlantPumpkin") {
    super(plantEntity, className);
  }
}
