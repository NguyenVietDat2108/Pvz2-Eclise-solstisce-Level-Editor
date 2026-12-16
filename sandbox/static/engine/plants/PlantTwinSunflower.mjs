/**
 * PlantTwinSunflower.mjs
 * Pure ES6 implementation of libPVZ2.so PlantTwinSunflower.
 * RTTI Inheritance: PlantTwinSunflower -> PlantSunflower -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x244e2c8 (121 virtual slots)
 * Bound Solstice Entities: twinsunflower
 */
import { PlantSunflower } from "./PlantSunflower.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantTwinSunflower extends PlantSunflower {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x244e2c8",
    virtualSlotCount: 121,
    rttiChain: ["PlantTwinSunflower","PlantSunflower","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["twinsunflower"],
    referencedClipsAndEvents: [],
  });

  constructor(plantEntity, className = "PlantTwinSunflower") {
    super(plantEntity, className);
  }


  onUpdate(dt, board) {
    this.stepPeriodicSunProduction(dt, board, 50, 2);
  }

  onPlantFoodStart(board) {
    const p = this.plant;
    const count = this.props.readNumber("PlantFoodSunCount", 8);
    for (let k = 0; k < count; k++) {
      board.scheduleDelayedCallback(0.3 + k * 0.09, () => {
        if (!p.isDead) {
          board.spawnSunCollectable(p.boardX + (k - (count - 1) * 0.5) * 14, p.boardY - 38, 50, true);
        }
      });
    }
  }
}
