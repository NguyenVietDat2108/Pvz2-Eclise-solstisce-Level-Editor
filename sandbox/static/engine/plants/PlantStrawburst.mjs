/**
 * PlantStrawburst.mjs
 * Pure ES6 implementation of libPVZ2.so PlantStrawburst.
 * RTTI Inheritance: PlantStrawburst -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x24668a8 (121 virtual slots)
 * Bound Solstice Entities: strawburst
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantStrawburst extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24668a8",
    virtualSlotCount: 121,
    rttiChain: ["PlantStrawburst","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["strawburst"],
    referencedClipsAndEvents: ["Play_Strawburst_PF_Fire","strawburst_plantfood","EffectObject_StrawburstPlantfood","use_action"],
  });

  constructor(plantEntity, className = "PlantStrawburst") {
    super(plantEntity, className);
  }
}
