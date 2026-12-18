/**
 * PlantPowerVine.mjs
 * Pure ES6 implementation of libPVZ2.so PlantPowerVine.
 * RTTI Inheritance: PlantPowerVine -> PlantStatefulFramework -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2443588 (201 virtual slots)
 * Bound Solstice Entities: powervine
 */
import { PlantStatefulFramework } from "./PlantStatefulFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantPowerVine extends PlantStatefulFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2443588",
    virtualSlotCount: 201,
    rttiChain: ["PlantPowerVine","PlantStatefulFramework","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["powervine"],
    referencedClipsAndEvents: [],
  });

  constructor(plantEntity, className = "PlantPowerVine") {
    super(plantEntity, className);
  }
}
