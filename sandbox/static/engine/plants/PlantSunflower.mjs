/**
 * PlantSunflower.mjs
 * Pure ES6 implementation of libPVZ2.so PlantSunflower.
 * RTTI Inheritance: PlantSunflower -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2439920 (121 virtual slots)
 * Bound Solstice Entities: sunflower, primalsunflower, moonflower, blastberry, unused_43, family_placeholder
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantSunflower extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2439920",
    virtualSlotCount: 121,
    rttiChain: ["PlantSunflower","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["sunflower","primalsunflower","moonflower","blastberry","unused_43","family_placeholder"],
    referencedClipsAndEvents: ["PlantAnimRig_Sunflower"],
  });

  constructor(plantEntity, className = "PlantSunflower") {
    super(plantEntity, className);
  }


  onUpdate(dt, board) {
    const id = this.plant.id.toLowerCase();
    if (id === "moonflower") {
      const shadowNeighbors = board.countAdjacentShadowPlants(this.plant.col, this.plant.row);
      this.stepPeriodicSunProduction(dt, board, Math.min(100, 25 + shadowNeighbors * 25), 1);
      return;
    }
    if (id === "blastberry") {
      this.stepDefaultActionAttack(dt, board, { isLobber: true });
      return;
    }
    const sunValue = id === "primalsunflower" ? 75 : 50;
    this.stepPeriodicSunProduction(dt, board, sunValue, 1);
  }

  onPlantFoodStart(board) {
    const p = this.plant;
    const count = this.props.readNumber("PlantFoodSunCount", 5);
    const val = p.id === "primalsunflower" ? 75 : 50;
    for (let k = 0; k < count; k++) {
      board.scheduleDelayedCallback(0.32 + k * 0.1, () => {
        if (!p.isDead) {
          board.spawnSunCollectable(p.boardX + (k - (count - 1) * 0.5) * 16, p.boardY - 36, val, true);
        }
      });
    }
  }
}
