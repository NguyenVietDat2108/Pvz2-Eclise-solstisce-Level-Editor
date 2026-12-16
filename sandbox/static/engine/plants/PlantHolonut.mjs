/**
 * PlantHolonut.mjs
 * Pure ES6 implementation of libPVZ2.so PlantHolonut.
 * RTTI Inheritance: PlantHolonut -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x24521b8 (121 virtual slots)
 * Bound Solstice Entities: holonut
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantHolonut extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24521b8",
    virtualSlotCount: 121,
    rttiChain: ["PlantHolonut","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["holonut"],
    referencedClipsAndEvents: ["PlantAnimRig_Holonut","Play_Chomp_Soft","holoshield"],
  });

  constructor(plantEntity, className = "PlantHolonut") {
    super(plantEntity, className);
  }


  onUpdate(dt, _board) {
    const p = this.plant;
    if (p.hp < p.maxHp && p.hitFlashTimer <= 0) {
      p.hp = Math.min(p.maxHp, p.hp + 95 * dt);
    }
  }

  onPlantFoodStart(board) {
    this.plant.hp = this.plant.maxHp;
    board.spawnInfinutFiveRowHoloShield(this.plant.col);
  }
}
