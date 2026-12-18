/**
 * PlantPeapod.mjs
 * Pure ES6 implementation of libPVZ2.so PlantPeapod.
 * RTTI Inheritance: PlantPeapod -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2447ba8 (121 virtual slots)
 * Bound Solstice Entities: peapod
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantPeapod extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2447ba8",
    virtualSlotCount: 121,
    rttiChain: ["PlantPeapod","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["peapod"],
    referencedClipsAndEvents: ["Play_PeaPod_Fire_PF","use_action1","use_action2","use_action3","use_action4","use_action5","begin_plantfood","Play_PeaPod_Emerge_PF","end_plantfood","Play_PeaPod_Descend_PF","Play_Plant","PlantAnimRig_Peapod"],
  });

  constructor(plantEntity, className = "PlantPeapod") {
    super(plantEntity, className);
  }
}
