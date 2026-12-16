/**
 * PlantWasabiWhip.mjs
 * Pure ES6 implementation of libPVZ2.so PlantWasabiWhip.
 * RTTI Inheritance: PlantWasabiWhip -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x246ac38 (121 virtual slots)
 * Bound Solstice Entities: wasabiwhip
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantWasabiWhip extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x246ac38",
    virtualSlotCount: 121,
    rttiChain: ["PlantWasabiWhip","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["wasabiwhip"],
    referencedClipsAndEvents: ["WarmingRadius","Play_Bonk","Play_Plant_WasabiWhip_Impact"],
  });

  constructor(plantEntity, className = "PlantWasabiWhip") {
    super(plantEntity, className);
  }
}
