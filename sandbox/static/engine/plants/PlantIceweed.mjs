/**
 * PlantIceweed.mjs
 * Pure ES6 implementation of libPVZ2.so PlantIceweed.
 * RTTI Inheritance: PlantIceweed -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x245e998 (121 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantIceweed extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x245e998",
    virtualSlotCount: 121,
    rttiChain: ["PlantIceweed","PlantFramework","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["pirate_barrel","birthday_barrel","hero_barrel","bighead_barrel","use_special"],
  });

  constructor(plantEntity, className = "PlantIceweed") {
    super(plantEntity, className);
  }
}
