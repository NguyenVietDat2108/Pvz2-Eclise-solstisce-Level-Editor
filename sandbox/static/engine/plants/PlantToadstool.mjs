/**
 * PlantToadstool.mjs
 * Pure ES6 implementation of libPVZ2.so PlantToadstool.
 * RTTI Inheritance: PlantToadstool -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x243f148 (121 virtual slots)
 * Bound Solstice Entities: toadstool
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantToadstool extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x243f148",
    virtualSlotCount: 121,
    rttiChain: ["PlantToadstool","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["toadstool"],
    referencedClipsAndEvents: ["normalTongueStretcher","plantfoodTongueStretcher","use_action","PlantAnimRig_Toadstool","retract","Toad ChewToAKill Absolute","ToadPull Absolute"],
  });

  constructor(plantEntity, className = "PlantToadstool") {
    super(plantEntity, className);
  }
}
