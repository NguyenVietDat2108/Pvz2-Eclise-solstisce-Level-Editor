/**
 * PlantSpringbean.mjs
 * Pure ES6 implementation of libPVZ2.so PlantSpringbean.
 * RTTI Inheritance: PlantSpringbean -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x245c808 (121 virtual slots)
 * Bound Solstice Entities: springbean
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantSpringbean extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x245c808",
    virtualSlotCount: 121,
    rttiChain: ["PlantSpringbean","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["springbean"],
    referencedClipsAndEvents: ["plantfood_impact","Play_Plant_SpringBean_Impact_Nitro"],
  });

  constructor(plantEntity, className = "PlantSpringbean") {
    super(plantEntity, className);
  }


  onUpdate(dt, board) {
    const p = this.plant;
    if (p.reloadTimer > 0) {
      p.reloadTimer = Math.max(0, p.reloadTimer - dt);
      return;
    }
    const target = board.zombies.find(
      (z) => !z.isDead && !z.isDying && !z.isHypnotized && !z.isFlying && z.row === p.row && z.boardX >= p.boardX - 18 && z.boardX <= p.boardX + 54
    );
    if (target) {
      const kb = this.props.readNumber("KnockbackOffset", 96);
      p.playTransientClip("attack", 0.55);
      p.reloadTimer = this.props.readNumber("AttackRecoveryTime", 10.0);
      const nextCol = Math.min(8, Math.floor((target.boardX + kb - 200) / 64));
      if (board.stageModule.isPlanklessPirateAbyss(nextCol, target.row)) {
        target.isDead = true;
      } else {
        target.startBallisticArc(Math.min(835, target.boardX + kb), 80, 0.55);
      }
    }
  }
  onPlantFoodStart(board) {
    this.plant.reloadTimer = 0;
    for (const z of board.zombies) {
      if (!z.isDead && !z.isDying && !z.isHypnotized) {
        z.startBallisticArc(Math.min(835, z.boardX + 115), 95, 0.6);
      }
    }
  }
}
