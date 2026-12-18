/**
 * PlantLavaGuava.mjs
 * Pure ES6 implementation of libPVZ2.so PlantLavaGuava.
 * RTTI Inheritance: PlantLavaGuava -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2465618 (121 virtual slots)
 * Bound Solstice Entities: lavaguava
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantLavaGuava extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2465618",
    virtualSlotCount: 121,
    rttiChain: ["PlantLavaGuava","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["lavaguava"],
    referencedClipsAndEvents: ["WarmingRadius","use_special","spawn_lava","use_action"],
  });

  constructor(plantEntity, className = "PlantLavaGuava") {
    super(plantEntity, className);
  }
}
