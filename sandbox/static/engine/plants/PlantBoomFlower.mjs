/**
 * PlantBoomFlower.mjs
 * Pure ES6 implementation of libPVZ2.so PlantBoomFlower.
 * RTTI Inheritance: PlantBoomFlower -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2481fa8 (121 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantBoomFlower extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2481fa8",
    virtualSlotCount: 121,
    rttiChain: ["PlantBoomFlower","PlantFramework","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["PlantAnimRig_BoomFlower","onAnimStoppedCallback","use_action","plantfood","reload","POPANIM_EFFECTS_BOOMBALLOON_RETICLE"],
  });

  constructor(plantEntity, className = "PlantBoomFlower") {
    super(plantEntity, className);
  }
}
