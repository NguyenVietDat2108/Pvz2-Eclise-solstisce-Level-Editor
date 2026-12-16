/**
 * PlantPeashooter.mjs
 * Pure ES6 implementation of libPVZ2.so PlantPeashooter.
 * RTTI Inheritance: PlantPeashooter -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x244bcf8 (121 virtual slots)
 * Bound Solstice Entities: peashooter, minipeashooter, firefly_jar
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantPeashooter extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x244bcf8",
    virtualSlotCount: 121,
    rttiChain: ["PlantPeashooter","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["peashooter","minipeashooter","firefly_jar"],
    referencedClipsAndEvents: [],
  });

  constructor(plantEntity, className = "PlantPeashooter") {
    super(plantEntity, className);
  }


  onUpdate(dt, board) {
    this.stepDefaultActionAttack(dt, board, { isLobber: false });
  }

  onPlantFoodStart(board) {
    this.firePlantFoodProjectileStream(board);
  }
}
