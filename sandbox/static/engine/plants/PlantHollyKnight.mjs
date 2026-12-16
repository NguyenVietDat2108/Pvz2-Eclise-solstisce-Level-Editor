/**
 * PlantHollyKnight.mjs
 * Pure ES6 implementation of libPVZ2.so PlantHollyKnight.
 * RTTI Inheritance: PlantHollyKnight -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x246fa58 (121 virtual slots)
 * Bound Solstice Entities: hollyknight
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantHollyKnight extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x246fa58",
    virtualSlotCount: 121,
    rttiChain: ["PlantHollyKnight","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["hollyknight"],
    referencedClipsAndEvents: ["plantfood","plantfood_loop","plantfood_end","POPANIM_EFFECTS_HOLLY_RETICLE"],
  });

  constructor(plantEntity, className = "PlantHollyKnight") {
    super(plantEntity, className);
  }
}
