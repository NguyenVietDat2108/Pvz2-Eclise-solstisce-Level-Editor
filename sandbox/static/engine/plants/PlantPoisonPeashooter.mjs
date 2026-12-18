/**
 * PlantPoisonPeashooter.mjs
 * Pure ES6 implementation of libPVZ2.so PlantPoisonPeashooter.
 * RTTI Inheritance: PlantPoisonPeashooter -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x24744d8 (121 virtual slots)
 * Bound Solstice Entities: poisonpeashooter
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantPoisonPeashooter extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24744d8",
    virtualSlotCount: 121,
    rttiChain: ["PlantPoisonPeashooter","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["poisonpeashooter"],
    referencedClipsAndEvents: ["plantfood_start","use_action"],
  });

  constructor(plantEntity, className = "PlantPoisonPeashooter") {
    super(plantEntity, className);
  }
}
