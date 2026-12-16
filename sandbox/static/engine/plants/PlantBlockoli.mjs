/**
 * PlantBlockoli.mjs
 * Pure ES6 implementation of libPVZ2.so PlantBlockoli.
 * RTTI Inheritance: PlantBlockoli -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2486a48 (121 virtual slots)
 * Bound Solstice Entities: blockoli
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantBlockoli extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2486a48",
    virtualSlotCount: 121,
    rttiChain: ["PlantBlockoli","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["blockoli"],
    referencedClipsAndEvents: ["use_action","POPANIM_EFFECTS_BLOCKOLI_SHOCKWAVE_FX","animation"],
  });

  constructor(plantEntity, className = "PlantBlockoli") {
    super(plantEntity, className);
  }
}
