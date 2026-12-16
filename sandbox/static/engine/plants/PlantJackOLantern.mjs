/**
 * PlantJackOLantern.mjs
 * Pure ES6 implementation of libPVZ2.so PlantJackOLantern.
 * RTTI Inheritance: PlantJackOLantern -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2468708 (121 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantJackOLantern extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2468708",
    virtualSlotCount: 121,
    rttiChain: ["PlantJackOLantern","PlantFramework","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["WarmingRadius","PlantAnimRig_JackOLantern","onAnimStoppedCallback","use_action","Play_Plant_Jackolantern_Attack_End","jack_flame","attack_start","attack_end","empty_state_start","empty_state_loop","empty_state_end"],
  });

  constructor(plantEntity, className = "PlantJackOLantern") {
    super(plantEntity, className);
  }
}
