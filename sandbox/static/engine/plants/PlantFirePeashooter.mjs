/**
 * PlantFirePeashooter.mjs
 * Pure ES6 implementation of libPVZ2.so PlantFirePeashooter.
 * RTTI Inheritance: PlantFirePeashooter -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x245f428 (121 virtual slots)
 * Bound Solstice Entities: firepeashooter
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantFirePeashooter extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x245f428",
    virtualSlotCount: 121,
    rttiChain: ["PlantFirePeashooter","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["firepeashooter"],
    referencedClipsAndEvents: ["WarmingRadius","Play_Plant_FirePeaShooter_PlantFood_End","use_action"],
  });

  constructor(plantEntity, className = "PlantFirePeashooter") {
    super(plantEntity, className);
  }


  onUpdate(dt, board) {
    if (Math.floor((this.plant.animClock + dt) * 2) !== Math.floor(this.plant.animClock * 2)) {
      board.applyWarmingAuraAround(this.plant.col, this.plant.row);
    }
    this.stepDefaultActionAttack(dt, board);
  }

  onPlantFoodTick(dt, board) {
    this._flameTick = (this._flameTick || 0) + dt;
    if (this._flameTick >= 0.08) {
      this._flameTick = 0;
      const p = this.plant;
      const maxX = p.boardX + this.props.readNumber("FlameThrowerLengthInNumTiles", 5) * 64;
      const tickDmg = (p.profile.actionDamagePf > 0 ? p.profile.actionDamagePf : 80) * 0.25;
      for (const z of board.zombies) {
        if (!z.isDead && !z.isDying && !z.isHypnotized && z.row === p.row && z.boardX >= p.boardX && z.boardX <= maxX) {
          z.takeDamage(new DamageInfo({ amount: tickDmg, flags: DamageFlags.FIRE | DamageFlags.BYPASS_SHIELD }), board);
        }
      }
    }
  }

  onPlantFoodStart(board) {
    board._playSfx("Play_Plant_FirePea_Nitro");
  }
}
