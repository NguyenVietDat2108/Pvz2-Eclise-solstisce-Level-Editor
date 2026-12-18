/**
 * PlantPlaceableGridItem.mjs
 * Pure ES6 implementation of libSnowie.so PlantPlaceableGridItem.
 * RTTI Inheritance: PlantPlaceableGridItem -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x0d11e8 (11 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantPlaceableGridItem extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libSnowie.so",
    vtableAddress: "0x0d11e8",
    virtualSlotCount: 11,
    rttiChain: ["PlantPlaceableGridItem","PlantFramework","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: [],
  });

  constructor(plantEntity, className = "PlantPlaceableGridItem") {
    super(plantEntity, className);
  }


  canReceivePlantFood() { return false; }
  onInit(board) {
    const p = this.plant;
    board.spawnGridItem(p.id, p.col, p.row);
    p.isDead = true;
  }
  onUpdate() {}
}
