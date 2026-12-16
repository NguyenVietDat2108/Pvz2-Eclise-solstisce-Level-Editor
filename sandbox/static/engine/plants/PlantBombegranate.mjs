/**
 * PlantBombegranate.mjs
 * Pure ES6 implementation of libPVZ2.so PlantBombegranate.
 * RTTI Inheritance: PlantBombegranate -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x246bde8 (122 virtual slots)
 * Bound Solstice Entities: bombegranate
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantBombegranate extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x246bde8",
    virtualSlotCount: 122,
    rttiChain: ["PlantBombegranate","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["bombegranate"],
    referencedClipsAndEvents: ["Play_Reverse_Explosion","use_action"],
  });

  constructor(plantEntity, className = "PlantBombegranate") {
    super(plantEntity, className);
  }


  canReceivePlantFood() { return false; }
  onInit(board) {
    const p = this.plant;
    board.scheduleDelayedCallback(0.65, () => {
      if (p.isDead) return;
      this.dealAreaDamage(board, {
        rowRadius: 1,
        halfWidthBoard: 115,
        damage: p.profile.actionDamage > 0 ? p.profile.actionDamage : 1800,
      });
      for (let dr = -1; dr <= 1; dr++) {
        for (let dc = -1; dc <= 1; dc++) {
          const c = p.col + dc;
          const r = p.row + dr;
          if (c >= 0 && c <= 8 && r >= 0 && r <= 4) {
            board.spawnGridItem("bombegranateseeds", c, r);
          }
        }
      }
      board._playSfx("Play_Plant_CherryBomb");
      p.isDead = true;
    });
  }
  onUpdate() {}
}
