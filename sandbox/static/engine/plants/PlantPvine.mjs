/**
 * PlantPvine.mjs
 * Pure ES6 implementation of libPVZ2.so PlantPvine.
 * RTTI Inheritance: PlantPvine -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2482838 (121 virtual slots)
 * Bound Solstice Entities: pvine
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantPvine extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2482838",
    virtualSlotCount: 121,
    rttiChain: ["PlantPvine","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["pvine"],
    referencedClipsAndEvents: ["BoostRadius"],
  });

  constructor(plantEntity, className = "PlantPvine") {
    super(plantEntity, className);
  }
}
