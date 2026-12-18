/**
 * PlantRepeater.mjs
 * Pure ES6 implementation of libPVZ2.so PlantRepeater.
 * RTTI Inheritance: PlantRepeater -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x244ded8 (121 virtual slots)
 * Bound Solstice Entities: repeater, custom_repeater
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantRepeater extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x244ded8",
    virtualSlotCount: 121,
    rttiChain: ["PlantRepeater","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["repeater","custom_repeater"],
    referencedClipsAndEvents: ["Play_Repeater_Cannon_Fire","plantfood2","onAnimStoppedCallback"],
  });

  constructor(plantEntity, className = "PlantRepeater") {
    super(plantEntity, className);
  }


  onUpdate(dt, board) {
    const p = this.plant;
    p.fireTimer -= dt;
    if (p.fireTimer > 0) return;
    const target = this.findLaneTarget(board, { includeGridObstacles: true });
    if (!target) {
      p.fireTimer = 0.12;
      return;
    }
    p.fireTimer = p.profile.fireCooldownMin + Math.random() * (p.profile.fireCooldownMax - p.profile.fireCooldownMin);
    p.playTransientClip("attack", 0.55);
    this.spawnActionProjectile(board, { targetEntity: target });
    board.scheduleDelayedCallback(0.16, () => {
      if (!p.isDead) this.spawnActionProjectile(board, { targetEntity: target });
    });
  }

  onPlantFoodStart(board) {
    const p = this.plant;
    this.firePlantFoodProjectileStream(board);
    board.scheduleDelayedCallback(Math.max(1.2, p.pfTotalDuration - 0.15), () => {
      if (p.isDead) return;
      p.playTransientClip("plantfood2", 0.75);
      const actions = p.profile.actions || [];
      const giantAct = actions.find((a) => /giant/i.test(a?.Projectile || "")) || actions[actions.length - 1];
      this.spawnActionProjectile(board, {
        action: giantAct,
        damageOverride: 600,
        fromPlantFood: true,
      });
    });
  }
}
