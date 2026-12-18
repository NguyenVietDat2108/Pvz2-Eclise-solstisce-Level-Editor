/**
 * PlantGrapeshot.mjs
 * Pure ES6 implementation of libPVZ2.so PlantGrapeshot.
 * RTTI Inheritance: PlantGrapeshot -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2468f08 (121 virtual slots)
 * Bound Solstice Entities: grapeshot
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantGrapeshot extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2468f08",
    virtualSlotCount: 121,
    rttiChain: ["PlantGrapeshot","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["grapeshot"],
    referencedClipsAndEvents: ["Play_Reverse_Explosion"],
  });

  constructor(plantEntity, className = "PlantGrapeshot") {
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
      const dirs = [
        [1, 0], [-1, 0], [0, 1], [0, -1],
        [0.707, 0.707], [-0.707, 0.707], [0.707, -0.707], [-0.707, -0.707],
      ];
      for (const [dx, dy] of dirs) {
        const pr = this.spawnActionProjectile(board, { damageOverride: 200 });
        if (pr) {
          pr.vx = dx * 420;
          pr.vy = dy * 420;
          pr.trajectoryKind = "bowling";
          pr.diesOnImpact = false;
        }
      }
      board._playSfx("Play_Plant_CherryBomb");
      p.isDead = true;
    });
  }
  onUpdate() {}
}
