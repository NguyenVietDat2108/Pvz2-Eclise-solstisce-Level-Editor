/**
 * PlantReincarnation.mjs
 * Pure ES6 implementation of libPVZ2.so PlantReincarnation.
 * RTTI Inheritance: PlantReincarnation -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2477698 (121 virtual slots)
 * Bound Solstice Entities: dazeychain
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantReincarnation extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2477698",
    virtualSlotCount: 121,
    rttiChain: ["PlantReincarnation","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["dazeychain"],
    referencedClipsAndEvents: ["PlantAnimRig_Reincarnation"],
  });

  constructor(plantEntity, className = "PlantReincarnation") {
    super(plantEntity, className);
  }
}
