/**
 * PlantKiwiBeast.mjs
 * Pure ES6 implementation of libPVZ2.so PlantKiwiBeast.
 * RTTI Inheritance: PlantKiwiBeast -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2453af8 (121 virtual slots)
 * Bound Solstice Entities: empea, kiwibeast
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantKiwiBeast extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2453af8",
    virtualSlotCount: 121,
    rttiChain: ["PlantKiwiBeast","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["empea","kiwibeast"],
    referencedClipsAndEvents: ["DamageRadius","use_action"],
  });

  constructor(plantEntity, className = "PlantKiwiBeast") {
    super(plantEntity, className);
  }
}
