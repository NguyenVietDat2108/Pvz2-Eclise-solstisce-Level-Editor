/**
 * PlantPhatBeet.mjs
 * Pure ES6 implementation of libPVZ2.so PlantPhatBeet.
 * RTTI Inheritance: PlantPhatBeet -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x244e758 (121 virtual slots)
 * Bound Solstice Entities: phatbeet
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantPhatBeet extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x244e758",
    virtualSlotCount: 121,
    rttiChain: ["PlantPhatBeet","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["phatbeet"],
    referencedClipsAndEvents: ["BeetsRadius","BeetsRadiusPlantfood"],
  });

  constructor(plantEntity, className = "PlantPhatBeet") {
    super(plantEntity, className);
  }


  onUpdate(dt, board) {
    const p = this.plant;
    p.fireTimer -= dt;
    if (p.fireTimer > 0) return;
    const targets = board.zombies.filter(
      (z) => !z.isDead && !z.isDying && !z.isHypnotized && Math.abs(z.row - p.row) <= 1 && Math.abs(z.boardX - p.boardX) <= 108
    );
    if (targets.length === 0) {
      p.fireTimer = 0.15;
      return;
    }
    p.fireTimer = p.profile.fireCooldownMin || 1.05;
    p.playTransientClip("attack", 0.45);
    const dmg = p.profile.actionDamage > 0 ? p.profile.actionDamage : 15;
    for (const z of targets) {
      z.takeDamage(new DamageInfo({ amount: dmg, flags: DamageFlags.BYPASS_SHIELD }), board);
    }
    board._playSfx("Play_Plant_PhatBeet_Thump");
  }

  onPlantFoodStart(board) {
    this.dealAreaDamage(board, { rowRadius: 2, halfWidthBoard: 185, damage: 400, flags: DamageFlags.BYPASS_SHIELD });
  }
}
