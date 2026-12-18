/**
 * PlantMiniPeashooter.mjs
 * Pure ES6 implementation of libPVZ2.so PlantMiniPeashooter.
 * RTTI Inheritance: PlantMiniPeashooter -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2475e78 (121 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantMiniPeashooter extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2475e78",
    virtualSlotCount: 121,
    rttiChain: ["PlantMiniPeashooter","PlantFramework","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: [],
  });

  constructor(plantEntity, className = "PlantMiniPeashooter") {
    super(plantEntity, className);
  }
}
