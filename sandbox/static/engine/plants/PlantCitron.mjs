/**
 * PlantCitron.mjs
 * Pure ES6 implementation of libPVZ2.so PlantCitron.
 * RTTI Inheritance: PlantCitron -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x24512b8 (121 virtual slots)
 * Bound Solstice Entities: citron
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantCitron extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24512b8",
    virtualSlotCount: 121,
    rttiChain: ["PlantCitron","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["citron"],
    referencedClipsAndEvents: ["PlantAnimRig_Citron"],
  });

  constructor(plantEntity, className = "PlantCitron") {
    super(plantEntity, className);
  }
}
