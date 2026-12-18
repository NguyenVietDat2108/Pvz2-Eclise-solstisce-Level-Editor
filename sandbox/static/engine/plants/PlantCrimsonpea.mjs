/**
 * PlantCrimsonpea.mjs
 * Pure ES6 implementation of libSnowie.so PlantCrimsonpea.
 * RTTI Inheritance: PlantCrimsonpea -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x0d1050 (11 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantCrimsonpea extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libSnowie.so",
    vtableAddress: "0x0d1050",
    virtualSlotCount: 11,
    rttiChain: ["PlantCrimsonpea","PlantFramework","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: [],
  });

  constructor(plantEntity, className = "PlantCrimsonpea") {
    super(plantEntity, className);
  }
}
