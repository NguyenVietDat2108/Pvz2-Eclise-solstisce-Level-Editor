/**
 * PlantSnapdragon.mjs
 * Pure ES6 implementation of libPVZ2.so PlantSnapdragon.
 * RTTI Inheritance: PlantSnapdragon -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x245c008 (121 virtual slots)
 * Bound Solstice Entities: snapdragon, coldsnapdragon, iceweed
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantSnapdragon extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x245c008",
    virtualSlotCount: 121,
    rttiChain: ["PlantSnapdragon","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["snapdragon","coldsnapdragon","iceweed"],
    referencedClipsAndEvents: ["BreathBurst","WarmingRadius","Play_SnapDragon","Play_SnapDragon_PF","use_action"],
  });

  constructor(plantEntity, className = "PlantSnapdragon") {
    super(plantEntity, className);
  }


  onUpdate(dt, board) {
    const p = this.plant;
    p.fireTimer -= dt;
    if (p.fireTimer > 0) return;
    const isCold = /cold|ice/i.test(p.id);
    if (!isCold && Math.floor((p.animClock + dt) * 2) !== Math.floor(p.animClock * 2)) {
      board.applyWarmingAuraAround(p.col, p.row);
    }
    const targets = board.zombies.filter(
      (z) => !z.isDead && !z.isDying && !z.isHypnotized && Math.abs(z.row - p.row) <= 1 && z.boardX >= p.boardX && z.boardX <= p.boardX + 150
    );
    if (targets.length === 0) {
      p.fireTimer = 0.15;
      return;
    }
    p.fireTimer = p.profile.fireCooldownMin;
    p.playTransientClip("attack", 0.65);
    const dmg = p.profile.actionDamage > 0 ? p.profile.actionDamage : 30;
    for (const z of targets) {
      z.takeDamage(
        new DamageInfo({
          amount: dmg,
          flags: isCold ? DamageFlags.BYPASS_SHIELD : DamageFlags.FIRE | DamageFlags.BYPASS_SHIELD,
          conditions: isCold ? [{ condition: ZombieCondition.CHILL, duration: 10.0 }] : [],
        }),
        board
      );
    }
    board._playSfx("Play_Plant_Snapdragon_Attack");
  }

  onPlantFoodStart(board) {
    const p = this.plant;
    const isCold = /cold|ice/i.test(p.id);
    board.scheduleDelayedCallback(0.55, () => {
      for (const z of board.zombies) {
        if (!z.isDead && !z.isDying && !z.isHypnotized && Math.abs(z.row - p.row) <= 1 && z.boardX >= p.boardX - 10 && z.boardX <= p.boardX + 210) {
          z.takeDamage(
            new DamageInfo({
              amount: isCold ? 900 : 1800,
              flags: isCold ? DamageFlags.BYPASS_SHIELD : DamageFlags.FIRE | DamageFlags.ASH_DEATH | DamageFlags.BYPASS_SHIELD,
              conditions: isCold ? [{ condition: ZombieCondition.FREEZE, duration: 10.0 }] : [],
            }),
            board
          );
        }
      }
    });
  }
}
