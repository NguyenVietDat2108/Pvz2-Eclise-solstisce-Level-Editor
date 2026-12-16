/**
 * PlantLaserBean.mjs
 * Pure ES6 implementation of libPVZ2.so PlantLaserBean.
 * RTTI Inheritance: PlantLaserBean -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2450478 (121 virtual slots)
 * Bound Solstice Entities: laser_bean
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantLaserBean extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2450478",
    virtualSlotCount: 121,
    rttiChain: ["PlantLaserBean","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["laser_bean"],
    referencedClipsAndEvents: ["PlantAnimRig_LaserBean","Play_LaserBean_Fire","POPANIM_EFFECTS_LASERBEAN_LASER","animation","laserbean_blast_base","Play_LaserBean_Food"],
  });

  constructor(plantEntity, className = "PlantLaserBean") {
    super(plantEntity, className);
  }


  onUpdate(dt, board) {
    const p = this.plant;
    p.fireTimer -= dt;
    if (p.fireTimer > 0) return;
    const laneZombies = board.zombies.filter(
      (z) => !z.isDead && !z.isDying && !z.isHypnotized && z.row === p.row && z.boardX >= p.boardX - 8 && z.boardX <= 845
    );
    if (laneZombies.length === 0) {
      p.fireTimer = 0.14;
      return;
    }
    p.fireTimer = p.profile.fireCooldownMin || 2.8;
    p.playTransientClip("attack", 0.6);
    const dmg = p.profile.actionDamage > 0 ? p.profile.actionDamage : 40;
    for (const z of laneZombies) {
      z.takeDamage(new DamageInfo({ amount: dmg, flags: DamageFlags.BYPASS_SHIELD }), board);
    }
    board._playSfx("Play_Plant_LaserBean_Shoot");
  }

  onPlantFoodStart(board) {
    const p = this.plant;
    const beamDmg = p.profile.actionDamagePf > 0 ? p.profile.actionDamagePf : 1800;
    board.scheduleDelayedCallback(0.4, () => {
      for (const z of board.zombies) {
        if (!z.isDead && !z.isDying && !z.isHypnotized && z.row === p.row && z.boardX >= p.boardX) {
          z.takeDamage(new DamageInfo({ amount: beamDmg, flags: DamageFlags.ASH_DEATH | DamageFlags.BYPASS_SHIELD }), board);
        }
      }
      board._playSfx("Play_Plant_LaserBean_Nitro");
    });
  }
}
