/**
 * PlantElectricCurrant.mjs
 * Pure ES6 implementation of libPVZ2.so PlantElectricCurrant.
 * RTTI Inheritance: PlantElectricCurrant -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x24533c8 (121 virtual slots)
 * Bound Solstice Entities: electriccurrant
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantElectricCurrant extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24533c8",
    virtualSlotCount: 121,
    rttiChain: ["PlantElectricCurrant","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["electriccurrant"],
    referencedClipsAndEvents: ["ElectricCurrantFenceSystem","GarlicEat Absolute","use_action","attack_start","attack_end","attack_loop"],
  });

  constructor(plantEntity, className = "PlantElectricCurrant") {
    super(plantEntity, className);
  }
}
