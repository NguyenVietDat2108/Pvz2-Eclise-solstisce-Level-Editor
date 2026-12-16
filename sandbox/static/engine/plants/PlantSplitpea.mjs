/**
 * PlantSplitpea.mjs
 * Pure ES6 implementation of libPVZ2.so PlantSplitpea.
 * RTTI Inheritance: PlantSplitpea -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2447448 (121 virtual slots)
 * Bound Solstice Entities: splitpea, custom_splitpea
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantSplitpea extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2447448",
    virtualSlotCount: 121,
    rttiChain: ["PlantSplitpea","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["splitpea","custom_splitpea"],
    referencedClipsAndEvents: ["onAnimStoppedCallback","use_action2"],
  });

  constructor(plantEntity, className = "PlantSplitpea") {
    super(plantEntity, className);
  }


  onUpdate(dt, board) {
    const p = this.plant;
    p.fireTimer -= dt;
    if (p.fireTimer > 0) return;
    const frontTarget = this.findLaneTarget(board, { includeGridObstacles: true });
    const rearTarget = board.zombies.find(
      (z) => !z.isDead && !z.isDying && !z.isHypnotized && z.row === p.row && z.boardX < p.boardX
    );
    if (!frontTarget && !rearTarget) {
      p.fireTimer = 0.12;
      return;
    }
    p.fireTimer = p.profile.fireCooldownMin + Math.random() * (p.profile.fireCooldownMax - p.profile.fireCooldownMin);
    p.playTransientClip("attack", 0.55);
    if (frontTarget) this.spawnActionProjectile(board, { directionSign: 1 });
    if (rearTarget) {
      this.spawnActionProjectile(board, { directionSign: -1 });
      board.scheduleDelayedCallback(0.16, () => {
        if (!p.isDead) this.spawnActionProjectile(board, { directionSign: -1 });
      });
    }
  }

  onPlantFoodStart(board) {
    const fwd = this.props.readNumber("PlantFoodForwardProjectileCount", 90);
    const bwd = this.props.readNumber("PlantFoodBackwardProjectileCount", 90);
    this.firePlantFoodProjectileStream(board, { projectileCount: fwd, directionSign: 1 });
    this.firePlantFoodProjectileStream(board, { projectileCount: bwd, directionSign: -1 });
  }
}
