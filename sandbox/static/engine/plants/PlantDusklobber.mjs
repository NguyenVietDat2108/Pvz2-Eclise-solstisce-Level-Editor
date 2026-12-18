/**
 * PlantDusklobber.mjs
 * Pure ES6 implementation of libPVZ2.so PlantDusklobber.
 * RTTI Inheritance: PlantDusklobber -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x245ab68 (121 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantDusklobber extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x245ab68",
    virtualSlotCount: 121,
    rttiChain: ["PlantDusklobber","PlantFramework","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["Play_Pepperpult_Throw"],
  });

  constructor(plantEntity, className = "PlantDusklobber") {
    super(plantEntity, className);
  }
}
