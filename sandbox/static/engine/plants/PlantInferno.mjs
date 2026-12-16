/**
 * PlantInferno.mjs
 * Pure ES6 implementation of libPVZ2.so PlantInferno.
 * RTTI Inheritance: PlantInferno -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2483098 (121 virtual slots)
 * Bound Solstice Entities: inferno
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantInferno extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2483098",
    virtualSlotCount: 121,
    rttiChain: ["PlantInferno","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["inferno"],
    referencedClipsAndEvents: ["WarmingRadius"],
  });

  constructor(plantEntity, className = "PlantInferno") {
    super(plantEntity, className);
  }
}
