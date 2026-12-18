/**
 * PlantSunpod.mjs
 * Pure ES6 implementation of libPVZ2.so PlantSunpod.
 * RTTI Inheritance: PlantSunpod -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x24556e8 (121 virtual slots)
 * Bound Solstice Entities: iz_sunpod
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantSunpod extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24556e8",
    virtualSlotCount: 121,
    rttiChain: ["PlantSunpod","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["iz_sunpod"],
    referencedClipsAndEvents: ["Play_PeaPod_Fire_PF","use_action1","use_action2","use_action3","use_action4","use_action5","begin_plantfood","Play_PeaPod_Emerge_PF","end_plantfood","Play_PeaPod_Descend_PF"],
  });

  constructor(plantEntity, className = "PlantSunpod") {
    super(plantEntity, className);
  }
}
