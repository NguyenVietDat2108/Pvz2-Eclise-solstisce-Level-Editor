/**
 * PlantPuffshroom.mjs
 * Pure ES6 implementation of libPVZ2.so PlantPuffshroom.
 * RTTI Inheritance: PlantPuffshroom -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2438df8 (121 virtual slots)
 * Bound Solstice Entities: puffshroom, custom_puffshroom
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantPuffshroom extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2438df8",
    virtualSlotCount: 121,
    rttiChain: ["PlantPuffshroom","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["puffshroom","custom_puffshroom"],
    referencedClipsAndEvents: ["fungus_humongous"],
  });

  constructor(plantEntity, className = "PlantPuffshroom") {
    super(plantEntity, className);
  }
}
