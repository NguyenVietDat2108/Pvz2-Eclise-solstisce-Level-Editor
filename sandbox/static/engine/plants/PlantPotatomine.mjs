/**
 * PlantPotatomine.mjs
 * Pure ES6 implementation of libPVZ2.so PlantPotatomine.
 * RTTI Inheritance: PlantPotatomine -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2439cf8 (124 virtual slots)
 * Bound Solstice Entities: potatomine, primalpotatomine, unused_45, custom_potatomine, custom_primalpotatomine
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantPotatomine extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2439cf8",
    virtualSlotCount: 124,
    rttiChain: ["PlantPotatomine","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["potatomine","primalpotatomine","unused_45","custom_potatomine","custom_primalpotatomine"],
    referencedClipsAndEvents: ["ExplodeRadius","PlantAnimRig_PotatoMine","Play_Dirt_Rise","primalpotatomine","bash_potato","use_action"],
  });

  constructor(plantEntity, className = "PlantPotatomine") {
    super(plantEntity, className);
  }


  detonateMineExplosion(board) {
    const p = this.plant;
    if (p.isDead) return;
    p.isDead = true;
    const isPrimal = p.id.includes("primal");
    this.dealAreaDamage(board, {
      rowRadius: isPrimal ? 1 : 0,
      halfWidthBoard: isPrimal ? 118 : 68,
      damage: p.profile.actionDamage > 0 ? p.profile.actionDamage : isPrimal ? 2400 : 1800,
      includeFlying: false,
    });
    board._playSfx("Play_Plant_PotatoMine_Explode");
  }

  onUpdate(dt, board) {
    const p = this.plant;
    if (p.isUnarmedMine) {
      p.armingTimer -= dt;
      if (p.armingTimer <= 0) {
        p.isUnarmedMine = false;
        p.playTransientClip("up", 0.55);
        board._playSfx("Play_Plant_PotatoMine_Rise");
      }
      return;
    }
    const hitBox = p.getHitRect600p();
    const victim = board.zombies.find(
      (z) => !z.isDead && !z.isDying && !z.isHypnotized && !z.isFlying && z.row === p.row && boxesOverlap600p(hitBox, z.getHitRect600p())
    );
    if (victim) {
      this.detonateMineExplosion(board);
    }
  }

  onPlantFoodStart(board) {
    const p = this.plant;
    p.isUnarmedMine = false;
    p.armingTimer = 0;
    this.launchParabolicCloneMines(board, p.id, 2);
  }
}
