/**
 * PlantHeadbutterLettuce.mjs
 * Pure ES6 implementation of libPVZ2.so PlantHeadbutterLettuce.
 * RTTI Inheritance: PlantHeadbutterLettuce -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2442fe0 (121 virtual slots)
 * Bound Solstice Entities: headbutter
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantHeadbutterLettuce extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2442fe0",
    virtualSlotCount: 121,
    rttiChain: ["PlantHeadbutterLettuce","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["headbutter"],
    referencedClipsAndEvents: ["onPlantfoodLoopedCallback"],
  });

  constructor(plantEntity, className = "PlantHeadbutterLettuce") {
    super(plantEntity, className);
  }
}
