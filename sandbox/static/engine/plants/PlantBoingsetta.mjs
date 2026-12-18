/**
 * PlantBoingsetta.mjs
 * Pure ES6 implementation of libPVZ2.so PlantBoingsetta.
 * RTTI Inheritance: PlantBoingsetta -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x247f568 (121 virtual slots)
 * Bound Solstice Entities: sweetpotato, boingsetta
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantBoingsetta extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x247f568",
    virtualSlotCount: 121,
    rttiChain: ["PlantBoingsetta","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["sweetpotato","boingsetta"],
    referencedClipsAndEvents: ["use_action"],
  });

  constructor(plantEntity, className = "PlantBoingsetta") {
    super(plantEntity, className);
  }
}
