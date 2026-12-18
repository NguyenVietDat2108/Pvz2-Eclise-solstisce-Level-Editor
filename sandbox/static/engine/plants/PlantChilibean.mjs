/**
 * PlantChilibean.mjs
 * Pure ES6 implementation of libPVZ2.so PlantChilibean.
 * RTTI Inheritance: PlantChilibean -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2438388 (124 virtual slots)
 * Bound Solstice Entities: chilibean
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantChilibean extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2438388",
    virtualSlotCount: 124,
    rttiChain: ["PlantChilibean","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["chilibean"],
    referencedClipsAndEvents: ["Play_ChiliBean_PF","ChiliFlatulence Stun Absolute","use_action","Play_Plant_ChiliBean_Nitro_End","PlantAnimRig_Chilibean"],
  });

  constructor(plantEntity, className = "PlantChilibean") {
    super(plantEntity, className);
  }


  onUpdate(_dt, _board) {}
  onChewedByZombie(_damageAmount, attackerZombie, board) {
    this.plant.isDead = true;
    attackerZombie.conditions.applyCondition(ZombieCondition.STUN, 2.2);
    board.scheduleDelayedCallback(1.4, () => {
      if (attackerZombie.isDead || attackerZombie.isDying) return;
      attackerZombie.takeDamage(
        new DamageInfo({ amount: 8000, flags: DamageFlags.BYPASS_SHIELD | DamageFlags.BYPASS_ARMOR_INTERNAL }),
        board
      );
      for (const behind of board.zombies) {
        if (behind !== attackerZombie && !behind.isDead && !behind.isDying && !behind.isHypnotized && behind.row === attackerZombie.row && behind.boardX > attackerZombie.boardX) {
          behind.conditions.applyCondition(ZombieCondition.STUN, 7.5);
        }
      }
      board._playSfx("Play_Plant_ChiliBean_Fart");
    });
  }
  onPlantFoodStart(board) {
    this.launchParabolicCloneMines(board, this.plant.id, 3);
  }
}
