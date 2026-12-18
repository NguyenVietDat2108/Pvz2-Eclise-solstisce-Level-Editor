/**
 * PlantNightshade.mjs
 * Pure ES6 implementation of libPVZ2.so PlantNightshade.
 * RTTI Inheritance: PlantNightshade -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2459bd8 (121 virtual slots)
 * Bound Solstice Entities: nightshade
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantNightshade extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2459bd8",
    virtualSlotCount: 121,
    rttiChain: ["PlantNightshade","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["nightshade"],
    referencedClipsAndEvents: ["Play_Plant_NightShade_Fire","onAnimStoppedCallback","use_action"],
  });

  constructor(plantEntity, className = "PlantNightshade") {
    super(plantEntity, className);
  }
}
