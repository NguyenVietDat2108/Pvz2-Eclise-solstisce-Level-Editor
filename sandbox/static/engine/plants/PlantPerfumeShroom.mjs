/**
 * PlantPerfumeShroom.mjs
 * Pure ES6 implementation of libPVZ2.so PlantPerfumeShroom.
 * RTTI Inheritance: PlantPerfumeShroom -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x244b908 (121 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantPerfumeShroom extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x244b908",
    virtualSlotCount: 121,
    rttiChain: ["PlantPerfumeShroom","PlantFramework","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["onAnimStoppedCallback","use_action","attack"],
  });

  constructor(plantEntity, className = "PlantPerfumeShroom") {
    super(plantEntity, className);
  }
}
