/**
 * PlantJalapeno.mjs
 * Pure ES6 implementation of libPVZ2.so PlantJalapeno.
 * RTTI Inheritance: PlantJalapeno -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2460298 (121 virtual slots)
 * Bound Solstice Entities: jalapeno, jalapeno_t3
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantJalapeno extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2460298",
    virtualSlotCount: 121,
    rttiChain: ["PlantJalapeno","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["jalapeno","jalapeno_t3"],
    referencedClipsAndEvents: ["onAnimStoppedCallback","Play_Plant_Jalepeno_Attack"],
  });

  constructor(plantEntity, className = "PlantJalapeno") {
    super(plantEntity, className);
  }


  canReceivePlantFood() { return false; }
  onInit(board) {
    const p = this.plant;
    board.scheduleDelayedCallback(0.65, () => {
      if (p.isDead) return;
      const dmg = p.profile.actionDamage > 0 ? p.profile.actionDamage : 1800;
      for (const z of board.zombies) {
        if (!z.isDead && !z.isDying && !z.isHypnotized && z.row === p.row) {
          z.takeDamage(new DamageInfo({ amount: dmg, flags: DamageFlags.FIRE | DamageFlags.ASH_DEATH | DamageFlags.BYPASS_SHIELD }), board);
        }
      }
      for (const gi of board.gridItems) {
        if (!gi.isDead && gi.row === p.row && (gi.isPlantTrapBlock || gi.isZombieIceBlock)) {
          gi.destroyWithEffects(board);
        }
      }
      board._playSfx("Play_Plant_Jalapeno_Explode");
      p.isDead = true;
    });
  }
  onUpdate() {}
}
