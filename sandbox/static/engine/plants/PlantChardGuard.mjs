/**
 * PlantChardGuard.mjs
 * Pure ES6 implementation of libPVZ2.so PlantChardGuard.
 * RTTI Inheritance: PlantChardGuard -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2456e98 (121 virtual slots)
 * Bound Solstice Entities: chardguard, custom_chardguard
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantChardGuard extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2456e98",
    virtualSlotCount: 121,
    rttiChain: ["PlantChardGuard","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["chardguard","custom_chardguard"],
    referencedClipsAndEvents: ["PlantAnimRig_ChardGuard","use_action","knock_em_dead"],
  });


  constructor(plantEntity, className = "PlantChardGuard") {
    super(plantEntity, className);
    this.remainingLeaves = 3;
  }
  onUpdate(dt, board) {
    if (this.remainingLeaves <= 0) return;
    const p = this.plant;
    p.fireTimer -= dt;
    if (p.fireTimer > 0) return;
    const target = board.zombies.find(
      (z) => !z.isDead && !z.isDying && !z.isHypnotized && !z.isFlying && z.row === p.row && z.boardX >= p.boardX - 10 && z.boardX <= p.boardX + 58
    );
    if (target) {
      this.remainingLeaves--;
      p.fireTimer = 1.1;
      p.playTransientClip("attack", 0.5);
      target.startBallisticArc(Math.min(835, target.boardX + 165), 90, 0.65);
      target.takeDamage(new DamageInfo({ amount: 50 }), board);
    } else {
      p.fireTimer = 0.12;
    }
  }
  onPlantFoodStart(board) {
    this.remainingLeaves = 3;
    this.plant.hp = this.plant.maxHp;
    const p = this.plant;
    for (const z of board.zombies) {
      if (!z.isDead && !z.isDying && !z.isHypnotized && Math.abs(z.row - p.row) <= 1 && Math.abs(z.boardX - p.boardX) <= 115) {
        z.startBallisticArc(Math.min(835, z.boardX + 210), 100, 0.65);
      }
    }
  }
}
