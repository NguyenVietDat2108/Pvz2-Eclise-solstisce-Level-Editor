/**
 * PlantBloomerang.mjs
 * Pure ES6 implementation of libPVZ2.so PlantBloomerang.
 * RTTI Inheritance: PlantBloomerang -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x244caf8 (121 virtual slots)
 * Bound Solstice Entities: bloomerang, bloomerang_2, bloomerang_3, iz_bloomerang
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantBloomerang extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x244caf8",
    virtualSlotCount: 121,
    rttiChain: ["PlantBloomerang","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["bloomerang","bloomerang_2","bloomerang_3","iz_bloomerang"],
    referencedClipsAndEvents: ["Play_Plant_Bloomerange_Attack","Play_Plant_Bloomerange_Nitro_LP_End"],
  });

  constructor(plantEntity, className = "PlantBloomerang") {
    super(plantEntity, className);
  }


  onUpdate(dt, board) {
    const p = this.plant;
    p.fireTimer -= dt;
    if (p.fireTimer > 0) return;
    const target = this.findLaneTarget(board, { includeGridObstacles: true });
    if (!target) {
      p.fireTimer = 0.14;
      return;
    }
    p.fireTimer = p.profile.fireCooldownMin + Math.random() * (p.profile.fireCooldownMax - p.profile.fireCooldownMin);
    p.playTransientClip("attack", 0.55);
    const pr = this.spawnActionProjectile(board, { targetEntity: target });
    if (pr) {
      pr.maxTargetsToHit = p.profile.bloomerangHitCount * 2;
    }
  }

  onPlantFoodStart(board) {
    const p = this.plant;
    const volleys = p.profile.plantFoodProjectileCount || 40;
    const dirs = [
      [1, 0, 10, 0],
      [-1, 0, -24, 0],
      [0, -1, 0, -20],
      [0, 1, 0, 20],
    ];
    for (let v = 0; v < volleys; v++) {
      board.scheduleDelayedCallback(0.7 + v * 0.07, () => {
        if (p.isDead) return;
        for (const [dx, dy, ox, oy] of dirs) {
          const pr = this.spawnActionProjectile(board, {
            extraOffsetX: ox,
            extraOffsetY: oy,
            fromPlantFood: true,
          });
          if (pr) {
            pr.trajectoryKind = "straight";
            pr.diesOnImpact = false;
            pr.vx = dx * 390;
            pr.vy = dy * 390;
            pr.spinSpeed = 16.0;
          }
        }
      });
    }
  }
}
