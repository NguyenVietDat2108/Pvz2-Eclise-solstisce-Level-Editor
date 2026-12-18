/**
 * PlantCactus.mjs
 * Pure ES6 implementation of libPVZ2.so PlantCactus.
 * RTTI Inheritance: PlantCactus -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2467368 (121 virtual slots)
 * Bound Solstice Entities: cactus, crystallshroom_old, unused_48, custom_peashooter, custom_peashooter2
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantCactus extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2467368",
    virtualSlotCount: 121,
    rttiChain: ["PlantCactus","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["cactus","crystallshroom_old","unused_48","custom_peashooter","custom_peashooter2"],
    referencedClipsAndEvents: ["Play_Plant_Cactus_Plantfood_Stop","PlantAnimRig_Cactus","onAnimStoppedCallback","plantfood"],
  });

  constructor(plantEntity, className = "PlantCactus") {
    super(plantEntity, className);
  }
}
