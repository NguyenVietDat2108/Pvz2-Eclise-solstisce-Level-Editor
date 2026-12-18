/**
 * PlantBlover.mjs
 * Pure ES6 implementation of libPVZ2.so PlantBlover.
 * RTTI Inheritance: PlantBlover -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2450af8 (121 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantBlover extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2450af8",
    virtualSlotCount: 121,
    rttiChain: ["PlantBlover","PlantFramework","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["onAnimStoppedCallback","Play_Plant_Blover_Attack"],
  });

  constructor(plantEntity, className = "PlantBlover") {
    super(plantEntity, className);
  }


  canReceivePlantFood() { return false; }
  onInit(board) {
    for (const z of board.zombies) {
      if (!z.isDead && !z.isDying && !z.isHypnotized && (z.isFlying || z.isHangingPilot || z.boardZ > 18)) {
        z.isDead = true;
      }
    }
    board._playSfx("Play_Plant_Blover");
    board.scheduleDelayedCallback(1.2, () => { this.plant.isDead = true; });
  }
  onUpdate() {}
}
