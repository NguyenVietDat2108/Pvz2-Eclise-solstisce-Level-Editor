/**
 * PlantBrambleBush.mjs
 * Pure ES6 implementation of libPVZ2.so PlantBrambleBush.
 * RTTI Inheritance: PlantBrambleBush -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2444810 (121 virtual slots)
 * Bound Solstice Entities: bramblebush
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantBrambleBush extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2444810",
    virtualSlotCount: 121,
    rttiChain: ["PlantBrambleBush","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["bramblebush"],
    referencedClipsAndEvents: ["Play_Plant_Bramblebush_Attack_End","Play_Plant_Bramblebush_Plantfood_End","ATTACK_END","onAnimStoppedCallback","ATTACK_START","ATTACK_LOOP"],
  });

  constructor(plantEntity, className = "PlantBrambleBush") {
    super(plantEntity, className);
  }
}
