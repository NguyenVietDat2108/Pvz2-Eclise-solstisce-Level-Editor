/**
 * PlantWinterMelon.mjs
 * Pure ES6 implementation of libPVZ2.so PlantWinterMelon.
 * RTTI Inheritance: PlantWinterMelon -> PlantMelonpult -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2449438 (124 virtual slots)
 * Bound Solstice Entities: wintermelon, heathseeker
 */
import { PlantMelonpult } from "./PlantMelonpult.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantWinterMelon extends PlantMelonpult {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2449438",
    virtualSlotCount: 124,
    rttiChain: ["PlantWinterMelon","PlantMelonpult","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["wintermelon","heathseeker"],
    referencedClipsAndEvents: ["PlantMelonpult","Play_Plant_WinterMelon_Attack","Play_Plant_WinterMelon_Nitro"],
  });

  constructor(plantEntity, className = "PlantWinterMelon") {
    super(plantEntity, className);
  }
}
