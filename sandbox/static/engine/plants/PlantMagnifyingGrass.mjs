/**
 * PlantMagnifyingGrass.mjs
 * Pure ES6 implementation of libPVZ2.so PlantMagnifyingGrass.
 * RTTI Inheritance: PlantMagnifyingGrass -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x243ae48 (121 virtual slots)
 * Bound Solstice Entities: magnifyinggrass, inscryption_sun_extract, spearmint, magni_whack, magni_sunobjective, magni_nlc19, magni_nae13, sunobjective_setup, sunobjective_dummy
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantMagnifyingGrass extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x243ae48",
    virtualSlotCount: 121,
    rttiChain: ["PlantMagnifyingGrass","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["magnifyinggrass","inscryption_sun_extract","spearmint","magni_whack","magni_sunobjective","magni_nlc19","magni_nae13","sunobjective_setup","sunobjective_dummy"],
    referencedClipsAndEvents: ["POPANIM_EFFECTS_MAGNIFYING_GRASS_PLANTFOOD_BEAM","POPANIM_EFFECTS_MAGNIFYING_GRASS_PLANTFOOD_HIT","POPANIM_EFFECTS_MAGNIFYING_GRASS_PLANTFOOD_BEAM_IN","POPANIM_EFFECTS_MAGNIFYING_GRASS_PLANTFOOD_ORIGIN","Play_Plant_MagGrass_Attack"],
  });

  constructor(plantEntity, className = "PlantMagnifyingGrass") {
    super(plantEntity, className);
  }


  fireRainbowShot(board) {
    const p = this.plant;
    const shotCost = this.props.readNumber("SunMoneyPerShot", 50);
    if (!board.infSun && board.sun < shotCost) return false;
    const target = this.findLaneTarget(board, { includeGridObstacles: true });
    if (!target) return false;
    if (!board.infSun) {
      board.sun -= shotCost;
      board.sunUsedTotal += shotCost;
    }
    p.playTransientClip("attack", 0.5);
    this.spawnActionProjectile(board, {
      targetEntity: target,
      damageOverride: p.profile.actionDamage > 0 ? p.profile.actionDamage : 550,
    });
    return true;
  }

  onTapActivate(board) {
    return this.fireRainbowShot(board);
  }

  onUpdate(dt, board) {
    if (board.autoSun && (board.infSun || board.sun >= 200)) {
      this.plant.fireTimer -= dt;
      if (this.plant.fireTimer <= 0) {
        this.plant.fireTimer = 1.6;
        this.fireRainbowShot(board);
      }
    }
  }

  onPlantFoodStart(board) {
    const dps = this.props.readNumber("PlantFoodBeamDPS", 1200);
    for (const z of board.zombies) {
      if (!z.isDead && !z.isDying && !z.isHypnotized && z.boardX <= 845) {
        z.takeDamage(new DamageInfo({ amount: dps, flags: DamageFlags.ASH_DEATH | DamageFlags.BYPASS_SHIELD }), board);
      }
    }
  }
}
