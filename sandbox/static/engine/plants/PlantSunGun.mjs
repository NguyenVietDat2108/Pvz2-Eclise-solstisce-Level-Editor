/**
 * PlantSunGun.mjs
 * Pure ES6 implementation of libPVZ2.so PlantSunGun.
 * RTTI Inheritance: PlantSunGun -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x24552c8 (122 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantSunGun extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24552c8",
    virtualSlotCount: 122,
    rttiChain: ["PlantSunGun","PlantFramework","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["throw_object","plantfood_on","plantfood_collection","plantfood","plantfood_off","onAnimStoppedCallback"],
  });

  constructor(plantEntity, className = "PlantSunGun") {
    super(plantEntity, className);
  }
}
