/**
 * PlantThreepeater.mjs
 * Pure ES6 implementation of libPVZ2.so PlantThreepeater.
 * RTTI Inheritance: PlantThreepeater -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x245d878 (121 virtual slots)
 * Bound Solstice Entities: threepeater, custom_threepeater
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantThreepeater extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x245d878",
    virtualSlotCount: 121,
    rttiChain: ["PlantThreepeater","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["threepeater","custom_threepeater"],
    referencedClipsAndEvents: [],
  });

  constructor(plantEntity, className = "PlantThreepeater") {
    super(plantEntity, className);
  }


  onUpdate(dt, board) {
    const p = this.plant;
    p.fireTimer -= dt;
    if (p.fireTimer > 0) return;
    const has3LaneTarget = board.zombies.some(
      (z) => !z.isDead && !z.isDying && !z.isHypnotized && Math.abs(z.row - p.row) <= 1 && z.boardX >= p.boardX - 12 && z.boardX <= 840
    );
    if (!has3LaneTarget) {
      p.fireTimer = 0.14;
      return;
    }
    p.fireTimer = p.profile.fireCooldownMin + Math.random() * (p.profile.fireCooldownMax - p.profile.fireCooldownMin);
    p.playTransientClip("attack", 0.55);
    for (let r = Math.max(0, p.row - 1); r <= Math.min(4, p.row + 1); r++) {
      this.spawnActionProjectile(board, { row: r });
    }
  }

  onPlantFoodStart(board) {
    this.firePlantFoodProjectileStream(board, { spreadAcrossThreeLanes: true });
  }
}
