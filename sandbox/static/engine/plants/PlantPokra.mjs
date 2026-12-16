/**
 * PlantPokra.mjs
 * Pure ES6 implementation of libPVZ2.so PlantPokra.
 * RTTI Inheritance: PlantPokra -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2479348 (121 virtual slots)
 * Bound Solstice Entities: pokra
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantPokra extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2479348",
    virtualSlotCount: 121,
    rttiChain: ["PlantPokra","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["pokra"],
    referencedClipsAndEvents: ["PlantAnimRig_Pokra","use_action","use_hit","onAnimStoppedCallback","attack1","attack1loop","end","attack2","attack3","attack2loop"],
  });


  constructor(plantEntity, className = "PlantPokra") {
    super(plantEntity, className);
    this.comboRound = 1;
    this.jabsRemainingInRound = 1;
  }

  onUpdate(dt, board) {
    const p = this.plant;
    p.fireTimer -= dt;
    if (p.fireTimer > 0) return;

    const target = board.zombies.find(
      (z) => !z.isDead && !z.isDying && !z.isHypnotized && z.row === p.row && z.boardX >= p.boardX - 16 && z.boardX <= p.boardX + 122
    );
    if (!target) {
      p.fireTimer = 0.12;
      return;
    }

    const jabDmg = p.profile.actionDamage > 0 ? p.profile.actionDamage : 35;
    const slowDur = this.props.readNumber("Pokra_StrikeSlowDuration", 5.0);
    target.takeDamage(
      new DamageInfo({
        amount: jabDmg,
        flags: DamageFlags.BYPASS_SHIELD,
        conditions: [{ condition: ZombieCondition.STALL, duration: slowDur }],
      }),
      board
    );
    p.playTransientClip("attack", 0.3);
    board._playSfx("Play_Bonk");

    this.jabsRemainingInRound--;
    if (this.jabsRemainingInRound > 0) {
      p.fireTimer = 0.26;
      return;
    }

    if (this.comboRound < 4) {
      this.comboRound++;
      this.jabsRemainingInRound = this.comboRound;
      p.fireTimer = this.props.readNumber("Pokra_TimeBetweenAttacks", 3.0);
    } else {
      p.playTransientClip("attack3", 0.65);
      const drillPr = this.spawnActionProjectile(board, {
        damageOverride: p.profile.actionProjectileDamage,
      });
      if (drillPr) drillPr.diesOnImpact = false;
      this.comboRound = 1;
      this.jabsRemainingInRound = 1;
      p.fireTimer = this.props.readNumber("RecoveryTime", 5.0);
    }
  }

  onPlantFoodStart(board) {
    const count = Math.max(4, this.plant.profile.plantFoodPlayCount || 6);
    for (let k = 0; k < count; k++) {
      board.scheduleDelayedCallback(0.2 + k * 0.22, () => {
        if (this.plant.isDead) return;
        const pr = this.spawnActionProjectile(board, {
          damageOverride: this.plant.profile.actionDamagePf || 270,
          fromPlantFood: true,
        });
        if (pr) pr.diesOnImpact = false;
      });
    }
  }
}
