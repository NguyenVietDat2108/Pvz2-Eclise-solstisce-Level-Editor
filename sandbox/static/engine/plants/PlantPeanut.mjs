/**
 * PlantPeanut.mjs
 * Pure ES6 implementation of libPVZ2.so PlantPeanut.
 * RTTI Inheritance: PlantPeanut -> PlantPeashooter -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2461308 (122 virtual slots)
 * Bound Solstice Entities: peanut
 */
import { PlantPeashooter } from "./PlantPeashooter.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantPeanut extends PlantPeashooter {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2461308",
    virtualSlotCount: 122,
    rttiChain: ["PlantPeanut","PlantPeashooter","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["peanut"],
    referencedClipsAndEvents: ["Play_Chomp_Soft","PlantAnimRig_Peanut"],
  });

  constructor(plantEntity, className = "PlantPeanut") {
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
    const bothHeadsAlive = p.hp > p.maxHp * 0.5;
    p.fireTimer = p.profile.fireCooldownMin * (bothHeadsAlive ? 1.0 : 1.75);
    p.playTransientClip("attack", 0.5);
    this.spawnActionProjectile(board, { targetEntity: target });
  }

  onPlantFoodStart(board) {
    this.grantPlantFoodArmor(this.props.readNumber("PlantFoodShieldHitpoints", 8000));
    this.firePlantFoodProjectileStream(board, { projectileCount: 60 });
  }
}
