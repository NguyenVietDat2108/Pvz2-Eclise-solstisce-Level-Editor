/**
 * PlantGuacodile.mjs
 * Pure ES6 implementation of libPVZ2.so PlantGuacodile.
 * RTTI Inheritance: PlantGuacodile -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2446698 (121 virtual slots)
 * Bound Solstice Entities: guacodile, custom_guacodile
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantGuacodile extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2446698",
    virtualSlotCount: 121,
    rttiChain: ["PlantGuacodile","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["guacodile","custom_guacodile"],
    referencedClipsAndEvents: [],
  });

  constructor(plantEntity, className = "PlantGuacodile") {
    super(plantEntity, className);
  }


  triggerLaneRush(board) {
    if (this._hasRushed) return;
    this._hasRushed = true;
    const p = this.plant;
    const rushSpec = {
      id: "GuacodileProjectile",
      className: "GuacodileProjectile",
      baseDamage: 300,
      diesOnImpact: false,
      collisionFlags: ["ground_zombies", "off_ground_zombies"],
      initialVelocity: [480, 0, 0],
    };
    const pr = this.spawnActionProjectile(board, {
      action: { Projectile: "GuacodileProjectile", SpawnOffset: { x: 8, y: -12 } },
      damageOverride: 300,
    });
    if (!pr) {
      for (const z of board.zombies) {
        if (!z.isDead && !z.isDying && !z.isHypnotized && z.row === p.row && z.boardX >= p.boardX - 30) {
          z.takeDamage(new DamageInfo({ amount: 300, flags: DamageFlags.BYPASS_SHIELD }), board);
        }
      }
    }
    p.isDead = true;
  }

  onUpdate(dt, board) {
    const p = this.plant;
    const rushTrigger = board.zombies.find(
      (z) => !z.isDead && !z.isDying && !z.isHypnotized && z.row === p.row && z.boardX >= p.boardX - 30 && z.boardX <= p.boardX + 31
    );
    if (rushTrigger) {
      this.triggerLaneRush(board);
      return;
    }
    this.stepDefaultActionAttack(dt, board);
  }

  onPlantFoodStart(board) {
    const p = this.plant;
    for (const z of board.zombies) {
      if (!z.isDead && !z.isDying && !z.isHypnotized && z.row === p.row && z.boardX >= p.boardX - 40 && z.boardX <= p.boardX + 80) {
        z.startBallisticArc(Math.min(830, z.boardX + 128), 70, 0.62);
      }
    }
    for (let k = 0; k < 2; k++) {
      board.scheduleDelayedCallback(0.45 + k * 0.55, () => {
        if (!p.isDead) {
          const pr = this.spawnActionProjectile(board, { damageOverride: 320, fromPlantFood: true });
          if (pr) pr.diesOnImpact = false;
        }
      });
    }
  }
}
