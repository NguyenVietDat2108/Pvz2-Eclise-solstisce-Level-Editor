/**
 * PlantGumnut.mjs
 * Pure ES6 implementation of libPVZ2.so PlantGumnut.
 * RTTI Inheritance: PlantGumnut -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x247bbc8 (121 virtual slots)
 * Bound Solstice Entities: gumnut
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantGumnut extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x247bbc8",
    virtualSlotCount: 121,
    rttiChain: ["PlantGumnut","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["gumnut"],
    referencedClipsAndEvents: [],
  });

  constructor(plantEntity, className = "PlantGumnut") {
    super(plantEntity, className);
  }
}
