/**
 * PlantParsnip.mjs
 * Pure ES6 implementation of libPVZ2.so PlantParsnip.
 * RTTI Inheritance: PlantParsnip -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x246cba8 (121 virtual slots)
 * Bound Solstice Entities: parsnip, imppear
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantParsnip extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x246cba8",
    virtualSlotCount: 121,
    rttiChain: ["PlantParsnip","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["parsnip","imppear"],
    referencedClipsAndEvents: ["use_action","PlantAnimRig_Parsnip","onAnimStoppedCallback","attack","attack_pop"],
  });

  constructor(plantEntity, className = "PlantParsnip") {
    super(plantEntity, className);
  }
}
