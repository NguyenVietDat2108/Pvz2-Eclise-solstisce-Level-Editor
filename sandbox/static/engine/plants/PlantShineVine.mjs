/**
 * PlantShineVine.mjs
 * Pure ES6 implementation of libPVZ2.so PlantShineVine.
 * RTTI Inheritance: PlantShineVine -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2442990 (121 virtual slots)
 * Bound Solstice Entities: shinevine
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantShineVine extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2442990",
    virtualSlotCount: 121,
    rttiChain: ["PlantShineVine","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["shinevine"],
    referencedClipsAndEvents: ["PlantAnimRig_ShineVine","onAnimStoppedCallback"],
  });

  constructor(plantEntity, className = "PlantShineVine") {
    super(plantEntity, className);
  }


  onUpdate(dt, board) {
    this.stepPeriodicSunProduction(dt, board, 25, 1);
  }

  onPlantFoodStart(board) {
    const p = this.plant;
    board.scheduleDelayedCallback(23 / 30, () => {
      if (p.isDead) return;
      this.dealAreaDamage(board, {
        rowRadius: 1,
        halfWidthBoard: 105,
        damage: 100,
        flags: DamageFlags.BYPASS_SHIELD,
        conditions: [{ condition: ZombieCondition.STUN, duration: 4.5 }],
      });
      for (let k = 0; k < 3; k++) {
        board.spawnSunCollectable(p.boardX + (k - 1) * 18, p.boardY - 36, 50, true);
      }
    });
  }
}
