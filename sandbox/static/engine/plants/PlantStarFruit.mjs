/**
 * PlantStarFruit.mjs
 * Pure ES6 implementation of libPVZ2.so PlantStarFruit.
 * RTTI Inheritance: PlantStarFruit -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2462b28 (121 virtual slots)
 * Bound Solstice Entities: starfruit, custom_starfruit
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantStarFruit extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2462b28",
    virtualSlotCount: 121,
    rttiChain: ["PlantStarFruit","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["starfruit","custom_starfruit"],
    referencedClipsAndEvents: ["Play_Plant_StarFruit_Attack"],
  });

  constructor(plantEntity, className = "PlantStarFruit") {
    super(plantEntity, className);
  }
}
