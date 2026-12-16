/**
 * PlantAloe.mjs
 * Pure ES6 implementation of libPVZ2.so PlantAloe.
 * RTTI Inheritance: PlantAloe -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2454548 (121 virtual slots)
 * Bound Solstice Entities: aloe
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantAloe extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2454548",
    virtualSlotCount: 121,
    rttiChain: ["PlantAloe","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["aloe"],
    referencedClipsAndEvents: ["Play_Chomp_Soft","use_action","POPANIM_EFFECTS_ALOE_HEAL_EFFECT","animation2","attack","charged"],
  });

  constructor(plantEntity, className = "PlantAloe") {
    super(plantEntity, className);
  }


  onUpdate(dt, board) {
    const p = this.plant;
    p.fireTimer -= dt;
    if (p.fireTimer > 0) return;
    const neighbor = board.getPrimaryPlantAt(p.col + 1, p.row, p);
    const triggerPct = this.props.readNumber("TargetHPTriggerPercent", 0.5);
    if (neighbor && neighbor.hp < neighbor.maxHp * triggerPct) {
      const healAmt = this.props.readNumber("TargetHPHealAmount", 1000);
      neighbor.hp = Math.min(neighbor.maxHp, neighbor.hp + healAmt);
      p.playTransientClip("attack", 0.65);
      p.fireTimer = this.props.readNumber("HealCooldown", 7.0);
    } else {
      p.fireTimer = 0.25;
    }
  }
  onPlantFoodStart(board) {
    const p = this.plant;
    for (const pl of board.plants) {
      if (!pl.isDead && Math.abs(pl.col - p.col) <= 1 && Math.abs(pl.row - p.row) <= 1) {
        pl.hp = pl.maxHp;
      }
    }
  }
}
