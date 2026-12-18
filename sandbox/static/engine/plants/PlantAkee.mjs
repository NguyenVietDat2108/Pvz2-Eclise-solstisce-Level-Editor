/**
 * PlantAkee.mjs
 * Pure ES6 implementation of libPVZ2.so PlantAkee.
 * RTTI Inheritance: PlantAkee -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2457e48 (121 virtual slots)
 * Bound Solstice Entities: akee
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantAkee extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2457e48",
    virtualSlotCount: 121,
    rttiChain: ["PlantAkee","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["akee"],
    referencedClipsAndEvents: [],
  });

  constructor(plantEntity, className = "PlantAkee") {
    super(plantEntity, className);
  }
}
