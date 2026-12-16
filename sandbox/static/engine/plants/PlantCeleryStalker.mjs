/**
 * PlantCeleryStalker.mjs
 * Pure ES6 implementation of libPVZ2.so PlantCeleryStalker.
 * RTTI Inheritance: PlantCeleryStalker -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x243a4f8 (121 virtual slots)
 * Bound Solstice Entities: celerystalker, iz_celerystalker
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantCeleryStalker extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x243a4f8",
    virtualSlotCount: 121,
    rttiChain: ["PlantCeleryStalker","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["celerystalker","iz_celerystalker"],
    referencedClipsAndEvents: ["attack_loop","onAnimStoppedCallback","attack_end","attack"],
  });

  constructor(plantEntity, className = "PlantCeleryStalker") {
    super(plantEntity, className);
  }


  onInit(_board) {
    this.plant.playTransientClip("down", 32 / 30);
  }

  onUpdate(dt, board) {
    const p = this.plant;
    p.fireTimer -= dt;
    if (p.fireTimer > 0) return;
    const target = board.zombies.find(
      (z) => !z.isDead && !z.isDying && !z.isHypnotized && !z.isFlying && z.row === p.row && z.boardX < p.boardX - 8 && z.boardX >= p.boardX - 78
    );
    if (target) {
      p.fireTimer = 0.55;
      p.playTransientClip("attack", 0.5);
      const dmg = p.profile.actionDamage > 0 ? p.profile.actionDamage : 50;
      target.takeDamage(new DamageInfo({ amount: dmg }), board);
      board._playSfx("Play_Bonk");
    } else {
      p.fireTimer = 0.12;
    }
  }

  onPlantFoodStart(board) {
    const count = this.props.readNumber("PlantFoodPlantsToSpawn", 3);
    this.launchParabolicCloneMines(board, this.plant.id, count);
  }
}
