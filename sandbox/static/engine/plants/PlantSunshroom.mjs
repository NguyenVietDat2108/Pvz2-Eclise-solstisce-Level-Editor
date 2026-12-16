/**
 * PlantSunshroom.mjs
 * Pure ES6 implementation of libPVZ2.so PlantSunshroom.
 * RTTI Inheritance: PlantSunshroom -> PlantSunflower -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2438a20 (121 virtual slots)
 * Bound Solstice Entities: sunshroom
 */
import { PlantSunflower } from "./PlantSunflower.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantSunshroom extends PlantSunflower {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2438a20",
    virtualSlotCount: 121,
    rttiChain: ["PlantSunshroom","PlantSunflower","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["sunshroom"],
    referencedClipsAndEvents: ["onAnimStoppedCallback"],
  });

  constructor(plantEntity, className = "PlantSunshroom") {
    super(plantEntity, className);
  }


  onUpdate(dt, board) {
    const p = this.plant;
    const maxStage = p.profile.sunshroomMaxStage;
    if (p.growthStage < maxStage) {
      p.growthTimer += dt;
      const growThreshold = p.profile.sunshroomGrowTimes[p.growthStage - 1] || 999999;
      if (p.growthTimer >= growThreshold) {
        p.growthTimer = 0;
        const prevStage = p.growthStage;
        p.growthStage = Math.min(maxStage, p.growthStage + 1);
        p.playTransientClip(`growth_stage${prevStage}`, 40 / 30);
      }
    }
    const sunValue = p.growthStage === 1 ? 25 : p.growthStage === 2 ? 50 : 75;
    this.stepPeriodicSunProduction(dt, board, sunValue, 1);
  }

  onPlantFoodStart(board) {
    const p = this.plant;
    p.growthStage = p.profile.sunshroomMaxStage;
    const orbValue = p.growthStage === 1 ? 25 : p.growthStage === 2 ? 50 : 75;
    for (let k = 0; k < 4; k++) {
      board.scheduleDelayedCallback(23 / 30 + k * 0.1, () => {
        if (!p.isDead) {
          board.spawnSunCollectable(p.boardX + (k - 1.5) * 18, p.boardY - 36, orbValue, true);
        }
      });
    }
  }
}
