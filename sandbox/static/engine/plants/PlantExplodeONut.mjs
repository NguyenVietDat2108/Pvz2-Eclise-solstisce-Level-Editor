/**
 * PlantExplodeONut.mjs
 * Pure ES6 implementation of libPVZ2.so PlantExplodeONut.
 * RTTI Inheritance: PlantExplodeONut -> PlantWallnut -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x246b2c8 (121 virtual slots)
 * Bound Solstice Entities: explodeonut, concealmint
 */
import { PlantWallnut } from "./PlantWallnut.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantExplodeONut extends PlantWallnut {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x246b2c8",
    virtualSlotCount: 121,
    rttiChain: ["PlantExplodeONut","PlantWallnut","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["explodeonut","concealmint"],
    referencedClipsAndEvents: ["ExplodeRadius","Play_Plant_ExplodeONut_Blink","Play_Plant_ExplodeONut_Blink_Reset","POPANIM_EFFECTS_EXPLODEONUT_BLINK","animation"],
  });

  constructor(plantEntity, className = "PlantExplodeONut") {
    super(plantEntity, className);
  }


  triggerBlast(board) {
    if (!board) return;
    this.dealAreaDamage(board, { rowRadius: 1, halfWidthBoard: 112, damage: 1300 });
    board._playSfx("Play_Plant_CherryBomb");
  }

  onPlantFoodArmorBroken(board) {
    this.triggerBlast(board);
  }

  onPlantDeath(board) {
    this.triggerBlast(board);
  }

  onPlantFoodStart(_board) {
    this.grantPlantFoodArmor(4000);
  }
}
