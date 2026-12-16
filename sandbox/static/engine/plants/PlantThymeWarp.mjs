/**
 * PlantThymeWarp.mjs
 * Pure ES6 implementation of libPVZ2.so PlantThymeWarp.
 * RTTI Inheritance: PlantThymeWarp -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x244f098 (121 virtual slots)
 * Bound Solstice Entities: thymewarp
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantThymeWarp extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x244f098",
    virtualSlotCount: 121,
    rttiChain: ["PlantThymeWarp","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["thymewarp"],
    referencedClipsAndEvents: ["attack"],
  });

  constructor(plantEntity, className = "PlantThymeWarp") {
    super(plantEntity, className);
  }


  canReceivePlantFood() { return false; }
  onInit(board) {
    const startX = gridToBoardX(8) + 18;
    for (const z of board.zombies) {
      if (!z.isDead && !z.isDying && !z.isHypnotized && !z.isBoss) {
        z.boardX = startX;
        z.hp = z.maxHp;
        z.conditions.clearFrostConditions();
      }
    }
    board._playSfx("Play_Plant_ThymeWarp");
    board.scheduleDelayedCallback(1.25, () => { this.plant.isDead = true; });
  }
  onUpdate() {}
}
