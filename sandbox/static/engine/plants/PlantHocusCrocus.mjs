/**
 * PlantHocusCrocus.mjs
 * Pure ES6 implementation of libPVZ2.so PlantHocusCrocus.
 * RTTI Inheritance: PlantHocusCrocus -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x24805c8 (121 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantHocusCrocus extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24805c8",
    virtualSlotCount: 121,
    rttiChain: ["PlantHocusCrocus","PlantFramework","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["onPlantfoodLoopedCallback","use_action"],
  });

  constructor(plantEntity, className = "PlantHocusCrocus") {
    super(plantEntity, className);
  }
}
