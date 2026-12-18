/**
 * PlantTangleKelp.mjs
 * Pure ES6 implementation of libPVZ2.so PlantTangleKelp.
 * RTTI Inheritance: PlantTangleKelp -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x24453e8 (121 virtual slots)
 * Bound Solstice Entities: tanglekelp
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantTangleKelp extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24453e8",
    virtualSlotCount: 121,
    rttiChain: ["PlantTangleKelp","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["tanglekelp"],
    referencedClipsAndEvents: ["attack_submerge","onAnimStoppedCallback","attack_emerge","PlantTangleKelpTentacle","Tangle Swallow"],
  });

  constructor(plantEntity, className = "PlantTangleKelp") {
    super(plantEntity, className);
  }


  onUpdate(_dt, board) {
    const p = this.plant;
    const victim = board.zombies.find(
      (z) => !z.isDead && !z.isDying && !z.isHypnotized && z.row === p.row && Math.abs(z.boardX - p.boardX) <= 44
    );
    if (victim) {
      p.playTransientClip("attack", 0.7);
      if (victim.isGarg || victim.isBoss) {
        victim.takeDamage(new DamageInfo({ amount: 1200, flags: DamageFlags.BYPASS_SHIELD }), board);
      } else {
        victim.isDead = true;
      }
      board._playSfx("Play_Plant_Water");
      p.isDead = true;
    }
  }
  onPlantFoodStart(board) {
    const maxPull = this.props.readNumber("MaxPlantfoodWaterKills", 6);
    const victims = board.zombies
      .filter((z) => !z.isDead && !z.isDying && !z.isHypnotized)
      .slice(0, maxPull);
    for (const z of victims) {
      if (z.isGarg || z.isBoss) {
        z.takeDamage(new DamageInfo({ amount: 1800, flags: DamageFlags.BYPASS_SHIELD }), board);
      } else {
        z.isDead = true;
      }
    }
  }
}
