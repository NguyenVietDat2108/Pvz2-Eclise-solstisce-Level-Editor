/**
 * PlantXShot.mjs
 * Pure ES6 implementation of libPVZ2.so PlantXShot.
 * RTTI Inheritance: PlantXShot -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x24578d8 (121 virtual slots)
 * Bound Solstice Entities: xshot, evilshroom_speed
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantXShot extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24578d8",
    virtualSlotCount: 121,
    rttiChain: ["PlantXShot","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["xshot","evilshroom_speed"],
    referencedClipsAndEvents: ["use_special"],
  });

  constructor(plantEntity, className = "PlantXShot") {
    super(plantEntity, className);
  }
}
