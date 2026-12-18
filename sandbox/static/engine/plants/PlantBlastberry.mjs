/**
 * PlantBlastberry.mjs
 * Pure ES6 implementation of libPVZ2.so PlantBlastberry.
 * RTTI Inheritance: PlantBlastberry -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2478ea8 (121 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantBlastberry extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2478ea8",
    virtualSlotCount: 121,
    rttiChain: ["PlantBlastberry","PlantFramework","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["Play_Pepperpult_Throw"],
  });

  constructor(plantEntity, className = "PlantBlastberry") {
    super(plantEntity, className);
  }
}
