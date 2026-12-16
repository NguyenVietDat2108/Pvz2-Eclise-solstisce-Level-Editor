/**
 * PlantBowlingBulb.mjs
 * Pure ES6 implementation of libPVZ2.so PlantBowlingBulb.
 * RTTI Inheritance: PlantBowlingBulb -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2445f78 (121 virtual slots)
 * Bound Solstice Entities: bowlingbulb
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantBowlingBulb extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2445f78",
    virtualSlotCount: 121,
    rttiChain: ["PlantBowlingBulb","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["bowlingbulb"],
    referencedClipsAndEvents: ["PlantAnimRig_BowlingBulb","onAnimStoppedCallback","reload","plantfood3","reload2","reload3"],
  });

  constructor(plantEntity, className = "PlantBowlingBulb") {
    super(plantEntity, className);
  }
}
