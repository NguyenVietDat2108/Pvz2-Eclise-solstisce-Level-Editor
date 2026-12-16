/**
 * PlantShrinkingViolet.mjs
 * Pure ES6 implementation of libPVZ2.so PlantShrinkingViolet.
 * RTTI Inheritance: PlantShrinkingViolet -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2469398 (121 virtual slots)
 * Bound Solstice Entities: shrinkingviolet
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantShrinkingViolet extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2469398",
    virtualSlotCount: 121,
    rttiChain: ["PlantShrinkingViolet","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["shrinkingviolet"],
    referencedClipsAndEvents: ["Play_IcebergLettuce_Freeze_PF","use_action","ShrinkingVioletProps"],
  });

  constructor(plantEntity, className = "PlantShrinkingViolet") {
    super(plantEntity, className);
  }


  onInit(board) {
    const p = this.plant;
    const shrinkDur = this.props.readNumber("ShrinkTime", 999999);
    for (const z of board.zombies) {
      if (!z.isDead && !z.isDying && !z.isHypnotized && Math.abs(z.row - p.row) <= 1 && Math.abs(z.boardX - p.boardX) <= 115) {
        if (z.isImp) z.isDead = true;
        else z.conditions.applyCondition(ZombieCondition.SHRUNK, shrinkDur);
      }
    }
    board._playSfx("Play_Plant_ShrinkingViolet");
    board.scheduleDelayedCallback(1.1, () => { p.isDead = true; });
  }
  onUpdate() {}
}
