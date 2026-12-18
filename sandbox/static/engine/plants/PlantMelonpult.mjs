/**
 * PlantMelonpult.mjs
 * Pure ES6 implementation of libPVZ2.so PlantMelonpult.
 * RTTI Inheritance: PlantMelonpult -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2448508 (124 virtual slots)
 * Bound Solstice Entities: melonpult, custom_melonpult
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantMelonpult extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2448508",
    virtualSlotCount: 124,
    rttiChain: ["PlantMelonpult","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["melonpult","custom_melonpult"],
    referencedClipsAndEvents: ["onPlantfoodLoopedCallback","Play_Plant_MelonPult_Attack","Play_Plant_MelonPult_Nitro"],
  });

  constructor(plantEntity, className = "PlantMelonpult") {
    super(plantEntity, className);
  }


  onUpdate(dt, board) {
    this.stepDefaultActionAttack(dt, board, { isLobber: true });
  }

  onPlantFoodStart(board) {
    this.firePlantFoodMortarBarrage(board, { startDelay: 1.0, minVolleys: 12, damageOverride: 200, apexHeightBoard: 360 });
  }
}
