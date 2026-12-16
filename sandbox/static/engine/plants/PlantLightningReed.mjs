/**
 * PlantLightningReed.mjs
 * Pure ES6 implementation of libPVZ2.so PlantLightningReed.
 * RTTI Inheritance: PlantLightningReed -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2448118 (121 virtual slots)
 * Bound Solstice Entities: lightningreed, iz_lightningreed
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantLightningReed extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2448118",
    virtualSlotCount: 121,
    rttiChain: ["PlantLightningReed","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["lightningreed","iz_lightningreed"],
    referencedClipsAndEvents: ["POPANIM_EFFECTS_LIGHTNINGREED_BOLT_DEFAULT","POPANIM_EFFECTS_LIGHTNINGREED_HIT","idle","POPANIM_EFFECTS_LIGHTNINGREED_BOLT","lightningreed","Play_LightningReed_Fire_PF","Play_LightningReed_Fire"],
  });

  constructor(plantEntity, className = "PlantLightningReed") {
    super(plantEntity, className);
  }


  onUpdate(dt, board) {
    const p = this.plant;
    p.fireTimer -= dt;
    if (p.fireTimer > 0) return;
    const candidates = board.zombies
      .filter((z) => !z.isDead && !z.isDying && !z.isHypnotized && Math.abs(z.row - p.row) <= 1 && z.boardX >= p.boardX - 10 && z.boardX <= 840)
      .sort((a, b) => a.boardX - b.boardX);
    if (candidates.length === 0) {
      p.fireTimer = 0.14;
      return;
    }
    p.fireTimer = p.profile.fireCooldownMin || 1.45;
    p.playTransientClip("attack", 0.5);
    const bounces = Math.max(1, this.props.readNumber("NumShotBounces", 4));
    const baseDmg = p.profile.actionDamage > 0 ? p.profile.actionDamage : 12;
    for (let i = 0; i < Math.min(bounces, candidates.length); i++) {
      candidates[i].takeDamage(
        new DamageInfo({ amount: baseDmg * Math.pow(0.85, i), flags: DamageFlags.LIGHTNING }),
        board
      );
    }
    board._playSfx("Play_Plant_LightningReed_Zap");
  }

  onPlantFoodStart(board) {
    const first = board.zombies.find((z) => !z.isDead && !z.isDying && !z.isHypnotized);
    if (first) {
      board.spawnOverheadLightningCloud(this.plant, first, 6, 320);
    }
  }
}
