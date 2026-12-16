/**
 * PlantSweetPotato.mjs
 * Pure ES6 implementation of libPVZ2.so PlantSweetPotato.
 * RTTI Inheritance: PlantSweetPotato -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2463c18 (122 virtual slots)
 * Bound Solstice Entities: hotdate, hotdate_icely
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantSweetPotato extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2463c18",
    virtualSlotCount: 122,
    rttiChain: ["PlantSweetPotato","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["hotdate","hotdate_icely"],
    referencedClipsAndEvents: ["SweetPotatoSubsystem"],
  });

  constructor(plantEntity, className = "PlantSweetPotato") {
    super(plantEntity, className);
  }


  onUpdate(dt, board) {
    const p = this.plant;
    for (const z of board.zombies) {
      if (!z.isDead && !z.isDying && !z.isHypnotized && Math.abs(z.row - p.row) === 1 && Math.abs(z.boardX - p.boardX) <= 84) {
        z.row = p.row;
        z.boardY = gridToBoardY(p.row);
      }
    }
    p.hp = Math.min(p.maxHp, p.hp + 0 * dt);
  }
  onPlantDeath(board) {
    if (/hotdate/i.test(this.plant.id)) {
      for (const z of board.zombies) {
        if (!z.isDead && !z.isDying && !z.isHypnotized && z.row === this.plant.row) {
          z.takeDamage(new DamageInfo({ amount: 1800, flags: DamageFlags.FIRE | DamageFlags.ASH_DEATH | DamageFlags.BYPASS_SHIELD }), board);
        }
      }
      board._playSfx("Play_Plant_Jalapeno_Explode");
    }
  }
}
