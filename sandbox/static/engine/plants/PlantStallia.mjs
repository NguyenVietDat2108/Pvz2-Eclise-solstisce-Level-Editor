/**
 * PlantStallia.mjs
 * Pure ES6 implementation of libPVZ2.so PlantStallia.
 * RTTI Inheritance: PlantStallia -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2458bf8 (121 virtual slots)
 * Bound Solstice Entities: stallia, custom_stallia
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantStallia extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2458bf8",
    virtualSlotCount: 121,
    rttiChain: ["PlantStallia","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["stallia","custom_stallia"],
    referencedClipsAndEvents: ["Play_IcebergLettuce_Freeze_PF","POPANIM_EFFECTS_STALLIA_PF_EFFECT","animation","freeze","StalliaProps"],
  });

  constructor(plantEntity, className = "PlantStallia") {
    super(plantEntity, className);
  }


  onUpdate(_dt, board) {
    const p = this.plant;
    const triggered = board.zombies.some(
      (z) => !z.isDead && !z.isDying && !z.isHypnotized && z.row === p.row && Math.abs(z.boardX - p.boardX) <= 44
    );
    if (triggered) {
      const dur = this.props.readNumber("StallDuration", 12.0);
      const kb = this.props.readNumber("Knockback", 0);
      for (const z of board.zombies) {
        if (!z.isDead && !z.isDying && !z.isHypnotized && Math.abs(z.row - p.row) <= 1 && Math.abs(z.boardX - p.boardX) <= 115) {
          z.conditions.applyCondition(ZombieCondition.STALL, dur);
          if (kb > 0) z.boardX = Math.min(835, z.boardX + kb);
        }
      }
      p.isDead = true;
    }
  }
  onPlantFoodStart(board) {
    const dur = this.props.readNumber("PlantfoodStallDuration", 18.0);
    for (const z of board.zombies) {
      if (!z.isDead && !z.isDying && !z.isHypnotized) {
        z.conditions.applyCondition(ZombieCondition.STALL, dur);
      }
    }
  }
}
