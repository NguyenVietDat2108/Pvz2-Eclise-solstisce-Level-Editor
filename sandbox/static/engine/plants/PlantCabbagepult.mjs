/**
 * PlantCabbagepult.mjs
 * Pure ES6 implementation of libPVZ2.so PlantCabbagepult.
 * RTTI Inheritance: PlantCabbagepult -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x244c708 (121 virtual slots)
 * Bound Solstice Entities: cabbagepult
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantCabbagepult extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x244c708",
    virtualSlotCount: 121,
    rttiChain: ["PlantCabbagepult","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["cabbagepult"],
    referencedClipsAndEvents: ["Play_CabbagePult_Throw"],
  });

  constructor(plantEntity, className = "PlantCabbagepult") {
    super(plantEntity, className);
  }


  onUpdate(dt, board) {
    this.stepDefaultActionAttack(dt, board, { isLobber: true });
  }

  onPlantFoodStart(board) {
    this.firePlantFoodMortarBarrage(board, { startDelay: 16 / 30, damageOverride: 200, apexHeightBoard: 340 });
  }
}
