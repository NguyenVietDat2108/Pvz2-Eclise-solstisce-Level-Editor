/**
 * PlantGoldLeaf.mjs
 * Pure ES6 implementation of libPVZ2.so PlantGoldLeaf.
 * RTTI Inheritance: PlantGoldLeaf -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2459318 (121 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantGoldLeaf extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2459318",
    virtualSlotCount: 121,
    rttiChain: ["PlantGoldLeaf","PlantFramework","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["onAnimStoppedCallback","Play_Plant_Power_Plant_Spawn"],
  });

  constructor(plantEntity, className = "PlantGoldLeaf") {
    super(plantEntity, className);
  }


  canReceivePlantFood() { return false; }
  onInit(board) {
    board.spawnGridItem("goldtile", this.plant.col, this.plant.row);
    board._playSfx("Play_GoldTile_Sun");
    board.scheduleDelayedCallback(0.5, () => { this.plant.isDead = true; });
  }
  onUpdate() {}
}
