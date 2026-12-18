/**
 * PlantTallnut.mjs
 * Pure ES6 implementation of libPVZ2.so PlantTallnut.
 * RTTI Inheritance: PlantTallnut -> PlantWallnut -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2448bb8 (121 virtual slots)
 * Bound Solstice Entities: custom_tallnut
 */
import { PlantWallnut } from "./PlantWallnut.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantTallnut extends PlantWallnut {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2448bb8",
    virtualSlotCount: 121,
    rttiChain: ["PlantTallnut","PlantWallnut","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["custom_tallnut"],
    referencedClipsAndEvents: [],
  });

  constructor(plantEntity, className = "PlantTallnut") {
    super(plantEntity, className);
  }


  onPlantFoodStart(_board) {
    this.grantPlantFoodArmor(12000);
  }
}
