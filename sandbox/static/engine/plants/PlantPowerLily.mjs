/**
 * PlantPowerLily.mjs
 * Pure ES6 implementation of libPVZ2.so PlantPowerLily.
 * RTTI Inheritance: PlantPowerLily -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x24624a8 (121 virtual slots)
 * Bound Solstice Entities: powerlily_actual
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantPowerLily extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24624a8",
    virtualSlotCount: 121,
    rttiChain: ["PlantPowerLily","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["powerlily_actual"],
    referencedClipsAndEvents: ["plantfood","PlantAnimRig_PowerLily","onAnimStoppedCallback"],
  });

  constructor(plantEntity, className = "PlantPowerLily") {
    super(plantEntity, className);
  }


  canReceivePlantFood() { return false; }
  onInit(board) {
    board.spawnPlantFoodCollectable(this.plant.boardX, this.plant.boardY - 28);
    board._playSfx("Play_FoodDrop");
    board.scheduleDelayedCallback(1.1, () => { this.plant.isDead = true; });
  }
  onUpdate() {}
}
