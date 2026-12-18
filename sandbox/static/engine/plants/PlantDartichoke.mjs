/**
 * PlantDartichoke.mjs
 * Pure ES6 implementation of libPVZ2.so PlantDartichoke.
 * RTTI Inheritance: PlantDartichoke -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2442160 (121 virtual slots)
 * Bound Solstice Entities: dartichoke
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantDartichoke extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2442160",
    virtualSlotCount: 121,
    rttiChain: ["PlantDartichoke","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["dartichoke"],
    referencedClipsAndEvents: ["PlantAnimRig_Dartichoke","Veteran"],
  });

  constructor(plantEntity, className = "PlantDartichoke") {
    super(plantEntity, className);
  }
}
