/**
 * PlantCherryBomb.mjs
 * Pure ES6 implementation of libPVZ2.so PlantCherryBomb.
 * RTTI Inheritance: PlantCherryBomb -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x245e508 (121 virtual slots)
 * Bound Solstice Entities: cherry_bomb
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantCherryBomb extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x245e508",
    virtualSlotCount: 121,
    rttiChain: ["PlantCherryBomb","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["cherry_bomb"],
    referencedClipsAndEvents: ["Play_Reverse_Explosion"],
  });

  constructor(plantEntity, className = "PlantCherryBomb") {
    super(plantEntity, className);
  }


  canReceivePlantFood() { return false; }
  onInit(board) {
    const p = this.plant;
    board.scheduleDelayedCallback(0.65, () => {
      if (p.isDead) return;
      this.dealAreaDamage(board, {
        rowRadius: 1,
        halfWidthBoard: 118,
        damage: p.profile.actionDamage > 0 ? p.profile.actionDamage : 1800,
      });
      board._playSfx("Play_Plant_CherryBomb");
      p.isDead = true;
    });
  }
  onUpdate() {}
}
