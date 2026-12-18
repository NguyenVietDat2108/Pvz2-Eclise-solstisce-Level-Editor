/**
 * PlantPlaceableZombie.mjs
 * Pure ES6 implementation of libSnowie.so PlantPlaceableZombie.
 * RTTI Inheritance: PlantPlaceableZombie -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x0d1168 (11 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantPlaceableZombie extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libSnowie.so",
    vtableAddress: "0x0d1168",
    virtualSlotCount: 11,
    rttiChain: ["PlantPlaceableZombie","PlantFramework","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: [],
  });

  constructor(plantEntity, className = "PlantPlaceableZombie") {
    super(plantEntity, className);
  }


  canReceivePlantFood() { return false; }
  onInit(board) {
    const p = this.plant;
    const zId = p.id.replace(/^izp?_/, "");
    board.spawnZombieById(zId, p.row, p.boardX);
    p.isDead = true;
  }
  onUpdate() {}
}
