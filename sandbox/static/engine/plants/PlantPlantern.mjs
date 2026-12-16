/**
 * PlantPlantern.mjs
 * Pure ES6 implementation of libSnowie.so PlantPlantern.
 * RTTI Inheritance: PlantPlantern -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x0d12e8 (11 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantPlantern extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libSnowie.so",
    vtableAddress: "0x0d12e8",
    virtualSlotCount: 11,
    rttiChain: ["PlantPlantern","PlantFramework","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: [],
  });

  constructor(plantEntity, className = "PlantPlantern") {
    super(plantEntity, className);
  }


  onUpdate(_dt, _board) {}
}
