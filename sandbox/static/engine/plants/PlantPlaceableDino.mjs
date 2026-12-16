/**
 * PlantPlaceableDino.mjs
 * Pure ES6 implementation of libSnowie.so PlantPlaceableDino.
 * RTTI Inheritance: PlantPlaceableDino -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x0d1268 (11 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantPlaceableDino extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libSnowie.so",
    vtableAddress: "0x0d1268",
    virtualSlotCount: 11,
    rttiChain: ["PlantPlaceableDino","PlantFramework","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: [],
  });

  constructor(plantEntity, className = "PlantPlaceableDino") {
    super(plantEntity, className);
  }


  canReceivePlantFood() { return false; }
  onInit(board) {
    const p = this.plant;
    board.spawnDinosaur(p.id, p.row, false);
    p.isDead = true;
  }
  onUpdate() {}
}
