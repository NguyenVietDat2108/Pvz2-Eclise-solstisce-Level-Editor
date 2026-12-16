/**
 * PlantUmbrellaLeaf.mjs
 * Pure ES6 implementation of libSnowie.so PlantUmbrellaLeaf.
 * RTTI Inheritance: PlantUmbrellaLeaf -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x0d15d8 (11 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantUmbrellaLeaf extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libSnowie.so",
    vtableAddress: "0x0d15d8",
    virtualSlotCount: 11,
    rttiChain: ["PlantUmbrellaLeaf","PlantFramework","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: [],
  });

  constructor(plantEntity, className = "PlantUmbrellaLeaf") {
    super(plantEntity, className);
  }


  onUpdate(_dt, _board) {}
  onPlantFoodStart(board) {
    this.dealAreaDamage(board, {
      rowRadius: 1,
      halfWidthBoard: 118,
      damage: 450,
      flags: DamageFlags.BYPASS_SHIELD,
    });
  }
}
