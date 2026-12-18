/**
 * PlantUltomato.mjs
 * Pure ES6 implementation of libPVZ2.so PlantUltomato.
 * RTTI Inheritance: PlantUltomato -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2441b18 (121 virtual slots)
 * Bound Solstice Entities: ultomato
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantUltomato extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2441b18",
    virtualSlotCount: 121,
    rttiChain: ["PlantUltomato","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["ultomato"],
    referencedClipsAndEvents: ["PlantAnimRig_Ultomato","animation3","animation2","animation1","POPANIM_EFFECTS_ULTOMATO_PROJECTILE_LASER","onAnimStoppedCallback","Play_PeaPod_Fire_PF","use_action","PlantTypeUltomato","attack1_start","attack2_start","attack3_start","attack1_loop","attack2_loop"],
  });

  constructor(plantEntity, className = "PlantUltomato") {
    super(plantEntity, className);
  }
}
