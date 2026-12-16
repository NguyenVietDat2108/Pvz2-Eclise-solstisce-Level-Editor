/**
 * PlantMarigold.mjs
 * Pure ES6 implementation of libPVZ2.so PlantMarigold.
 * RTTI Inheritance: PlantMarigold -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x24549e8 (121 virtual slots)
 * Bound Solstice Entities: marigold, sunpod, sungun, enlightenmint, marigold_nocoin
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantMarigold extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24549e8",
    virtualSlotCount: 121,
    rttiChain: ["PlantMarigold","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["marigold","sunpod","sungun","enlightenmint","marigold_nocoin"],
    referencedClipsAndEvents: ["MarigoldGameSystem","PlantAnimRig_Sunflower","Play_Plant_Marigold_Attack","AnimationController","coin_silver"],
  });

  constructor(plantEntity, className = "PlantMarigold") {
    super(plantEntity, className);
  }
}
