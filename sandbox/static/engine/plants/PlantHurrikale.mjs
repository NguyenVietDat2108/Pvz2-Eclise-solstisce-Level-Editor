/**
 * PlantHurrikale.mjs
 * Pure ES6 implementation of libPVZ2.so PlantHurrikale.
 * RTTI Inheritance: PlantHurrikale -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x24650e8 (121 virtual slots)
 * Bound Solstice Entities: hurrikale
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantHurrikale extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24650e8",
    virtualSlotCount: 121,
    rttiChain: ["PlantHurrikale","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["hurrikale"],
    referencedClipsAndEvents: ["onAnimStoppedCallback","Play_Plant_Hurrikale_Attack","use_action"],
  });

  constructor(plantEntity, className = "PlantHurrikale") {
    super(plantEntity, className);
  }


  canReceivePlantFood() { return false; }
  onInit(board) {
    const p = this.plant;
    const rightEdgeX = gridToBoardX(8) + 24;
    const chillDur = this.props.readNumber("ChillDuration", 10.0);
    for (const z of board.zombies) {
      if (!z.isDead && !z.isDying && !z.isHypnotized && z.row === p.row) {
        if (z.isFlying) z.isDead = true;
        else {
          z.boardX = Math.max(z.boardX, rightEdgeX);
          z.conditions.applyCondition(ZombieCondition.CHILL, chillDur);
        }
      }
    }
    board._playSfx("Play_Plant_Hurrikale");
    board.scheduleDelayedCallback(1.3, () => { p.isDead = true; });
  }
  onUpdate() {}
}
