/**
 * PlantShadowShroom.mjs
 * Pure ES6 implementation of libPVZ2.so PlantShadowShroom.
 * RTTI Inheritance: PlantShadowShroom -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x245a088 (121 virtual slots)
 * Bound Solstice Entities: shadowshroom, pyrevine
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantShadowShroom extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x245a088",
    virtualSlotCount: 121,
    rttiChain: ["PlantShadowShroom","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["shadowshroom","pyrevine"],
    referencedClipsAndEvents: ["PlantAnimRig_ShadowShroom","use_action"],
  });

  constructor(plantEntity, className = "PlantShadowShroom") {
    super(plantEntity, className);
  }


  onUpdate(dt, board) {
    if (this.plant.id === "pyrevine") {
      this.stepDefaultActionAttack(dt, board);
    }
  }
  onChewedByZombie(damageAmount, attackerZombie, board) {
    if (this.plant.id === "pyrevine") {
      this.plant.takeDamage(damageAmount, board);
      return;
    }
    this.plant.isDead = true;
    const dur = this.props.readNumber("PoisonDuration", 30.0);
    attackerZombie.conditions.applyCondition(ZombieCondition.POISON, dur);
  }
  onPlantFoodStart(board) {
    for (const z of board.zombies) {
      if (!z.isDead && !z.isDying && !z.isHypnotized) {
        z.conditions.applyCondition(ZombieCondition.POISON, 35.0);
      }
    }
  }
}
