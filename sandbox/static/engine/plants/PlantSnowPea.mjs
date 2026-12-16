/**
 * PlantSnowPea.mjs
 * Pure ES6 implementation of libPVZ2.so PlantSnowPea.
 * RTTI Inheritance: PlantSnowPea -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x243d8d0 (121 virtual slots)
 * Bound Solstice Entities: snowpea, unused_46, custom_snowpea
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantSnowPea extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x243d8d0",
    virtualSlotCount: 121,
    rttiChain: ["PlantSnowPea","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["snowpea","unused_46","custom_snowpea"],
    referencedClipsAndEvents: ["onPlantfoodStartedCallback","Play_SnowPea_PF","POPANIM_EFFECTS_SNOWPEA_PLANTFOOD","plantfood_on","plantfood_off"],
  });

  constructor(plantEntity, className = "PlantSnowPea") {
    super(plantEntity, className);
  }
}
