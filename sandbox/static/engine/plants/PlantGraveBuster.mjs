/**
 * PlantGraveBuster.mjs
 * Pure ES6 implementation of libPVZ2.so PlantGraveBuster.
 * RTTI Inheritance: PlantGraveBuster -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x244d4d8 (121 virtual slots)
 * Bound Solstice Entities: gravebuster
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantGraveBuster extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x244d4d8",
    virtualSlotCount: 121,
    rttiChain: ["PlantGraveBuster","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["gravebuster"],
    referencedClipsAndEvents: ["ExplodeRadius","gravebuster_dirt"],
  });

  constructor(plantEntity, className = "PlantGraveBuster") {
    super(plantEntity, className);
  }


  canReceivePlantFood() { return false; }
  onInit(board) {
    this.eatRemaining = this.props.readNumber("EatTime", 4.0);
    board._playSfx("Play_Grave_Buster_Chomp");
  }
  onUpdate(dt, board) {
    this.eatRemaining -= dt;
    if (this.eatRemaining <= 0) {
      const p = this.plant;
      for (const gi of board.gridItems) {
        if (!gi.isDead && gi.isGravestone && gi.col === p.col && gi.row === p.row) {
          gi.destroyWithEffects(board);
        }
      }
      p.isDead = true;
    }
  }
}
