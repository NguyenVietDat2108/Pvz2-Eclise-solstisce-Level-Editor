/**
 * PlantPowerPlant.mjs
 * Pure ES6 implementation of libPVZ2.so PlantPowerPlant.
 * RTTI Inheritance: PlantPowerPlant -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2452ae8 (121 virtual slots)
 * Bound Solstice Entities: powerplant
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantPowerPlant extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2452ae8",
    virtualSlotCount: 121,
    rttiChain: ["PlantPowerPlant","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["powerplant"],
    referencedClipsAndEvents: ["onAnimStoppedCallback","Play_Plant_Power_Plant_Spawn","use_special"],
  });

  constructor(plantEntity, className = "PlantPowerPlant") {
    super(plantEntity, className);
  }


  canReceivePlantFood() { return false; }
  onInit(board) {
    board.spawnGridItem("powertile_alpha", this.plant.col, this.plant.row);
    board.tileTurnipPlacedCount = (board.tileTurnipPlacedCount || 0) + 1;
    board.scheduleDelayedCallback(0.45, () => { this.plant.isDead = true; });
  }
  onUpdate() {}
}
