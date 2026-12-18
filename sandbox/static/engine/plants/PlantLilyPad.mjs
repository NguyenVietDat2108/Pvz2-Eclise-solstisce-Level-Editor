/**
 * PlantLilyPad.mjs
 * Pure ES6 implementation of libPVZ2.so PlantLilyPad.
 * RTTI Inheritance: PlantLilyPad -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2444ca8 (121 virtual slots)
 * Bound Solstice Entities: lilypad
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantLilyPad extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2444ca8",
    virtualSlotCount: 121,
    rttiChain: ["PlantLilyPad","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["lilypad"],
    referencedClipsAndEvents: ["GridItemLilyPad"],
  });

  constructor(plantEntity, className = "PlantLilyPad") {
    super(plantEntity, className);
  }


  onUpdate(_dt, _board) {}
  onPlantFoodStart(board) {
    const p = this.plant;
    p.hp = p.maxHp;
    const dirs = [[1, 0], [-1, 0], [0, 1], [0, -1]];
    board.scheduleDelayedCallback(0.6, () => {
      for (const [dc, dr] of dirs) {
        const c = p.col + dc;
        const r = p.row + dr;
        if (board.canPlantAt(c, r, "lilypad")) {
          board.placePlant("lilypad", c, r, p.tier, { silent: true });
        }
      }
    });
  }
}
