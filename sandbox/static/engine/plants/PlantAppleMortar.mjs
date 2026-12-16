/**
 * PlantAppleMortar.mjs
 * Pure ES6 implementation of libPVZ2.so PlantAppleMortar.
 * RTTI Inheritance: PlantAppleMortar -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x246b958 (121 virtual slots)
 * Bound Solstice Entities: applemortar
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantAppleMortar extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x246b958",
    virtualSlotCount: 121,
    rttiChain: ["PlantAppleMortar","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["applemortar"],
    referencedClipsAndEvents: ["Play_Pepperpult_Throw"],
  });

  constructor(plantEntity, className = "PlantAppleMortar") {
    super(plantEntity, className);
  }
}
