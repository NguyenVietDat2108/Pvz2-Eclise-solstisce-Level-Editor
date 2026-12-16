/**
 * PlantPepperpult.mjs
 * Pure ES6 implementation of libPVZ2.so PlantPepperpult.
 * RTTI Inheritance: PlantPepperpult -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2456a08 (121 virtual slots)
 * Bound Solstice Entities: pepperpult, pepperpult_1
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantPepperpult extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2456a08",
    virtualSlotCount: 121,
    rttiChain: ["PlantPepperpult","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["pepperpult","pepperpult_1"],
    referencedClipsAndEvents: ["WarmingRadius","Play_Pepperpult_Throw"],
  });

  constructor(plantEntity, className = "PlantPepperpult") {
    super(plantEntity, className);
  }


  onUpdate(dt, board) {
    if (Math.floor((this.plant.animClock + dt) * 2) !== Math.floor(this.plant.animClock * 2)) {
      board.applyWarmingAuraAround(this.plant.col, this.plant.row);
    }
    this.stepDefaultActionAttack(dt, board, { isLobber: true });
  }

  onPlantFoodStart(board) {
    this.firePlantFoodMortarBarrage(board, { startDelay: 1.0, minVolleys: 4, damageOverride: 300, apexHeightBoard: 350 });
  }
}
