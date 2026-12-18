/**
 * PlantButtercup.mjs
 * Pure ES6 implementation of libPVZ2.so PlantButtercup.
 * RTTI Inheritance: PlantButtercup -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2486068 (121 virtual slots)
 * Bound Solstice Entities: buttercup
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantButtercup extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2486068",
    virtualSlotCount: 121,
    rttiChain: ["PlantButtercup","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["buttercup"],
    referencedClipsAndEvents: ["ButtercupProjectile"],
  });

  constructor(plantEntity, className = "PlantButtercup") {
    super(plantEntity, className);
  }
}
