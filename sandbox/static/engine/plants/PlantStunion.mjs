/**
 * PlantStunion.mjs
 * Pure ES6 implementation of libPVZ2.so PlantStunion.
 * RTTI Inheritance: PlantStunion -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2457408 (121 virtual slots)
 * Bound Solstice Entities: stunion
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantStunion extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2457408",
    virtualSlotCount: 121,
    rttiChain: ["PlantStunion","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["stunion"],
    referencedClipsAndEvents: ["hide_shadow","use_action"],
  });

  constructor(plantEntity, className = "PlantStunion") {
    super(plantEntity, className);
  }


  onUpdate(_dt, board) {
    const p = this.plant;
    const ahead = board.zombies.filter(
      (z) => !z.isDead && !z.isDying && !z.isHypnotized && z.row === p.row && z.boardX >= p.boardX - 16 && z.boardX <= p.boardX + 100
    );
    if (ahead.length > 0) {
      for (const z of ahead) {
        z.conditions.applyCondition(ZombieCondition.STUN, 12.0);
      }
      p.isDead = true;
    }
  }
}
