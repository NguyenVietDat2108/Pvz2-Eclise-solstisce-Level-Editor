/**
 * PlantWallnut.mjs
 * Pure ES6 implementation of libPVZ2.so PlantWallnut.
 * RTTI Inheritance: PlantWallnut -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2448fc8 (121 virtual slots)
 * Bound Solstice Entities: wallnut, custom_wallnut, custom_wallnut2
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantWallnut extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2448fc8",
    virtualSlotCount: 121,
    rttiChain: ["PlantWallnut","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["wallnut","custom_wallnut","custom_wallnut2"],
    referencedClipsAndEvents: ["Play_Chomp_Soft"],
  });

  constructor(plantEntity, className = "PlantWallnut") {
    super(plantEntity, className);
  }


  onUpdate(_dt, _board) {}

  onPlantFoodStart(_board) {
    this.grantPlantFoodArmor(8000);
  }
}
