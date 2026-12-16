/**
 * PlantIceburg.mjs
 * Pure ES6 implementation of libPVZ2.so PlantIceburg.
 * RTTI Inheritance: PlantIceburg -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x244d0e8 (121 virtual slots)
 * Bound Solstice Entities: iceburg, custom_iceburg
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantIceburg extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x244d0e8",
    virtualSlotCount: 121,
    rttiChain: ["PlantIceburg","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["iceburg","custom_iceburg"],
    referencedClipsAndEvents: ["Play_IcebergLettuce_Freeze_PF","freeze","Play_IcebergLettuce_Freeze","iceberg"],
  });

  constructor(plantEntity, className = "PlantIceburg") {
    super(plantEntity, className);
  }


  onUpdate(_dt, board) {
    const p = this.plant;
    const hitBox = p.getHitRect600p();
    const z = board.zombies.find(
      (cand) => !cand.isDead && !cand.isDying && !cand.isHypnotized && !cand.isFlying && cand.row === p.row && boxesOverlap600p(hitBox, cand.getHitRect600p())
    );
    if (z) {
      z.conditions.applyCondition(ZombieCondition.FREEZE, 10.0);
      board._playSfx("Play_IcebergLettuce_Freeze");
      p.isDead = true;
    }
  }
  onPlantFoodStart(board) {
    for (const z of board.zombies) {
      if (!z.isDead && !z.isDying && !z.isHypnotized) {
        z.conditions.applyCondition(ZombieCondition.FREEZE, 12.0);
      }
    }
    board._playSfx("Play_IcebergLettuce_Freeze");
  }
}
