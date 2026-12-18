/**
 * PlantEscapeRoot.mjs
 * Pure ES6 implementation of libPVZ2.so PlantEscapeRoot.
 * RTTI Inheritance: PlantEscapeRoot -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x246a268 (121 virtual slots)
 * Bound Solstice Entities: escaperoot, escaperoot_sos
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantEscapeRoot extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x246a268",
    virtualSlotCount: 121,
    rttiChain: ["PlantEscapeRoot","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["escaperoot","escaperoot_sos"],
    referencedClipsAndEvents: ["ExplodeRadius","PlantAnimRig_EscapeRoot","Play_Dirt_Rise","start_wrap","recover","onAnimStoppedCallback","unwrap_quick","unwrap","burrow_idle"],
  });

  constructor(plantEntity, className = "PlantEscapeRoot") {
    super(plantEntity, className);
  }


  detonateMineExplosion(board) {
    const p = this.plant;
    if (p.isDead) return;
    p.isDead = true;
    const dmg = this.props.readNumber("EscapeRoot_PotatoMineDamage", p.tier === 3 ? 3600 : p.tier === 2 ? 1800 : 900);
    this.dealAreaDamage(board, {
      rowRadius: 1,
      halfWidthBoard: 96,
      damage: dmg,
      includeFlying: false,
    });
    board._playSfx("Play_Plant_PotatoMine_Explode");
  }

  onGargantuarSmash(board) {
    if (!this.plant.isUnarmedMine) {
      this.detonateMineExplosion(board);
    } else {
      this.plant.takeDamage(3500, board);
    }
  }

  onUpdate(dt, board) {
    const p = this.plant;
    if (p.isUnarmedMine) {
      p.armingTimer -= dt;
      if (p.armingTimer <= 0) {
        p.isUnarmedMine = false;
        p.playTransientClip("up", 0.5);
      }
      return;
    }
    const hitBox = p.getHitRect600p();
    const touching = board.zombies.find(
      (z) => !z.isDead && !z.isDying && !z.isHypnotized && !z.isFlying && z.row === p.row && boxesOverlap600p(hitBox, z.getHitRect600p())
    );
    if (touching) {
      this.detonateMineExplosion(board);
    }
  }

  onTapActivate(board, targetCol, targetRow) {
    const p = this.plant;
    if (p.isUnarmedMine) return false;
    const other = board.getPrimaryPlantAt(targetCol, targetRow, p);
    if (!other || other.isInstant) return false;
    const oldCol = p.col;
    const oldRow = p.row;
    p.col = other.col;
    p.row = other.row;
    p.boardX = gridToBoardX(p.col);
    p.boardY = gridToBoardY(p.row);
    other.col = oldCol;
    other.row = oldRow;
    other.boardX = gridToBoardX(oldCol);
    other.boardY = gridToBoardY(oldRow);
    board._playSfx("Play_Plant_PotatoMine_Rise");
    return true;
  }

  onPlantFoodStart(board) {
    const clones = this.props.readNumber("PlantfoodAttackCount", 4);
    this.plant.isUnarmedMine = false;
    this.launchParabolicCloneMines(board, "potatomine", clones);
  }
}
